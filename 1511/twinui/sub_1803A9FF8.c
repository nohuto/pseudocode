/*
 * XREFs of sub_1803A9FF8 @ 0x1803A9FF8
 * Callers:
 *     sub_1803AA10C @ 0x1803AA10C (sub_1803AA10C.c)
 * Callees:
 *     sub_1803A942C @ 0x1803A942C (sub_1803A942C.c)
 *     sub_1803AA0DC @ 0x1803AA0DC (sub_1803AA0DC.c)
 */

__int64 __fastcall sub_1803A9FF8(__int64 a1, DirectUI::Element *a2)
{
  bool v3; // al
  __int64 v4; // rcx
  unsigned int v5; // edx

  v3 = sub_1803A942C((_QWORD *)a1, a2);
  v5 = 0;
  if ( v3 )
  {
    sub_1803AA0DC(v4, 0LL);
    if ( rand() % 100 < 85 )
      return 1;
    v5 = 2;
    if ( *(_DWORD *)(a1 + 8) == 2 )
      return 1;
  }
  return v5;
}
