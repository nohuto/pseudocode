/*
 * XREFs of ?_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18051F884
 * Callers:
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x180521DA0 (-v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x18051B12C (-SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z.c)
 */

void __fastcall CMenuToolbarBase::_DrawChevron(CMenuToolbarBase *this, HDC a2, struct tagRECT *a3, int a4, int a5)
{
  tagRECT v5; // xmm0
  __int64 v6; // rax
  __int64 v11; // r9
  int v12; // ebp
  int h; // edi
  int v14; // r13d
  int v15; // r15d
  int v16; // eax
  int v17; // ebp
  int v18; // ebp
  HGDIOBJ v19; // rax
  int v20; // esi
  int v21; // r15d
  int v22; // eax
  DWORD SysColor; // eax
  COLORREF v24; // eax
  int v25; // esi
  int v26; // r15d
  int v27; // eax
  int v28; // [rsp+30h] [rbp-268h]
  HGDIOBJ v29; // [rsp+38h] [rbp-260h]
  tagRECT rc; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[256]; // [rsp+50h] [rbp-248h] BYREF

  v5 = *a3;
  v6 = *((_QWORD *)this + 5);
  rc = v5;
  rc.right = v5.right - 3;
  rc.left = _mm_cvtsi128_si32((__m128i)v5) + 3;
  v11 = *(_QWORD *)(v6 + 280);
  v28 = 4 * ((*(_DWORD *)(v11 + 20) - 4) / 4) + 4;
  v12 = ((v5.right - 3 + rc.left) >> 1) - v28 / 4;
  h = (4 * ((*(_DWORD *)(v11 + 20) - 4) / 4) + 1) >> 2;
  v14 = 2 * h;
  v15 = (v5.top + v5.bottom) / 2 - 2 * h - 1;
  if ( (*((_DWORD *)this + 12) & 0x1000) != 0 )
  {
    memset_0(Buffer, 0, sizeof(Buffer));
    if ( LoadStringW(g_hinst, 0x3066u, Buffer, 256) )
    {
      v16 = SendMessageW(*((HWND *)this + 2), 0x419u, *((int *)this + 15), 0LL);
      v17 = SendMessageW(*((HWND *)this + 2), 0x461u, v16, 0LL);
      v18 = 2 * (unsigned __int16)SendMessageW(*((HWND *)this + 2), 0x456u, 0LL, 0LL) + v17;
    }
    else
    {
      v18 = v28 + v12 + 11;
    }
    v19 = SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 64LL));
    v29 = v19;
    *((_DWORD *)this + 24) = v18 + v28;
    v20 = -h;
    if ( -h <= h )
    {
      v21 = v15 + v14 - h;
      do
      {
        PatBlt(a2, v18, v21, 1, h, 0xF00021u);
        PatBlt(a2, v18 + v14, v21, 1, h, 0xF00021u);
        v22 = 1;
        if ( v20 >= 0 )
          v22 = -1;
        ++v20;
        v18 += v22;
        ++v21;
      }
      while ( v20 <= h );
LABEL_21:
      v19 = v29;
    }
  }
  else
  {
    if ( a4 && !*((_QWORD *)this + 13) )
    {
      if ( *(_DWORD *)(v11 + 108) )
      {
        SysColor = GetSysColor(29);
        SHFillRectClr(a2, a3, SysColor);
        v24 = GetSysColor(13);
        SHOutlineRect(a2, a3, v24);
      }
      else
      {
        InflateRect(&rc, 0, -3);
        SHFillRectClr(a2, &rc, *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 92LL));
        DrawEdge(a2, &rc, a5 != 0 ? 8 : 4, 0xFu);
        if ( a5 )
        {
          v15 = (v5.top + v5.bottom) / 2 - 2 * h;
          ++v12;
        }
      }
    }
    v19 = SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 64LL));
    v29 = v19;
    v25 = -h;
    v26 = v15 + 1;
    if ( -h <= h )
    {
      do
      {
        PatBlt(a2, v12, v26, 1, h, 0xF00021u);
        PatBlt(a2, v12, v26 + v14, 1, h, 0xF00021u);
        v27 = 1;
        if ( v25 >= 0 )
          v27 = -1;
        ++v25;
        v26 += v27;
        ++v12;
      }
      while ( v25 <= h );
      goto LABEL_21;
    }
  }
  SelectObject(a2, v19);
}
