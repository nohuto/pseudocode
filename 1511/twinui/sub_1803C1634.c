/*
 * XREFs of sub_1803C1634 @ 0x1803C1634
 * Callers:
 *     sub_1803AB490 @ 0x1803AB490 (sub_1803AB490.c)
 *     sub_1803AF010 @ 0x1803AF010 (sub_1803AF010.c)
 * Callees:
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 */

__int64 __fastcall sub_1803C1634(DirectUI::Element **a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  int v7; // eax
  _DWORD *v8; // rdx

  v3 = 0;
  if ( *a1 )
  {
    v7 = sub_18005E6E0();
    v8 = a3;
    if ( !v7 )
      v8 = a2;
    return (unsigned int)sub_1803AC1BC(*a1, v8);
  }
  return v3;
}
