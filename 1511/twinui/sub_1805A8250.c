/*
 * XREFs of sub_1805A8250 @ 0x1805A8250
 * Callers:
 *     sub_180170BA0 @ 0x180170BA0 (sub_180170BA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A8250(__int64 a1, char a2)
{
  void *v4; // rcx

  v4 = *(void **)(a1 + 40);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 28) = -1073741823;
  *(_QWORD *)(a1 + 8) = off_18061D508;
  *(_DWORD *)(a1 + 20) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
