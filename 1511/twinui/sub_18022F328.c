/*
 * XREFs of sub_18022F328 @ 0x18022F328
 * Callers:
 *     sub_18022F390 @ 0x18022F390 (sub_18022F390.c)
 * Callees:
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18022F328(__int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = off_18061A2B8;
  v2 = *(void **)(a1 + 56);
  if ( v2 )
    UnregisterWaitEx(v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  sub_180142FFC((void **)(a1 + 48));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
}
