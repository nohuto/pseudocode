/*
 * XREFs of sub_18046F7CC @ 0x18046F7CC
 * Callers:
 *     sub_180450814 @ 0x180450814 (sub_180450814.c)
 * Callees:
 *     sub_180547BE4 @ 0x180547BE4 (sub_180547BE4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046F7CC(__int64 a1)
{
  int v2; // ebx
  unsigned int v3; // ebx
  __int64 v4; // r8
  __int64 v5; // r9
  DirectUI::Element *v7; // [rsp+28h] [rbp-20h]
  unsigned int v8[6]; // [rsp+30h] [rbp-18h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp+8h] BYREF

  v7 = *(DirectUI::Element **)(a1 + 608);
  v8[0] = 0;
  DirectUI::Element::StartDefer(v7, v8);
  if ( *(_QWORD *)(a1 + 672) )
  {
    v3 = 1030;
    if ( *(_DWORD *)(a1 + 584) == 2 )
      v3 = 1041;
    hMem = 0LL;
    LocalFree(0LL);
    v2 = sub_180547BE4(&hMem, v3, v4, v5);
    if ( v2 >= 0 )
      v2 = DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 672), (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  else
  {
    v2 = -2147467259;
  }
  if ( v8[0] )
  {
    DirectUI::Element::EndDefer(v7, v8[0]);
    v8[0] = 0;
  }
  return (unsigned int)v2;
}
