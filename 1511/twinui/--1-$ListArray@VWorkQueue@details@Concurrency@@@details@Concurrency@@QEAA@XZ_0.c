/*
 * XREFs of ??1?$ListArray@VWorkQueue@details@Concurrency@@@details@Concurrency@@QEAA@XZ_0 @ 0x1805086D0
 * Callers:
 *     sub_1805086C0 @ 0x1805086C0 (sub_1805086C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

ULONGLONG __fastcall Concurrency::details::ListArray<Concurrency::details::WorkQueue>::~ListArray<Concurrency::details::WorkQueue>(
        __int64 a1)
{
  ULONGLONG result; // rax
  __int64 v3; // rsi
  ULONGLONG v4; // r14
  unsigned __int64 v5; // rbp
  __int64 v6; // rbx
  __int64 v7; // rdx

  result = GetTickCount64();
  v3 = *(_QWORD *)(a1 + 24);
  v4 = result;
  if ( v3 )
  {
    v5 = v3 - 1;
    v6 = 48 * v3 - 48;
    do
    {
      result = *(_QWORD *)(a1 + 16);
      if ( v4 - *(_QWORD *)(v6 + result + 40) > 0x3E8 && v5 < *(_QWORD *)(a1 + 24) )
      {
        sub_180008184((__int64 *)(v6 + result));
        v7 = *(_QWORD *)(a1 + 24);
        result = v7 - 1;
        if ( v5 != v7 - 1 )
          result = (ULONGLONG)memmove(
                                (void *)(v6 + *(_QWORD *)(a1 + 16)),
                                (const void *)(v6 + *(_QWORD *)(a1 + 16) + 48),
                                48 * (v7 - v5) - 48);
        --*(_QWORD *)(a1 + 24);
      }
      --v5;
      v6 -= 48LL;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
