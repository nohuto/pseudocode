/*
 * XREFs of sub_18051D9C8 @ 0x18051D9C8
 * Callers:
 *     sub_18051D670 @ 0x18051D670 (sub_18051D670.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18051D9C8(HANDLE hSourceHandle, LPHANDLE lpTargetHandle)
{
  HRESULT v4; // ebx
  HANDLE CurrentProcess; // rax
  void *ppInterface; // [rsp+70h] [rbp+18h] BYREF
  HANDLE hSourceProcessHandle; // [rsp+78h] [rbp+20h] BYREF

  ppInterface = 0LL;
  sub_180008184((__int64 *)&ppInterface);
  v4 = CoGetCallContext(&stru_1805EFC30, &ppInterface);
  if ( v4 >= 0 )
  {
    unknown_libname_1(&hSourceProcessHandle);
    v4 = (*(__int64 (__fastcall **)(void *, __int64, HANDLE *))(*(_QWORD *)ppInterface + 24LL))(
           ppInterface,
           64LL,
           &hSourceProcessHandle);
    if ( v4 >= 0 )
    {
      CurrentProcess = GetCurrentProcess();
      if ( DuplicateHandle(hSourceProcessHandle, hSourceHandle, CurrentProcess, lpTargetHandle, 0x100000u, 0, 2u) )
        v4 = 0;
      else
        v4 = sub_1800B1F90();
    }
    sub_1800B31EC(&hSourceProcessHandle);
  }
  sub_180008184((__int64 *)&ppInterface);
  return (unsigned int)v4;
}
