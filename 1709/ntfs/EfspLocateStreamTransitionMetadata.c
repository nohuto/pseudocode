/*
 * XREFs of EfspLocateStreamTransitionMetadata @ 0x1C0223BC4
 * Callers:
 *     EfspGetSetEfsInfo @ 0x1C02234B0 (EfspGetSetEfsInfo.c)
 *     EfspGetSetPFileInfo @ 0x1C0223834 (EfspGetSetPFileInfo.c)
 * Callees:
 *     EfspValidateStreamTransitionMetadata @ 0x1C0223C4C (EfspValidateStreamTransitionMetadata.c)
 */

__int64 __fastcall EfspLocateStreamTransitionMetadata(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        __int64 *a4,
        unsigned int *a5)
{
  __int64 v7; // rdi
  __int64 v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rsi
  __int64 result; // rax

  if ( a2 < 0x48 )
    return 3221227787LL;
  v7 = a2 + a1 - 24;
  v8 = *(unsigned int *)(v7 + 12);
  if ( (unsigned int)v8 >= a2 )
    return 3221227787LL;
  v9 = a2 - v8;
  if ( a2 - (unsigned int)v8 < 0x48 )
    return 3221227787LL;
  v10 = a1 + v8;
  result = EfspValidateStreamTransitionMetadata(a1 + v8, v7, v9);
  if ( (int)result >= 0 )
  {
    *a3 = v10;
    *a4 = v7;
    *a5 = v9;
    return 0LL;
  }
  return result;
}
