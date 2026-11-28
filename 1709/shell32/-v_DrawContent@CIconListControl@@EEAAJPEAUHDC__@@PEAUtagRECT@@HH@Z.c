/*
 * XREFs of ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18000C170
 * Callers:
 *     ?WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18000BE60 (-WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18000BF74 (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ImageList_GetImageCount @ 0x180093AF8 (ImageList_GetImageCount.c)
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x180093FA0 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800C8778 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x1801E3CE0 (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 *     ?ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z @ 0x1801E3E48 (-ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x180392EA0 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 *     ImageList_Draw @ 0x1804B5A44 (ImageList_Draw.c)
 */

__int64 __fastcall CIconListControl::v_DrawContent(CIconListControl *this, HDC a2, LPRECT lprcDst, int a4, int a5)
{
  HDC v6; // r12
  CIconListControl *v7; // rdi
  int v8; // r15d
  int v9; // ebx
  int ImageCount; // r14d
  int v11; // eax
  int v12; // r13d
  int v13; // ecx
  LONG left; // edx
  int i; // ebx
  WCHAR *v16; // rbx
  int v18; // r8d
  int v19; // eax
  int v20; // r12d
  int Mirrored; // eax
  unsigned int v22; // ebx
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rdx
  UINT DrawTextFlags; // eax
  UINT v27; // r14d
  COLORREF TextColor; // eax
  int y; // [rsp+20h] [rbp-51h]
  char v30; // [rsp+30h] [rbp-41h]
  int v31; // [rsp+34h] [rbp-3Dh]
  int v32; // [rsp+38h] [rbp-39h]
  __int64 v35; // [rsp+50h] [rbp-21h] BYREF
  __int64 v36; // [rsp+58h] [rbp-19h] BYREF
  LPCWSTR lpchText; // [rsp+60h] [rbp-11h] BYREF
  tagRECT rcDst; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v6 = a2;
  v7 = this;
  *(_QWORD *)&rcDst.left = this;
  CIconListControl::CalculateSize(this);
  v8 = 0;
  v9 = *((_DWORD *)v7 + 97) + *((_DWORD *)v7 + 95);
  v31 = v9;
  ImageCount = ImageList_GetImageCount(*((HIMAGELIST *)v7 + 43));
  v30 = 0;
  v11 = *((_DWORD *)v7 + 99);
  if ( v11 <= 0 )
  {
    if ( v11 == -1 )
    {
      v18 = *((_DWORD *)v7 + 97);
      if ( lprcDst->right - lprcDst->left < ImageCount * *((_DWORD *)v7 + 95) + v18 * (ImageCount - 1) )
      {
        v19 = v18 + lprcDst->right - lprcDst->left;
        v30 = 1;
        *((_BYTE *)v7 + 408) = 1;
        ImageCount = v19 / v9;
        if ( v19 / v9 > 1 )
          --ImageCount;
      }
    }
  }
  else if ( v11 < ImageCount )
  {
    ImageCount = *((_DWORD *)v7 + 99);
  }
  v12 = *((_DWORD *)v7 + 100);
  if ( ImageCount > v12 )
    v12 = ImageCount;
  v13 = (lprcDst->bottom - *((_DWORD *)v7 + 96) - lprcDst->top) / 2;
  v32 = v13;
  if ( a5 )
  {
    v8 = v9 * v12;
    if ( *((_BYTE *)v7 + 377) )
      v8 = -v8;
LABEL_9:
    v16 = 0LL;
    lpchText = 0LL;
    if ( ImageCount == 1 && (*((_BYTE *)v7 + 392) & 2) == 0 && (v24 = *((_QWORD *)v7 + 45)) != 0 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &v35,
        v24,
        -1LL);
      v25 = v35;
    }
    else
    {
      if ( !v30 )
        goto LABEL_11;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &v36,
        &unk_18057D27C,
        -1LL);
      v25 = v36;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &lpchText,
      v25);
    v16 = (WCHAR *)lpchText;
    if ( lpchText )
    {
      CopyRect(&rcDst, lprcDst);
      if ( *((_BYTE *)v7 + 377) )
        rcDst.right += v8;
      else
        rcDst.left += v8;
      DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags(v7, a4, a5, v6);
      v27 = DrawTextFlags;
      if ( (*((_DWORD *)v7 + 36) & 0x100) != 0 )
      {
        TextColor = GetTextColor(v6);
        DUIDrawShadowText(v6, v16, 0xFFFFFFFFLL, &rcDst, v27, TextColor);
      }
      else
      {
        DrawTextW(v6, v16, -1, &rcDst, DrawTextFlags);
      }
      if ( a5 )
      {
        rcDst.left = lprcDst->left;
        CopyRect(lprcDst, &rcDst);
      }
      goto LABEL_50;
    }
LABEL_11:
    if ( a5 )
    {
      if ( v12 )
      {
        lprcDst->right = lprcDst->left + v12 * *((_DWORD *)v7 + 95) + *((_DWORD *)v7 + 97) * (v12 - 1);
        lprcDst->bottom = *((_DWORD *)v7 + 96);
LABEL_50:
        if ( v16 )
          CoTaskMemFree(v16);
        return 0LL;
      }
      lprcDst->right = 0;
      lprcDst->bottom = 0;
    }
    return 0LL;
  }
  left = lprcDst->left;
  LODWORD(lpchText) = lprcDst->left;
  if ( !*((_BYTE *)v7 + 377) )
  {
    for ( i = 0; i < ImageCount; ++i )
    {
      ImageList_Draw(*((HIMAGELIST *)v7 + 43), i, v6, left + v8, lprcDst->top + v13, 0);
      left = (int)lpchText;
      v8 += v31;
      v13 = v32;
    }
    goto LABEL_9;
  }
  if ( *((_BYTE *)v7 + 376) && ImageCount == 1 )
  {
    v20 = lprcDst->right - *((_DWORD *)v7 + 95);
    if ( left > v20 )
      v20 = left;
  }
  else
  {
    v20 = lprcDst->right - *((_DWORD *)v7 + 95);
  }
  lpchText = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpchText);
  Mirrored = ImageList_GetMirrored(*((struct _IMAGELIST **)v7 + 43), (struct IImageList **)&lpchText);
  v22 = Mirrored;
  if ( Mirrored >= 0 )
  {
    v23 = 0;
    if ( ImageCount > 0 )
    {
      do
      {
        ImageList_MirroredDraw((struct IImageList *)lpchText, v23, a2, v20 + v8, lprcDst->top + v32, 1u);
        v8 -= v31;
        ++v23;
      }
      while ( v23 < ImageCount );
      v7 = *(CIconListControl **)&rcDst.left;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpchText);
    v6 = a2;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xBD4,
    (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
    (const char *)(unsigned int)Mirrored,
    y);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpchText);
  return v22;
}
