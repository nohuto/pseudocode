/*
 * XREFs of sub_1803A3650 @ 0x1803A3650
 * Callers:
 *     sub_1803BC750 @ 0x1803BC750 (sub_1803BC750.c)
 * Callees:
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     sub_1802AD7D0 @ 0x1802AD7D0 (sub_1802AD7D0.c)
 *     sub_1803A3754 @ 0x1803A3754 (sub_1803A3754.c)
 *     sub_1803A3854 @ 0x1803A3854 (sub_1803A3854.c)
 */

__int64 __fastcall sub_1803A3650(__int64 a1, DirectUI::Element *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  int Height; // ebx
  int Width; // eax
  bool v11; // zf
  _DWORD v13[6]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 28) && *(_DWORD *)(a3 + 12) <= 1u )
  {
    if ( *(_DWORD *)(a3 + 16) != 1 || *(_DWORD *)(a3 + 20) )
    {
      if ( !*(_DWORD *)(a3 + 16) && *(_DWORD *)(a3 + 20) == 2 )
      {
        v13[0] = 0;
        v13[1] = 0;
        Height = DirectUI::Element::GetHeight(a2);
        Width = DirectUI::Element::GetWidth(a2);
        v11 = *(_BYTE *)(a3 + 40) == 3;
        v13[2] = Width;
        v13[3] = Height;
        if ( v11 && sub_1800DA6B4(v13, (_DWORD *)(a3 + 32)) )
        {
          v7 = 2LL;
          v8 = 2LL;
          goto LABEL_16;
        }
      }
    }
    else if ( *(_WORD *)(a3 + 32) == 13 && (*(_BYTE *)(a1 + 24) & 2) != 0
           || (*(_BYTE *)(a1 + 24) & 1) != 0 && *(_WORD *)(a3 + 32) == 32 && !sub_1802AD7D0(*(_QWORD *)(a1 + 16)) )
    {
      v7 = (unsigned int)sub_1803A3854(a1, *(unsigned int *)(a3 + 24), a3, a4);
      v8 = 1LL;
LABEL_16:
      sub_1803A3754(a1, v7, v8, 0LL);
      *(_BYTE *)(a3 + 8) = 1;
    }
  }
  return 0LL;
}
