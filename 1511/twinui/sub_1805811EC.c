/*
 * XREFs of sub_1805811EC @ 0x1805811EC
 * Callers:
 *     sub_180432250 @ 0x180432250 (sub_180432250.c)
 * Callees:
 *     sub_18005806C @ 0x18005806C (sub_18005806C.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_180581180 @ 0x180581180 (sub_180581180.c)
 */

__int64 __fastcall sub_1805811EC(DWORD dwProcessId, _QWORD *a2)
{
  HANDLE v3; // rax
  int v4; // edi
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = OpenProcess(0x1000u, 0, dwProcessId);
  sub_18005806C(&v6, (__int64)v3);
  if ( v6 || (v4 = sub_1800B1F90(), v4 >= 0) )
    v4 = sub_180581180(v6, a2);
  sub_1800B31EC((void **)&v6);
  return (unsigned int)v4;
}
