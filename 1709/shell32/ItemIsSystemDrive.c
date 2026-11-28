/*
 * XREFs of ItemIsSystemDrive @ 0x1801EBD6C
 * Callers:
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180224730 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     CanIncludeInLibrary @ 0x1804655A0 (CanIncludeInLibrary.c)
 * Callees:
 *     PathIsSystemDrive @ 0x18000AE90 (PathIsSystemDrive.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall ItemIsSystemDrive(__int64 a1)
{
  BOOL IsSystemDrive; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  IsSystemDrive = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pv) >= 0 )
  {
    IsSystemDrive = PathIsSystemDrive((const WCHAR *)pv);
    CoTaskMemFree(pv);
  }
  return IsSystemDrive;
}
