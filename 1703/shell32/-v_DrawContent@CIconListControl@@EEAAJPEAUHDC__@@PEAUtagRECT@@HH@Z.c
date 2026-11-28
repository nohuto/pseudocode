/*
 * XREFs of ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180031250
 * Callers:
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180031A1C (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x180030F00 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800803A8 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ImageList_GetImageCount @ 0x1800BBF18 (ImageList_GetImageCount.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x1801E26B4 (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 *     ?ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z @ 0x1801E281C (-ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileSecondaryStates@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802936F4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileSecondaryStates@@@wil@@CAX_.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x180391040 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 *     ImageList_Draw @ 0x1804B379C (ImageList_Draw.c)
 */

__int64 __fastcall CIconListControl::v_DrawContent(HWND *this, const WCHAR *a2, LPRECT lprcDst, int a4, int a5)
{
  WCHAR *v6; // r12
  HWND *v7; // rsi
  int v8; // r15d
  int v9; // ebx
  int ImageCount; // edi
  int v11; // eax
  DWORD Layout; // eax
  char v13; // dl
  bool v14; // cl
  int v15; // r13d
  WCHAR *v16; // rbx
  int v18; // r12d
  int Mirrored; // eax
  unsigned int v20; // ebx
  int v21; // ebx
  WCHAR *v22; // r13
  int v23; // ebx
  LONG left; // r13d
  HWND v25; // rdx
  UINT DrawTextFlags; // eax
  UINT v27; // edi
  COLORREF TextColor; // eax
  int y; // [rsp+20h] [rbp-58h]
  bool v30; // [rsp+30h] [rbp-48h]
  int v31; // [rsp+34h] [rbp-44h]
  int v32; // [rsp+38h] [rbp-40h]
  __int64 v34; // [rsp+40h] [rbp-38h] BYREF
  struct IImageList *v35; // [rsp+48h] [rbp-30h] BYREF
  LPCWSTR lpchText; // [rsp+50h] [rbp-28h] BYREF
  tagRECT rcDst; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v6 = (WCHAR *)a2;
  lpchText = a2;
  v7 = this;
  *(_QWORD *)&rcDst.left = this;
  CIconListControl::CalculateSize(this);
  v8 = 0;
  v9 = *((_DWORD *)v7 + 98) + *((_DWORD *)v7 + 96);
  v32 = v9;
  ImageCount = ImageList_GetImageCount((HIMAGELIST)v7[43]);
  v11 = *((_DWORD *)v7 + 100);
  if ( v11 > 0 && (ImageCount > 0 || *((_BYTE *)v7 + 409)) && v11 < ImageCount )
    ImageCount = *((_DWORD *)v7 + 100);
  if ( v11 == -1
    && lprcDst->right - lprcDst->left < ImageCount * *((_DWORD *)v7 + 96) + *((_DWORD *)v7 + 98) * (ImageCount - 1) )
  {
    wil::Feature<__WilFeatureTraits_Feature_CloudFileSecondaryStates>::ReportUsageToService();
  }
  v31 = (lprcDst->bottom - *((_DWORD *)v7 + 97) - lprcDst->top) / 2;
  Layout = GetLayout((HDC)v6);
  if ( Layout == -1 )
    return 0LL;
  v13 = *((_BYTE *)v7 + 396) & 1;
  v14 = (Layout & 1) != 0 && v13 || ((_DWORD)v7[18] & 0x200) != 0 && (Layout & 1) == 0 && !v13;
  v15 = a5;
  v30 = v14;
  if ( a5 )
  {
    v8 = v9 * ImageCount;
    if ( v14 )
      v8 = -v8;
    goto LABEL_12;
  }
  if ( !v14 )
  {
    v23 = 0;
    if ( ImageCount > 0 )
    {
      left = lprcDst->left;
      do
      {
        ImageList_Draw((HIMAGELIST)v7[43], v23, (HDC)v6, v8 + left, lprcDst->top + v31, 0);
        v8 += v32;
        ++v23;
      }
      while ( v23 < ImageCount );
      v15 = 0;
    }
LABEL_12:
    v16 = 0LL;
    lpchText = 0LL;
    if ( ImageCount == 1 && (*((_BYTE *)v7 + 396) & 2) == 0 )
    {
      v25 = v7[46];
      if ( v25 )
      {
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
          &v34,
          v25,
          -1LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          &lpchText,
          v34);
        v16 = (WCHAR *)lpchText;
        if ( lpchText )
        {
          CopyRect(&rcDst, lprcDst);
          if ( v30 )
            rcDst.right += v8;
          else
            rcDst.left += v8;
          DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags((CPropertyControlBase *)v7, a4, v15, (HDC)v6);
          v27 = DrawTextFlags;
          if ( ((_DWORD)v7[18] & 0x100) != 0 )
          {
            TextColor = GetTextColor((HDC)v6);
            DUIDrawShadowText(v6, v16, 0xFFFFFFFFLL, &rcDst, v27, TextColor);
          }
          else
          {
            DrawTextW((HDC)v6, v16, -1, &rcDst, DrawTextFlags);
          }
          if ( v15 )
          {
            rcDst.left = lprcDst->left;
            CopyRect(lprcDst, &rcDst);
          }
          goto LABEL_56;
        }
      }
    }
    if ( v15 )
    {
      if ( ImageCount )
      {
        lprcDst->right = lprcDst->left + ImageCount * *((_DWORD *)v7 + 96) + *((_DWORD *)v7 + 98) * (ImageCount - 1);
        lprcDst->bottom = *((_DWORD *)v7 + 97);
LABEL_56:
        if ( v16 )
          CoTaskMemFree(v16);
        return 0LL;
      }
      lprcDst->right = 0;
      lprcDst->bottom = 0;
    }
    return 0LL;
  }
  if ( v13 && ImageCount == 1 )
  {
    v18 = lprcDst->right - *((_DWORD *)v7 + 96);
    if ( lprcDst->left > v18 )
      v18 = lprcDst->left;
  }
  else
  {
    v18 = lprcDst->right - *((_DWORD *)v7 + 96);
  }
  v35 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
  Mirrored = ImageList_GetMirrored((struct _IMAGELIST *)v7[44], &v35);
  v20 = Mirrored;
  if ( Mirrored >= 0 )
  {
    v21 = 0;
    if ( ImageCount > 0 )
    {
      v22 = (WCHAR *)lpchText;
      do
      {
        ImageList_MirroredDraw(v35, v21, (HDC)v22, v18 + v8, lprcDst->top + v31, 1u);
        v8 -= v32;
        ++v21;
      }
      while ( v21 < ImageCount );
      v7 = *(HWND **)&rcDst.left;
      v15 = 0;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
    v6 = (WCHAR *)lpchText;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xBCF,
    (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
    (const char *)(unsigned int)Mirrored,
    y);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
  return v20;
}
