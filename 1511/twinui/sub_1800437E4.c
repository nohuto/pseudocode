/*
 * XREFs of sub_1800437E4 @ 0x1800437E4
 * Callers:
 *     sub_18004360C @ 0x18004360C (sub_18004360C.c)
 * Callees:
 *     sub_1800FA7CC @ 0x1800FA7CC (sub_1800FA7CC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800437E4(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx

  sub_1800FA7CC();
  v2 = qword_18075FC18;
  *(_QWORD *)(v3 + 104) = &off_1805F6CE8;
  *(_QWORD *)(v3 + 112) = 0LL;
  *(_QWORD *)v3 = &off_1805FE060;
  *(_QWORD *)(v3 + 8) = off_1805FDFE8;
  *(_QWORD *)(v3 + 16) = off_1805FDFC8;
  *(_QWORD *)(v3 + 24) = off_1805FDFA0;
  *(_QWORD *)(v3 + 104) = off_1805FDF78;
  *(_DWORD *)(v3 + 124) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
