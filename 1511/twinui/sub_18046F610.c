/*
 * XREFs of sub_18046F610 @ 0x18046F610
 * Callers:
 *     sub_18046BE60 @ 0x18046BE60 (sub_18046BE60.c)
 *     sub_18046F8A4 @ 0x18046F8A4 (sub_18046F8A4.c)
 * Callees:
 *     sub_180547BE4 @ 0x180547BE4 (sub_180547BE4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046F610(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // r8
  __int64 v4; // r9
  DirectUI::Element *v6; // [rsp+28h] [rbp-20h]
  unsigned int v7[6]; // [rsp+30h] [rbp-18h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp+8h] BYREF

  v6 = *(DirectUI::Element **)(a1 + 568);
  v7[0] = 0;
  DirectUI::Element::StartDefer(v6, v7);
  if ( *(_QWORD *)(a1 + 696) )
  {
    hMem = 0LL;
    LocalFree(0LL);
    v2 = sub_180547BE4(&hMem, 1033LL, v3, v4);
    if ( v2 >= 0 )
      v2 = DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 696), (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  else
  {
    v2 = -2147467259;
  }
  if ( v7[0] )
  {
    DirectUI::Element::EndDefer(v6, v7[0]);
    v7[0] = 0;
  }
  return (unsigned int)v2;
}
