/*
 * XREFs of ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18034B7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z @ 0x1801E3E48 (-ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18034B590 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ImageList_Draw @ 0x1804B5A44 (ImageList_Draw.c)
 *     ImageList_GetIconSize @ 0x1804B5BE8 (ImageList_GetIconSize.c)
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
  struct _IMAGELIST *v11; // rcx
  __int64 v12; // rdx
  int left; // r9d
  LONG v14; // eax
  int v15; // [rsp+30h] [rbp-28h] BYREF
  int cy; // [rsp+34h] [rbp-24h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = CPinPropertyControl::EnsureImageList(this);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3E,
      (__int64)"shell\\shell32\\pincontrol.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  if ( a5 )
  {
    if ( !ImageList_GetIconSize(*((HIMAGELIST *)this + 42), &v15, &cy) )
    {
      v12 = 83LL;
      goto LABEL_8;
    }
    v14 = v15;
    a3->left = 0;
    a3->top = 0;
    a3->right = v14;
    a3->bottom = cy;
  }
  else if ( *((_BYTE *)this + 328) )
  {
    v11 = (struct _IMAGELIST *)*((_QWORD *)this + 42);
    if ( (*((_DWORD *)this + 36) & 0x200) != 0 )
    {
      if ( !ImageList_GetIconSize(v11, &v15, &cy) )
      {
        v12 = 70LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\shell32\\pincontrol.cpp",
          (const char *)0x80004005LL);
        return 2147500037LL;
      }
      left = a3->right - v15;
      if ( a3->left > left )
        left = a3->left;
      if ( !ImageList_MirroredDraw(*((struct IImageList **)this + 43), 0, a2, left, a3->top, 0) )
      {
        v12 = 72LL;
        goto LABEL_8;
      }
    }
    else if ( !ImageList_Draw(v11, 0, a2, a3->left, a3->top, 0) )
    {
      v12 = 76LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
