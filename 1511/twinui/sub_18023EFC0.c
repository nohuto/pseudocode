/*
 * XREFs of sub_18023EFC0 @ 0x18023EFC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_18023EFC0(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a2 = 0LL;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 576), &v6);
  if ( *(_QWORD *)(a1 + 592) )
    v4 = sub_1800C5F30((__int64 *)(a1 + 592), a2);
  sub_180141DD8(&v6);
  return v4;
}
