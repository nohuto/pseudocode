/*
 * XREFs of sub_1400512F0 @ 0x1400512F0
 * Callers:
 *     sub_1400507D4 @ 0x1400507D4 (sub_1400507D4.c)
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     sub_140051418 @ 0x140051418 (sub_140051418.c)
 */

__int64 __fastcall sub_1400512F0(PSID Sid)
{
  unsigned int v2; // edi
  DWORD LastError; // eax
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+44h] [rbp-BCh] BYREF
  _SID_NAME_USE peUse; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v9[526]; // [rsp+52h] [rbp-AEh] BYREF
  WCHAR ReferencedDomainName; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v11[526]; // [rsp+262h] [rbp+162h] BYREF

  v2 = 0;
  Name = 0;
  memset_0(v9, 0, 0x206uLL);
  ReferencedDomainName = 0;
  memset_0(v11, 0, 0x206uLL);
  cchName = 260;
  cchReferencedDomainName = 260;
  if ( LookupAccountSidW(0LL, Sid, &Name, &cchName, &ReferencedDomainName, &cchReferencedDomainName, &peUse) )
  {
    return (unsigned int)sub_140051418(&Name);
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids,
      LastError);
  }
  return v2;
}
