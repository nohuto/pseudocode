/*
 * XREFs of ?GetInterfaceSafetyOptions@?$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@UEAAJAEBU_GUID@@PEAK1@Z @ 0x18043C580
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::IObjectSafetyImpl<CShellFolderViewOC,1>::GetInterfaceSafetyOptions(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4)
{
  __int64 (__fastcall ***v7)(_QWORD, __int64, __int64 *); // rcx
  int v8; // esi
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF

  if ( !a3 || !a4 )
    return 2147500035LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))((a1 - 16) & -(__int64)(a1 != 0));
  v8 = (**v7)(v7, a2, &v10);
  if ( v8 < 0 )
  {
    *a3 = 0;
    *a4 = 0;
  }
  else
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    *a3 = 1;
    *a4 = *(_DWORD *)(a1 + 8);
  }
  return (unsigned int)v8;
}
