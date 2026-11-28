/*
 * XREFs of sub_1802A55D8 @ 0x1802A55D8
 * Callers:
 *     sub_1802A529C @ 0x1802A529C (sub_1802A529C.c)
 *     sub_1802A5760 @ 0x1802A5760 (sub_1802A5760.c)
 * Callees:
 *     sub_1800A2D68 @ 0x1800A2D68 (sub_1800A2D68.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A55D8(__int64 a1, int a2, int a3)
{
  __int64 v3; // rsi
  __int64 result; // rax

  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18066BC70;
  *(_QWORD *)(a1 + 8) = off_18066BCA8;
  *(_QWORD *)(a1 + 16) = off_18066BD50;
  *(_QWORD *)(a1 + 32) = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_18066BE90;
  *(_QWORD *)(a1 + 8) = off_18066BE70;
  *(_QWORD *)(a1 + 16) = off_18066BD50;
  *(_QWORD *)(a1 + 40) = off_18066BDE8;
  *(_QWORD *)(a1 + 48) = 0LL;
  sub_1800A2D68(a1 + 56, a1 + 40, 1);
  *(_DWORD *)(a1 + 256) = 2050;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_DWORD *)(a1 + 272) = 0;
  *(_BYTE *)(a1 + 280) = 0;
  *(_DWORD *)(a1 + 284) = a2;
  *(_OWORD *)(a1 + 288) = xmmword_1805EE448;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 316) = a3;
  *(_BYTE *)(a1 + 312) = 0;
  *(_OWORD *)(a1 + 320) = xmmword_1805EE448;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_DWORD *)(a1 + 344) = 3;
  *(_OWORD *)(a1 + 360) = 0uLL;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 392) = 0LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_QWORD *)(a1 + 408) = 0LL;
  result = a1;
  *(_DWORD *)(a1 + 124) = 4;
  return result;
}
