/*
 * XREFs of ?GetInterfaceSafetyOptions@?$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@UEAAJAEBU_GUID@@PEAK1@Z @ 0x1804BFE80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::IObjectSafetyImpl<CShellFolderViewOC,1>::GetInterfaceSafetyOptions(
        _DWORD *a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4)
{
  _DWORD *v6; // rsi
  int v7; // ebp
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  v6 = a1;
  if ( a1 )
    a1 -= 4;
  if ( !a3 || !a4 )
    return 2147500035LL;
  v7 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, __int64 *))a1)(a1, a2, &v9);
  if ( v7 < 0 )
  {
    *a3 = 0;
    *a4 = 0;
  }
  else
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    *a3 = 1;
    *a4 = v6[2];
  }
  return (unsigned int)v7;
}
