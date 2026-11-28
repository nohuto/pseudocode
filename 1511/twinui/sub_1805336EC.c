/*
 * XREFs of sub_1805336EC @ 0x1805336EC
 * Callers:
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1805336EC(__int64 a1, unsigned int a2)
{
  char v2; // r8

  v2 = 0;
  if ( !*(_QWORD *)(a1 + 8) )
    return 0;
  if ( *(_BYTE *)(a1 + 270) || *(_QWORD *)(a1 + 160) )
    return 1;
  if ( a2 >= 0x200 )
  {
    if ( a2 <= 0x202 )
    {
      return GetCapture() == *(HWND *)(a1 + 144);
    }
    else if ( a2 - 581 <= 2 )
    {
      return *(_DWORD *)(a1 + 320) != 0;
    }
  }
  return v2;
}
