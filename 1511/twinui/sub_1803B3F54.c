/*
 * XREFs of sub_1803B3F54 @ 0x1803B3F54
 * Callers:
 *     sub_1803B41E0 @ 0x1803B41E0 (sub_1803B41E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1803772EC @ 0x1803772EC (sub_1803772EC.c)
 *     sub_180377928 @ 0x180377928 (sub_180377928.c)
 */

__int64 __fastcall sub_1803B3F54(DirectUI::Element *a1, _DWORD *a2, unsigned __int8 a3, struct DirectUI::Value **a4)
{
  int v5; // r11d
  int v7; // ecx
  bool v9; // al
  int v10; // ecx
  int v11; // edi
  int v12; // ebx
  unsigned int Height; // ebx
  unsigned int Width; // eax
  struct ISharedBitmap *v16; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v17; // [rsp+68h] [rbp+20h]

  *a4 = 0LL;
  v5 = *((_DWORD *)a1 + 83);
  v7 = *((_DWORD *)a1 + 81);
  v9 = 1;
  if ( v7 != 1 )
  {
    v9 = BYTE2(v5) + 5 * BYTE1(v5) + 2 * (unsigned __int8)v5 > 1024;
    if ( v7 == 2 )
      v9 = 0;
  }
  v10 = *((_DWORD *)a1 + 80);
  v11 = -2147467259;
  switch ( v10 )
  {
    case 80:
      if ( v9 )
        v12 = a2[5];
      else
        v12 = a2[1];
      break;
    case 100:
      if ( v9 )
        v12 = a2[6];
      else
        v12 = a2[2];
      break;
    case 140:
      if ( v9 )
        v12 = a2[7];
      else
        v12 = a2[3];
      break;
    case 180:
      if ( v9 )
        v12 = a2[8];
      else
        v12 = a2[4];
      break;
    default:
      return (unsigned int)v11;
  }
  v16 = 0LL;
  sub_180008184((__int64 *)&v16);
  v11 = sub_180377928(v12, &v16);
  if ( v11 >= 0 )
  {
    Height = DirectUI::Element::GetHeight(a1);
    Width = DirectUI::Element::GetWidth(a1);
    v17 = __PAIR64__(Height, Width);
    v11 = sub_1803772EC(v16, __SPAIR64__(Height, Width), a3, a4);
  }
  sub_180008184((__int64 *)&v16);
  return (unsigned int)v11;
}
