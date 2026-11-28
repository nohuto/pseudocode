/*
 * XREFs of ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJPEBGPEA_NPEAPEAUHKEY__@@@Z @ 0x18013D984
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z @ 0x18013DA34 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::GetRestrictionAccessHKEYOrAllow(
        NamespaceRestrictionHelper *this,
        const unsigned __int16 *a2,
        bool *a3,
        HKEY *phkResult)
{
  LSTATUS v7; // eax
  unsigned int v8; // ebx
  LSTATUS v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0;
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, a2, 0, 0x20119u, phkResult);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 != -2147024894 )
    goto LABEL_8;
  v9 = RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 0x20119u, phkResult);
  v8 = v9;
  if ( v9 > 0 )
    v8 = (unsigned __int16)v9 | 0x80070000;
  if ( v8 == -2147024894 )
  {
    *a3 = 1;
    return 0LL;
  }
  else
  {
LABEL_8:
    if ( (v8 & 0x80000000) != 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDA,
        (__int64)"internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)v8);
    return v8;
  }
}
