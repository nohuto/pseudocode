/*
 * XREFs of sub_18029BDD8 @ 0x18029BDD8
 * Callers:
 *     sub_18029B8B8 @ 0x18029B8B8 (sub_18029B8B8.c)
 * Callees:
 *     sub_1800A2D68 @ 0x1800A2D68 (sub_1800A2D68.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18029BDD8(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18066B6E8;
  *(_QWORD *)(a1 + 40) = 1LL;
  *(_QWORD *)(a1 + 8) = off_18066B720;
  *(_QWORD *)(a1 + 16) = off_18066B740;
  *(_QWORD *)(a1 + 24) = off_18066B6A0;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_18066B830;
  *(_QWORD *)(a1 + 8) = off_18066B868;
  *(_QWORD *)(a1 + 16) = off_18066B888;
  *(_QWORD *)(a1 + 24) = off_18066B760;
  *(_QWORD *)(a1 + 48) = off_18066B7A8;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  sub_1800A2D68(a1 + 72, a1 + 48, 1);
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_DWORD *)(a1 + 280) = 0;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_OWORD *)(a1 + 296) = xmmword_1805EE448;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_DWORD *)(a1 + 352) = 0;
  *(_BYTE *)(a1 + 356) = 0;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_DWORD *)(a1 + 376) = 0;
  *(_WORD *)(a1 + 380) = 0;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 392) = 0LL;
  return a1;
}
