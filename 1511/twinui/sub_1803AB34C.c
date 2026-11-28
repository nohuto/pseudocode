/*
 * XREFs of sub_1803AB34C @ 0x1803AB34C
 * Callers:
 *     sub_18039D7B4 @ 0x18039D7B4 (sub_18039D7B4.c)
 *     sub_1803AB000 @ 0x1803AB000 (sub_1803AB000.c)
 * Callees:
 *     sub_1803B3958 @ 0x1803B3958 (sub_1803B3958.c)
 *     sub_1803B4810 @ 0x1803B4810 (sub_1803B4810.c)
 */

void __fastcall sub_1803AB34C(__int64 a1, char a2)
{
  void *v4; // rcx
  __int64 v5; // rcx

  *(_DWORD *)(a1 + 252) = 0;
  *(_DWORD *)(a1 + 256) = 0;
  *(_DWORD *)(a1 + 260) = 0;
  *(_DWORD *)(a1 + 264) = 0;
  *(_DWORD *)(a1 + 268) = 0;
  *(_BYTE *)(a1 + 272) = 0;
  v4 = *(void **)(a1 + 344);
  *(_QWORD *)(a1 + 344) = 0LL;
  operator delete(v4);
  if ( !a2 )
  {
    sub_1803B4810(a1 + 312, 0LL);
    v5 = *(_QWORD *)(a1 + 336);
    if ( v5 )
      sub_1803B3958(v5, 0LL);
  }
}
