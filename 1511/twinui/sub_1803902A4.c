/*
 * XREFs of sub_1803902A4 @ 0x1803902A4
 * Callers:
 *     sub_18038FBE0 @ 0x18038FBE0 (sub_18038FBE0.c)
 *     sub_18038FF14 @ 0x18038FF14 (sub_18038FF14.c)
 *     sub_180390018 @ 0x180390018 (sub_180390018.c)
 *     sub_180390EE0 @ 0x180390EE0 (sub_180390EE0.c)
 *     sub_180391110 @ 0x180391110 (sub_180391110.c)
 * Callees:
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_18058A38C @ 0x18058A38C (sub_18058A38C.c)
 */

__int64 __fastcall sub_1803902A4(__int64 a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1);
  if ( !v2 && a1 )
  {
    sub_18058A38C(a1 + 40, *(unsigned int *)(a1 + 48));
    DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    sub_1800E4E50((void **)(a1 + 24));
    operator delete((void *)a1);
  }
  return v2;
}
