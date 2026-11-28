/*
 * XREFs of sub_1803601B8 @ 0x1803601B8
 * Callers:
 *     sub_18035FAAC @ 0x18035FAAC (sub_18035FAAC.c)
 *     sub_180360004 @ 0x180360004 (sub_180360004.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803600A8 @ 0x1803600A8 (sub_1803600A8.c)
 */

__int64 __fastcall sub_1803601B8(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 v3; // rsi
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 8);
  sub_1803600A8(a1 + 8);
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806784C0;
  *v1 = off_1806784A0;
  *(_QWORD *)(a1 + 16) = off_180678500;
  *(_QWORD *)(a1 + 24) = off_180678748;
  *(_DWORD *)(a1 + 52) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_180678708;
  *v1 = off_1806786E8;
  *(_QWORD *)(a1 + 16) = off_180678790;
  *(_QWORD *)(a1 + 24) = off_180678748;
  result = a1;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  return result;
}
