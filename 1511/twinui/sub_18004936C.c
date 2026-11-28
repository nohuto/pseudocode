/*
 * XREFs of sub_18004936C @ 0x18004936C
 * Callers:
 *     sub_18001D85C @ 0x18001D85C (sub_18001D85C.c)
 * Callees:
 *     sub_180017E10 @ 0x180017E10 (sub_180017E10.c)
 *     ?Id@WorkQueue@details@Concurrency@@QEBAIXZ @ 0x180145E70 (-Id@WorkQueue@details@Concurrency@@QEBAIXZ.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004936C(__int64 a1)
{
  __int64 v2; // rax
  unsigned int v3; // edi
  unsigned int i; // esi
  unsigned int (__fastcall *v5)(Concurrency::details::WorkQueue *__hidden); // rbp
  unsigned int v6; // eax
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF
  Concurrency::details::WorkQueue *v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
  v3 = 0;
  if ( (v2 & 0x40000) != 0 )
    v3 = 2;
  if ( (v2 & 0x800000) != 0 )
    v3 |= 4u;
  if ( (v2 & 0x80000) != 0 )
    v3 |= 0x20u;
  if ( !v3 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, &v8) >= 0 )
  {
    for ( i = 0; i < v8; ++i )
    {
      if ( v3 )
        break;
      v9 = 0LL;
      sub_180017E10((__int64 *)&v9);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, Concurrency::details::WorkQueue **))(*(_QWORD *)a1 + 32LL))(
             a1,
             i,
             &unk_1805F11E0,
             &v9) >= 0 )
      {
        v5 = *(unsigned int (__fastcall **)(Concurrency::details::WorkQueue *__hidden))(*(_QWORD *)v9 + 96LL);
        if ( v5 == Concurrency::details::WorkQueue::Id )
          v6 = Concurrency::details::WorkQueue::Id(v9);
        else
          v6 = v5(v9);
        if ( v6 == 6 )
          v3 = 1;
      }
      sub_180017E10((__int64 *)&v9);
    }
  }
  return v3;
}
