/*
 * XREFs of sub_18005B388 @ 0x18005B388
 * Callers:
 *     sub_180009AF0 @ 0x180009AF0 (sub_180009AF0.c)
 *     sub_180299800 @ 0x180299800 (sub_180299800.c)
 * Callees:
 *     sub_18010D1B8 @ 0x18010D1B8 (sub_18010D1B8.c)
 */

void __fastcall sub_18005B388(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  sub_18010D1B8(a1, &v3);
  v2 = v3;
  ++*(_DWORD *)(*(_QWORD *)(a1 + 48) + 80LL);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
