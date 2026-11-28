/*
 * XREFs of GET_CP_HASH_NODE @ 0x1800304B0
 * Callers:
 *     IsDBCSLeadByteEx @ 0x180030450 (IsDBCSLeadByteEx.c)
 *     GetCPInfoExW @ 0x180077D40 (GetCPInfoExW.c)
 * Callees:
 *     GetCPHashNode @ 0x180030D30 (GetCPHashNode.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     GetMacCodePage @ 0x1800BE534 (GetMacCodePage.c)
 */

__int64 __fastcall GET_CP_HASH_NODE(ULONG *a1)
{
  __int64 v1; // rbx
  ULONG v3; // ecx
  int CPHashNode; // eax
  __int64 v5; // rcx
  __int64 v7; // rax
  ULONG MacCodePage; // eax
  LCID CurrentLocale; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h]

  v1 = 0LL;
  if ( *a1 == 3 )
  {
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v7 = NlsValidateLocale(&CurrentLocale, 0LL);
    if ( v7 )
      *a1 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 32) + 110LL);
  }
  v3 = *a1;
  if ( !*a1 )
  {
    *a1 = gAnsiCodePage;
    return gpACPHashN;
  }
  if ( v3 == gAnsiCodePage )
    return gpACPHashN;
  if ( v3 == 1 )
  {
    *a1 = gOemCodePage;
    return gpOEMCPHashN;
  }
  if ( v3 == gOemCodePage )
    return gpOEMCPHashN;
  if ( v3 != 42 )
  {
    if ( v3 == 2 )
    {
      MacCodePage = GetMacCodePage();
      v1 = gpMACCPHashN;
      *a1 = MacCodePage;
    }
    else
    {
      CPHashNode = GetCPHashNode(v3);
      v5 = v10;
      if ( CPHashNode )
        return 0LL;
      return v5;
    }
  }
  return v1;
}
