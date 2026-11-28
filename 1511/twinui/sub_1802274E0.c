/*
 * XREFs of sub_1802274E0 @ 0x1802274E0
 * Callers:
 *     sub_18015D740 @ 0x18015D740 (sub_18015D740.c)
 *     sub_18015D750 @ 0x18015D750 (sub_18015D750.c)
 *     sub_18015D760 @ 0x18015D760 (sub_18015D760.c)
 *     sub_18015D770 @ 0x18015D770 (sub_18015D770.c)
 *     sub_18015D780 @ 0x18015D780 (sub_18015D780.c)
 *     sub_18015D7A0 @ 0x18015D7A0 (sub_18015D7A0.c)
 *     sub_18015D7B0 @ 0x18015D7B0 (sub_18015D7B0.c)
 *     sub_18015D7C0 @ 0x18015D7C0 (sub_18015D7C0.c)
 *     sub_18015D7D0 @ 0x18015D7D0 (sub_18015D7D0.c)
 *     sub_18015D7E0 @ 0x18015D7E0 (sub_18015D7E0.c)
 * Callees:
 *     sub_1802272C8 @ 0x1802272C8 (sub_1802272C8.c)
 */

__int64 __fastcall sub_1802274E0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  LPVOID v7; // r8
  __int64 v8; // r8
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v7 = CoTaskMemAlloc(0xB0uLL);
  if ( v7 )
  {
    v10 = 0;
    sub_1802272C8(v6, &v10, (__int64)v7);
    *a2 = 11;
    *a3 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
