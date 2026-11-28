/*
 * XREFs of sub_18039BF50 @ 0x18039BF50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_18039D768 @ 0x18039D768 (sub_18039D768.c)
 *     sub_18039D9B8 @ 0x18039D9B8 (sub_18039D9B8.c)
 *     sub_18039DF04 @ 0x18039DF04 (sub_18039DF04.c)
 *     sub_18039E070 @ 0x18039E070 (sub_18039E070.c)
 *     sub_1803A1540 @ 0x1803A1540 (sub_1803A1540.c)
 *     sub_1803A50E4 @ 0x1803A50E4 (sub_1803A50E4.c)
 *     sub_18057C8F4 @ 0x18057C8F4 (sub_18057C8F4.c)
 *     sub_18057D4CC @ 0x18057D4CC (sub_18057D4CC.c)
 *     sub_1805A4130 @ 0x1805A4130 (sub_1805A4130.c)
 */

char __fastcall sub_18039BF50(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  void **v5; // rsi
  int v6; // eax
  __int64 v7; // rcx
  __int128 v8; // xmm0
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v10; // rax
  __int64 (*v12)(void); // [rsp+38h] [rbp+10h] BYREF

  v4 = (_QWORD *)DirectUI::PVLAnimation::TriggeredAnimationComplete(&v12);
  v5 = (void **)(a2 + 8);
  if ( *(_QWORD *)(a2 + 8) == *v4 )
  {
    if ( *(_DWORD *)(a2 + 20) != 4 )
      goto LABEL_9;
    LOBYTE(v4) = sub_18039D9B8(a1, a2);
  }
  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    LOBYTE(v4) = (_BYTE)off_18075DF50;
    if ( *v5 == off_18075DF50 )
    {
      v6 = sub_18039D768(a1);
      v7 = *(_QWORD *)(a1 + 424);
      dword_180761D9C = v6;
      if ( v7 )
        sub_1803A50E4();
      LOBYTE(v4) = sub_18039DF04(a1);
    }
  }
LABEL_9:
  if ( !*(_DWORD *)(a2 + 20) )
  {
    v12 = DirectUI::PVLAnimation::CustomTapHint;
    LOBYTE(v4) = sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v12);
    if ( (_BYTE)v4 && *(_BYTE *)(a1 + 803) )
    {
      v8 = *(_OWORD *)(a1 + 600);
      *(_BYTE *)(a2 + 16) = 1;
      *(_OWORD *)(a2 + 32) = v8;
    }
    if ( !*(_DWORD *)(a2 + 20) )
    {
      LOBYTE(v4) = (_BYTE)off_18075D7A8;
      if ( *v5 == off_18075D7A8 )
      {
        LOBYTE(v4) = sub_1805A4130(*(_QWORD *)(a1 + 472));
        *(_BYTE *)(a2 + 16) = 1;
      }
      if ( !*(_DWORD *)(a2 + 20) )
      {
        LOBYTE(v4) = (_BYTE)off_18075DFB0;
        if ( *v5 == off_18075DFB0 )
        {
          LOBYTE(v4) = sub_18039E070(a1);
          *(_BYTE *)(a2 + 16) = 1;
        }
      }
    }
  }
  if ( *(_DWORD *)(a2 + 20) == 2 )
  {
    LOBYTE(v4) = (_BYTE)off_18075D830;
    if ( *v5 == off_18075D830 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 440));
      AddLayeredRef(DisplayNode);
      sub_18057C8F4(*(_QWORD *)(a1 + 432), 0LL, 0LL);
      LOBYTE(v4) = sub_18057D4CC(*(_QWORD *)(a1 + 432), 5LL);
      *(_BYTE *)(a2 + 16) = 1;
    }
    if ( *(_DWORD *)(a2 + 20) == 2 )
    {
      LOBYTE(v4) = (_BYTE)off_18075D838;
      if ( *v5 == off_18075D838 )
      {
        sub_18057C8F4(*(_QWORD *)(a1 + 432), 1LL, 1LL);
        v10 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 440));
        LOBYTE(v4) = ReleaseLayeredRef(v10);
        *(_BYTE *)(a2 + 16) = 1;
      }
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    LOBYTE(v4) = sub_1803A1540(a1, a2);
  return (char)v4;
}
