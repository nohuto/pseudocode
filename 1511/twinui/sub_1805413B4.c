/*
 * XREFs of sub_1805413B4 @ 0x1805413B4
 * Callers:
 *     sub_1805411DC @ 0x1805411DC (sub_1805411DC.c)
 *     sub_18054158C @ 0x18054158C (sub_18054158C.c)
 * Callees:
 *     sub_18053C414 @ 0x18053C414 (sub_18053C414.c)
 */

void __fastcall sub_1805413B4(__int64 a1)
{
  int v2; // eax
  _TP_TIMER *v3; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)(a1 + 98) = 1;
  v2 = sub_18053C414(1);
  v3 = *(_TP_TIMER **)(a1 + 80);
  pftDueTime = (_FILETIME)(-10000LL * (unsigned int)(v2 + 1000));
  SetThreadpoolTimer(v3, &pftDueTime, 0, 0);
}
