/*
 * XREFs of ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180177850
 * Callers:
 *     ?WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18011EC80 (-WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18011EF88 (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x180177648 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ImageList_GetIconSize @ 0x180190C90 (ImageList_GetIconSize.c)
 *     ImageList_Draw @ 0x18019353C (ImageList_Draw.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z @ 0x18029ADB8 (-ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z.c)
 */

__int64 __fastcall CPinPropertyControl::v_DrawContent(
        CPinPropertyControl *this,
        HDC a2,
        struct tagRECT *a3,
        __int64 a4,
        int a5)
{
  int v8; // eax
  unsigned int v9; // esi
  LONG v10; // eax
  struct _IMAGELIST *v12; // rcx
  int left; // r9d
  __int64 v14; // rdx
  int v15; // [rsp+30h] [rbp-28h] BYREF
  int cy; // [rsp+34h] [rbp-24h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = CPinPropertyControl::EnsureImageList(this);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (__int64)"shell\\shell32\\pincontrol.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  else
  {
    if ( a5 )
    {
      if ( ImageList_GetIconSize(*((HIMAGELIST *)this + 42), &v15, &cy) )
      {
        v10 = v15;
        a3->left = 0;
        a3->top = 0;
        a3->right = v10;
        a3->bottom = cy;
        return 0LL;
      }
      v14 = 83LL;
    }
    else
    {
      if ( !*((_BYTE *)this + 328) )
        return 0LL;
      v12 = (struct _IMAGELIST *)*((_QWORD *)this + 42);
      if ( (*((_DWORD *)this + 36) & 0x200) != 0 )
      {
        if ( ImageList_GetIconSize(v12, &v15, &cy) )
        {
          left = a3->right - v15;
          if ( a3->left > left )
            left = a3->left;
          if ( (unsigned int)ImageList_MirroredDraw(*((struct IImageList **)this + 43), 0, a2, left, a3->top, 0) )
            return 0LL;
          v14 = 72LL;
        }
        else
        {
          v14 = 70LL;
        }
      }
      else
      {
        if ( ImageList_Draw(v12, 0, a2, a3->left, a3->top, 0) )
          return 0LL;
        v14 = 76LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\pincontrol.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
