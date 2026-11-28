/*
 * XREFs of sub_1800B1FF8 @ 0x1800B1FF8
 * Callers:
 *     sub_180098D10 @ 0x180098D10 (sub_180098D10.c)
 *     sub_1801E75E0 @ 0x1801E75E0 (sub_1801E75E0.c)
 *     sub_1804674C8 @ 0x1804674C8 (sub_1804674C8.c)
 *     sub_18052A670 @ 0x18052A670 (sub_18052A670.c)
 *     sub_180580AF4 @ 0x180580AF4 (sub_180580AF4.c)
 *     sub_180580ECC @ 0x180580ECC (sub_180580ECC.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 */

__int64 __fastcall sub_1800B1FF8(__int64 a1, DWORD *a2)
{
  __int64 v3; // rdx
  int v4; // ebx
  HANDLE Process; // [rsp+40h] [rbp+18h] BYREF

  unknown_libname_1(&Process);
  v4 = sub_1800B2E90(4096LL, v3, &Process);
  if ( v4 >= 0 )
    *a2 = GetProcessId(Process);
  sub_1800B31EC(&Process);
  return (unsigned int)v4;
}
