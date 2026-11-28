/*
 * XREFs of sub_18027C300 @ 0x18027C300
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18027D2DC @ 0x18027D2DC (sub_18027D2DC.c)
 */

__int64 __fastcall sub_18027C300(__int64 a1, char a2)
{
  __int64 v4; // rdx

  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 )
  {
    sub_18027D2DC(a1, v4, *(_QWORD *)(a1 + 48));
    operator delete(*(void **)(a1 + 40));
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  *(_DWORD *)(a1 + 36) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 24));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
