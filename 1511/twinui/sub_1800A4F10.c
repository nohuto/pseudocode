/*
 * XREFs of sub_1800A4F10 @ 0x1800A4F10
 * Callers:
 *     sub_18009C250 @ 0x18009C250 (sub_18009C250.c)
 *     sub_1800A95F0 @ 0x1800A95F0 (sub_1800A95F0.c)
 *     sub_1801420A0 @ 0x1801420A0 (sub_1801420A0.c)
 *     sub_180143DD4 @ 0x180143DD4 (sub_180143DD4.c)
 *     sub_180160B60 @ 0x180160B60 (sub_180160B60.c)
 *     sub_180160B70 @ 0x180160B70 (sub_180160B70.c)
 *     sub_180160B80 @ 0x180160B80 (sub_180160B80.c)
 *     sub_180160B90 @ 0x180160B90 (sub_180160B90.c)
 *     sub_180160BA0 @ 0x180160BA0 (sub_180160BA0.c)
 *     sub_180160BB0 @ 0x180160BB0 (sub_180160BB0.c)
 *     sub_180160BC0 @ 0x180160BC0 (sub_180160BC0.c)
 *     sub_1801DDA40 @ 0x1801DDA40 (sub_1801DDA40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800A4F10(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 72);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 72), v1 + 1, v1);
    if ( v4 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
