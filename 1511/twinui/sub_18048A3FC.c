/*
 * XREFs of sub_18048A3FC @ 0x18048A3FC
 * Callers:
 *     sub_180489D80 @ 0x180489D80 (sub_180489D80.c)
 * Callees:
 *     sub_180547BE4 @ 0x180547BE4 (sub_180547BE4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18048A3FC(__int64 a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  __int64 v4; // r8
  __int64 v5; // r9
  HLOCAL hMem; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 272) )
  {
    v2 = 0;
    v3 = 0;
    do
    {
      if ( v3 >= 2 )
        break;
      hMem = 0LL;
      LocalFree(0LL);
      v2 = sub_180547BE4(&hMem, dword_1807593A8[7 * v3], v4, v5);
      if ( v2 >= 0 )
        v2 = DirectUI::TouchSelect::AddString(*(DirectUI::TouchSelect **)(a1 + 272), (const unsigned __int16 *)hMem);
      LocalFree(hMem);
      ++v3;
    }
    while ( v2 >= 0 );
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v2;
}
