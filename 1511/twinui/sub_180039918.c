/*
 * XREFs of sub_180039918 @ 0x180039918
 * Callers:
 *     sub_180038D80 @ 0x180038D80 (sub_180038D80.c)
 * Callees:
 *     ?Id@WorkQueue@details@Concurrency@@QEBAIXZ @ 0x180145E70 (-Id@WorkQueue@details@Concurrency@@QEBAIXZ.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180039918(int a1, Concurrency::details::WorkQueue *a2)
{
  unsigned int v2; // edi
  unsigned int (__fastcall *v4)(Concurrency::details::WorkQueue *__hidden); // rbp
  unsigned int v5; // eax
  int v6; // ebx
  int v8; // ebx

  v2 = -1;
  v4 = *(unsigned int (__fastcall **)(Concurrency::details::WorkQueue *__hidden))(*(_QWORD *)a2 + 96LL);
  if ( v4 == Concurrency::details::WorkQueue::Id )
    v5 = Concurrency::details::WorkQueue::Id(a2);
  else
    v5 = v4(a2);
  switch ( v5 )
  {
    case 7u:
      return 3;
    case 8u:
      return 4;
    case 9u:
      return 5;
  }
  if ( !a1 )
    return 1;
  v6 = a1 - 1;
  if ( v6 )
  {
    v8 = v6 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
        return v2;
      return 2;
    }
    return 1;
  }
  return 2;
}
