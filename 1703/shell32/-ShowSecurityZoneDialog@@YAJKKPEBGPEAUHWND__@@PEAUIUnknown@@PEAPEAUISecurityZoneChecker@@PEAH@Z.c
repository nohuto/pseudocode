/*
 * XREFs of ?ShowSecurityZoneDialog@@YAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@PEAH@Z @ 0x1802296EC
 * Callers:
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x180229B20 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z @ 0x1801CFE70 (-_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z.c)
 */

__int64 __fastcall ShowSecurityZoneDialog(__int64 a1, __int64 a2, const unsigned __int16 *a3, HWND a4)
{
  struct ISecurityZoneChecker **v6; // rcx
  int SecurityZoneChecker; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  struct ISecurityZoneChecker *v11; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v11 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  SecurityZoneChecker = _GetSecurityZoneChecker(v6, &v11);
  v8 = SecurityZoneChecker;
  if ( SecurityZoneChecker >= 0 )
  {
    SecurityZoneChecker = (*(__int64 (__fastcall **)(struct ISecurityZoneChecker *, __int64, __int64, const unsigned __int16 *, HWND, _QWORD, _QWORD))(*(_QWORD *)v11 + 32LL))(
                            v11,
                            6150LL,
                            3LL,
                            a3,
                            a4,
                            0LL,
                            0LL);
    v8 = SecurityZoneChecker;
    if ( SecurityZoneChecker >= 0 )
    {
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 147LL;
  }
  else
  {
    v9 = 146LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v9,
    (__int64)"internal\\shell\\private\\inc\\securityzonehelpers.h",
    (const char *)(unsigned int)SecurityZoneChecker);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  return v8;
}
