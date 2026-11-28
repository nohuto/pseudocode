/*
 * XREFs of sub_1803E67C0 @ 0x1803E67C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801101D4 @ 0x1801101D4 (sub_1801101D4.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 */

__int64 __fastcall sub_1803E67C0(_RTL_CRITICAL_SECTION *a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 i; // rdi
  _RTL_CRITICAL_SECTION *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]

  v2 = (__int64)a1;
  if ( a1 )
    a1 = (_RTL_CRITICAL_SECTION *)((char *)a1 + 32);
  v5 = a1;
  v6 = sub_1801142CC(a1, a2);
  sub_1800CA7D0((__int64 *)(v2 + 80));
  for ( i = *(_QWORD *)(v2 + 200); i; sub_1801101D4(v2, i) )
    --i;
  sub_1801132E8((__int64)&v5);
  return 0LL;
}
