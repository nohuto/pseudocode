/*
 * XREFs of sub_180125400 @ 0x180125400
 * Callers:
 *     sub_1801266FC @ 0x1801266FC (sub_1801266FC.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800D16C4 @ 0x1800D16C4 (sub_1800D16C4.c)
 *     sub_180125A04 @ 0x180125A04 (sub_180125A04.c)
 *     sub_180125D98 @ 0x180125D98 (sub_180125D98.c)
 *     sub_1801261D0 @ 0x1801261D0 (sub_1801261D0.c)
 *     sub_1801262E8 @ 0x1801262E8 (sub_1801262E8.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180125400(__int64 *a1, _DWORD *a2, __int64 a3, __int64 *a4, __int64 *a5, __int64 *a6)
{
  unsigned int v6; // r14d
  void *v10; // rax
  __int64 v11; // rbp
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rdi
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0;
  *a1 = 0LL;
  v16 = 0LL;
  v10 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v10 )
  {
    v11 = sub_180125A04(v10);
    v12 = *a4;
    v16 = v11;
    v13 = *a6;
    v14 = *a5;
    *(_DWORD *)(v11 + 88) = *a2;
    sub_1801262E8(v11 + 40);
    sub_1800D16C4((__int64 *)(v11 + 48), v12);
    sub_1801261D0(v11 + 56, v14);
    sub_1800B55AC((__int64 *)(v11 + 64), v13);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 36));
    *a1 = v11;
  }
  else
  {
    v6 = -2147024882;
  }
  sub_180125D98(&v16);
  return v6;
}
