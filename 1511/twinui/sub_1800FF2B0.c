/*
 * XREFs of sub_1800FF2B0 @ 0x1800FF2B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_18007CFB0 @ 0x18007CFB0 (sub_18007CFB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FF2B0(__int64 a1, char a2)
{
  void *v2; // rbx
  int (__fastcall *v5)(_QWORD *, void *); // rbp
  __int64 v6; // rsi

  v2 = *(void **)(a1 + 592);
  *(_QWORD *)a1 = off_1805F9E80;
  *(_QWORD *)(a1 + 16) = off_1805F9D98;
  *(_QWORD *)(a1 + 24) = off_1805EE928;
  if ( v2 )
  {
    v5 = *(int (__fastcall **)(_QWORD *, void *))(**(_QWORD **)(a1 + 440) + 120LL);
    if ( v5 == sub_18007CFB0 )
      sub_18007CFB0(*(_QWORD **)(a1 + 440), v2);
    else
      v5(*(_QWORD **)(a1 + 440), v2);
    *(_QWORD *)(a1 + 592) = 0LL;
  }
  v6 = *(_QWORD *)(a1 + 608);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 608) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *(_DWORD *)(a1 + 572) = -1073741823;
  sub_180077060((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
