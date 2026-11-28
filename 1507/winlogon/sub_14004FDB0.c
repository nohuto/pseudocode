/*
 * XREFs of sub_14004FDB0 @ 0x14004FDB0
 * Callers:
 *     sub_14004F294 @ 0x14004F294 (sub_14004F294.c)
 * Callees:
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     sub_14004FED8 @ 0x14004FED8 (sub_14004FED8.c)
 */

__int64 __fastcall sub_14004FDB0(PSID Sid)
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
    return (unsigned int)sub_14004FED8(&Name);
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      (__int64)&WPP_b716f20034b1a63b4639a4d90746b46d_Traceguids,
      LastError);
  }
  return v2;
}
