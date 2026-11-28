/*
 * XREFs of GET_CP_HASH_NODE @ 0x18005D574
 * Callers:
 *     GetCPInfoExW @ 0x18005D080 (GetCPInfoExW.c)
 *     IsDBCSLeadByteEx @ 0x18005D510 (IsDBCSLeadByteEx.c)
 * Callees:
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x180016FF0 (GetCPHashNode.c)
 *     GetMacCodePage @ 0x1800AA680 (GetMacCodePage.c)
 */

__int64 __fastcall GET_CP_HASH_NODE(_DWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  int CPHashNode; // eax
  __int64 v5; // rcx
  LCID *v7; // rax
  int MacCodePage; // eax
  LCID CurrentLocale; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( *a1 == 3 )
  {
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v7 = NlsValidateLocale(&CurrentLocale, 0LL);
    if ( v7 )
      *a1 = *(unsigned __int16 *)(*((_QWORD *)v7 + 4) + 110LL);
  }
  v3 = (unsigned int)*a1;
  if ( !(_DWORD)v3 )
  {
    *a1 = gAnsiCodePage;
    return gpACPHashN;
  }
  if ( (_DWORD)v3 == gAnsiCodePage )
    return gpACPHashN;
  if ( (_DWORD)v3 == 1 )
  {
    *a1 = gOemCodePage;
    return gpOEMCPHashN;
  }
  if ( (_DWORD)v3 == gOemCodePage )
    return gpOEMCPHashN;
  if ( (_DWORD)v3 != 42 )
  {
    if ( (_DWORD)v3 == 2 )
    {
      MacCodePage = GetMacCodePage();
      v1 = gpMACCPHashN;
      *a1 = MacCodePage;
    }
    else
    {
      CPHashNode = GetCPHashNode(v3, &v10);
      v5 = v10;
      if ( CPHashNode )
        return 0LL;
      return v5;
    }
  }
  return v1;
}
