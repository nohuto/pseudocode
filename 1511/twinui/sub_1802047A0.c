/*
 * XREFs of sub_1802047A0 @ 0x1802047A0
 * Callers:
 *     sub_1802041C0 @ 0x1802041C0 (sub_1802041C0.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 */

__int64 __fastcall sub_1802047A0(_QWORD *a1)
{
  int v2; // ebx
  HANDLE CurrentProcess; // rbx
  HANDLE v4; // rax
  HANDLE v5; // rax
  HANDLE TargetHandle; // [rsp+50h] [rbp+8h] BYREF
  HANDLE hTargetProcessHandle; // [rsp+58h] [rbp+10h] BYREF

  *a1 = 0LL;
  unknown_libname_1(&hTargetProcessHandle);
  v2 = sub_1800B2E90(0x40u, 0, &hTargetProcessHandle);
  if ( v2 >= 0 )
  {
    unknown_libname_1(&TargetHandle);
    CurrentProcess = GetCurrentProcess();
    v4 = GetCurrentProcess();
    if ( DuplicateHandle(v4, CurrentProcess, hTargetProcessHandle, &TargetHandle, 0x100000u, 0, 0) )
    {
      v2 = 0;
    }
    else
    {
      v2 = sub_1800B1F90();
      if ( v2 < 0 )
      {
LABEL_6:
        sub_1800B31EC(&TargetHandle);
        goto LABEL_7;
      }
    }
    v5 = TargetHandle;
    TargetHandle = 0LL;
    *a1 = v5;
    goto LABEL_6;
  }
LABEL_7:
  sub_1800B31EC(&hTargetProcessHandle);
  return (unsigned int)v2;
}
