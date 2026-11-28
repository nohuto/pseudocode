/*
 * XREFs of IppDeleteMfeSetUnderLock @ 0x1C0174024
 * Callers:
 *     IppUpdateCompartment @ 0x1C016D8A8 (IppUpdateCompartment.c)
 * Callees:
 *     IppRemoveMfeUnderLock @ 0x1C0174CCC (IppRemoveMfeUnderLock.c)
 */

__int64 __fastcall IppDeleteMfeSetUnderLock(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int i; // ebx
  _QWORD *j; // rsi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 712);
  for ( i = 0; i < *(_DWORD *)(v1 + 4); ++i )
  {
    for ( j = (_QWORD *)(*(_QWORD *)(v1 + 8) + 16LL * i); (_QWORD *)*j != j; result = IppRemoveMfeUnderLock(*j) )
      ;
  }
  return result;
}
