/*
 * XREFs of sub_1802D0F24 @ 0x1802D0F24
 * Callers:
 *     sub_1802D0FCC @ 0x1802D0FCC (sub_1802D0FCC.c)
 * Callees:
 *     sub_1802CCD38 @ 0x1802CCD38 (sub_1802CCD38.c)
 */

void __fastcall sub_1802D0F24(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // r15
  unsigned __int64 i; // rdi
  unsigned __int64 v6; // rax
  void **v7; // rbp
  __int64 v8; // rax

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 64));
  v4 = *(_QWORD *)(a1 + 32);
  for ( i = 0LL; ; ++i )
  {
    v6 = v4;
    if ( a2 < v4 )
      v6 = a2;
    if ( i >= v6 )
      break;
    v7 = **(void ****)(a1 + 24);
    v8 = *(_QWORD *)(a1 + 32);
    if ( v8 )
    {
      if ( v8 != 1 )
        memmove(*(void **)(a1 + 24), (const void *)(*(_QWORD *)(a1 + 24) + 8LL), 8 * (v8 - 1));
      --*(_QWORD *)(a1 + 32);
    }
    if ( v7 )
      sub_1802CCD38(v7);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 64));
}
