/*
 * XREFs of ?InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataObject@@@Z @ 0x1802ECE0C
 * Callers:
 *     SHCreatePropSheetExtArrayEx @ 0x1802ECFC0 (SHCreatePropSheetExtArrayEx.c)
 * Callees:
 *     SHExtCoCreateInstanceString @ 0x18010B4E0 (SHExtCoCreateInstanceString.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InitPropSheetExt(LPVOID *a1, const WCHAR *a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0;
  if ( SHExtCoCreateInstanceString(a2, (__int64)a2, a3, &GUID_000214e9_0000_0000_c000_000000000046, a1) >= 0
    && (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))*a1)(*a1, &GUID_000214e8_0000_0000_c000_000000000046, &v9) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, 0LL, a5, a4) < 0 )
    {
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)*a1 + 16LL))(*a1);
      *a1 = 0LL;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  LOBYTE(v7) = *a1 != 0LL;
  return v7;
}
