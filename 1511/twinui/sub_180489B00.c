/*
 * XREFs of sub_180489B00 @ 0x180489B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180547BE4 @ 0x180547BE4 (sub_180547BE4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180489B00(__int64 a1, int a2)
{
  int v3; // ebx
  int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
  HLOCAL hMem; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  if ( *(_QWORD *)(a1 + 232) )
  {
    hMem = 0LL;
    v4 = a2 != 0 ? 4 : 0;
    LocalFree(0LL);
    v3 = sub_180547BE4(&hMem, (unsigned int)(v4 + 1036), v5, v6);
    if ( v3 >= 0 )
      DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 232), (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  return (unsigned int)v3;
}
