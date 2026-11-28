/*
 * XREFs of sub_1800D9480 @ 0x1800D9480
 * Callers:
 *     sub_1800D8870 @ 0x1800D8870 (sub_1800D8870.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_18010EF10 @ 0x18010EF10 (sub_18010EF10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D9480(__int64 a1, __int64 a2)
{
  __int64 *v4; // rbx
  __int64 (__fastcall *v5)(__int64, void *, __int64 *); // rsi
  unsigned int v6; // eax
  unsigned int v7; // ebx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800E1820(a1 + 48, &SRWLock);
  v4 = (__int64 *)(a1 + 56);
  sub_180008184(v4);
  v5 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a2 + 176LL);
  if ( (char *)v5 == (char *)sub_18010EF10 )
    v6 = sub_18010EF10(a2, &unk_1805F11D0, v4);
  else
    v6 = v5(a2, &unk_1805F11D0, v4);
  v7 = v6;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v7;
}
