/*
 * XREFs of ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1802190C0
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x180217E88 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z @ 0x1802192F4 (-_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z.c)
 *     ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z @ 0x180219438 (-_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z.c)
 *     ?_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x1802194D8 (-_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x180219C98 (-_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x180219F20 (-_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ @ 0x18021A0E4 (-_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x18021A448 (-_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 */

void __fastcall CDragDropHelper::_DrawDefaultImageAndDescription(CDragDropHelper *this)
{
  int v1; // edi
  int v3; // r14d
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  bool v7; // si
  int v8; // edx
  UINT v9; // r15d
  HDC v10; // rdx
  void *v11; // rcx
  tagRECT pExtentRect; // [rsp+58h] [rbp-B0h] BYREF
  RECT pRect; // [rsp+68h] [rbp-A0h] BYREF
  RECT pBoundingRect; // [rsp+78h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+88h] [rbp-80h] BYREF

  v1 = -1;
  v3 = 4;
  v4 = *((_DWORD *)this + 42) - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
          v1 = 4;
      }
      else
      {
        v1 = 1;
      }
    }
    else
    {
      v1 = 2;
    }
  }
  else
  {
    v1 = 6;
  }
  *(_QWORD *)&pRect.left = 0LL;
  v7 = 0;
  *(_QWORD *)&pRect.right = 0LL;
  if ( v1 != -1 )
    v7 = (int)CDragDropHelper::_GetEffectImageRect(this, &pRect) >= 0;
  if ( (unsigned int)CDragDropHelper::_IsDescriptionAllowed(this) && *((_DWORD *)this + 47) )
  {
    switch ( *((_DWORD *)this + 42) )
    {
      case 2:
        v9 = 4145;
        v3 = 2;
        break;
      case 3:
        v9 = 4146;
        v3 = v8;
        break;
      case 4:
        v9 = 4149;
        break;
      default:
        goto LABEL_21;
    }
    if ( (int)CDragDropHelper::_GetTextRect(this, &pBoundingRect) >= 0 )
    {
      LoadStringW(g_hinst, v9, Buffer, 260);
      v10 = (HDC)*((_QWORD *)this + 15);
      v11 = (void *)*((_QWORD *)this + 22);
      *(_QWORD *)&pExtentRect.left = 0LL;
      *(_QWORD *)&pExtentRect.right = 0LL;
      GetThemeTextExtent(v11, v10, v3, 1, Buffer, -1, 0, &pBoundingRect, &pExtentRect);
      pExtentRect.top = pBoundingRect.top;
      pExtentRect.bottom = pBoundingRect.bottom;
      CDragDropHelper::_EnsureDescriptionOnScreen(this, &pRect, &pExtentRect);
      CDragDropHelper::_DrawTooltipBg(this, &pRect, &pExtentRect, pExtentRect.right - pExtentRect.left);
      CDragDropHelper::_RepositionRectIfRTL(this, &pRect, &pExtentRect);
      CDragDropHelper::_DrawDescriptionLine(this, v3, 1, Buffer, &pExtentRect);
    }
  }
LABEL_21:
  if ( v7 )
    DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), v1, 0, &pRect, 0LL);
}
