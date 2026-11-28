/*
 * XREFs of ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18011F890
 * Callers:
 *     ?WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18011EC80 (-WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18011EF88 (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x18011E770 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 *     ImageList_GetImageCount @ 0x180120074 (ImageList_GetImageCount.c)
 *     ImageList_Draw @ 0x18019353C (ImageList_Draw.c)
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x180195F90 (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z @ 0x18029ADB8 (-ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z.c)
 */

__int64 __fastcall CIconListControl::v_DrawContent(HIMAGELIST *this, HDC a2, LPRECT lprcDst, char a4, int a5)
{
  HIMAGELIST *v5; // rbx
  unsigned int v8; // r15d
  int ImageCount; // r14d
  int v10; // esi
  DWORD Layout; // eax
  char v12; // cl
  int v13; // eax
  bool v14; // r15
  int v15; // r12d
  int v17; // r15d
  LONG v18; // r12d
  int left; // r15d
  struct _IMAGELIST *v20; // rcx
  int i; // r12d
  UINT DrawTextFlags; // eax
  UINT v23; // esi
  HIMAGELIST v24; // rbx
  COLORREF TextColor; // eax
  bool v26; // [rsp+30h] [rbp-48h]
  int v27; // [rsp+34h] [rbp-44h]
  int v28; // [rsp+34h] [rbp-44h]
  int v29; // [rsp+3Ch] [rbp-3Ch]
  tagRECT rcDst; // [rsp+48h] [rbp-30h] BYREF
  struct IImageList *v32; // [rsp+58h] [rbp-20h] BYREF

  v5 = this;
  *(_QWORD *)&rcDst.left = this;
  v8 = -2147467259;
  ImageCount = ImageList_GetImageCount(this[42]);
  v10 = 0;
  v27 = *((_DWORD *)v5 + 94) + *((_DWORD *)v5 + 96);
  v29 = (lprcDst->bottom - *((_DWORD *)v5 + 95) - lprcDst->top) / 2;
  Layout = GetLayout(a2);
  if ( Layout != -1 )
  {
    v12 = *((_BYTE *)v5 + 388) & 1;
    v13 = Layout & 1;
    v14 = v13 && v12 || ((_DWORD)v5[18] & 0x200) != 0 && !v13 && !v12;
    v15 = a5;
    v26 = v14;
    if ( a5 )
    {
      v10 = ImageCount * v27;
      if ( v14 )
        v10 = -v10;
    }
    else
    {
      if ( v14 )
      {
        if ( v12 && ImageCount == 1 )
        {
          left = lprcDst->right - *((_DWORD *)v5 + 94);
          if ( lprcDst->left > left )
            left = lprcDst->left;
        }
        else
        {
          left = lprcDst->right - *((_DWORD *)v5 + 94);
        }
        v20 = v5[43];
        v28 = -v27;
        v32 = 0LL;
        if ( (int)ImageList_GetMirrored(v20, &v32) >= 0 && ImageCount > 0 )
        {
          for ( i = 0; i < ImageCount; ++i )
          {
            ImageList_MirroredDraw(v32, i, a2, left + v10, lprcDst->top + v29, 1u);
            v10 += v28;
          }
          v5 = *(HIMAGELIST **)&rcDst.left;
          v15 = 0;
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v32);
      }
      else
      {
        v17 = 0;
        if ( ImageCount > 0 )
        {
          v18 = lprcDst->left;
          do
          {
            ImageList_Draw(v5[42], v17, a2, v18 + v10, lprcDst->top + v29, 0);
            v10 += v27;
            ++v17;
          }
          while ( v17 < ImageCount );
          v15 = 0;
        }
      }
      v14 = v26;
    }
    if ( ImageCount != 1 || (*((_BYTE *)v5 + 388) & 2) != 0 )
    {
      if ( v15 )
      {
        if ( ImageCount )
        {
          lprcDst->right = lprcDst->left + *((_DWORD *)v5 + 94) * ImageCount + *((_DWORD *)v5 + 96) * (ImageCount - 1);
          lprcDst->bottom = *((_DWORD *)v5 + 95);
        }
        else
        {
          lprcDst->right = 0;
          lprcDst->bottom = 0;
        }
      }
    }
    else
    {
      CopyRect(&rcDst, lprcDst);
      if ( v14 )
        rcDst.right += v10;
      else
        rcDst.left += v10;
      DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags((CPropertyControlBase *)v5, a4, v15, a2);
      v23 = DrawTextFlags;
      if ( ((_DWORD)v5[18] & 0x100) != 0 )
      {
        v24 = v5[45];
        TextColor = GetTextColor(a2);
        DUIDrawShadowText(a2, v24, 0xFFFFFFFFLL, &rcDst, v23, TextColor);
      }
      else
      {
        DrawTextW(a2, (LPCWSTR)v5[45], -1, &rcDst, DrawTextFlags);
      }
      if ( v15 )
      {
        rcDst.left = lprcDst->left;
        CopyRect(lprcDst, &rcDst);
      }
    }
    return 0;
  }
  return v8;
}
