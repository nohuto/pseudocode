/*
 * XREFs of ?SetInterfaceSafetyOptions@?$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@UEAAJAEBU_GUID@@KK@Z @ 0x1804C23A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::IObjectSafetyImpl<CShellFolderViewOC,1>::SetInterfaceSafetyOptions(
        _DWORD *a1,
        __int64 a2,
        int a3,
        int a4)
{
  _DWORD *v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v6 = a1;
  if ( a1 )
    a1 -= 4;
  if ( (**(int (__fastcall ***)(_DWORD *, __int64, __int64 *))a1)(a1, a2, &v8) < 0 )
    return 2147500034LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( (a3 & 0xFFFFFFFE) != 0 )
    return 2147500037LL;
  v6[2] = a4 & a3 | v6[2] & ~a3;
  return 0LL;
}
