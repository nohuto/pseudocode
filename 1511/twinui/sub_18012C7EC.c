/*
 * XREFs of sub_18012C7EC @ 0x18012C7EC
 * Callers:
 *     sub_18012C65C @ 0x18012C65C (sub_18012C65C.c)
 * Callees:
 *     sub_18012C984 @ 0x18012C984 (sub_18012C984.c)
 */

__int64 __fastcall sub_18012C7EC(__int64 a1)
{
  sub_18012C984();
  *(_DWORD *)(a1 + 104) = -2147467259;
  *(_QWORD *)a1 = &off_180612BA8;
  *(_QWORD *)(a1 + 16) = off_180612B40;
  *(_QWORD *)(a1 + 24) = off_180612B20;
  *(_QWORD *)(a1 + 64) = off_180612B00;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 80));
  return a1;
}
