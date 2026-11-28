/*
 * XREFs of ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x180177648
 * Callers:
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180177850 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ImageList_ReplaceIcon @ 0x18002B13C (ImageList_ReplaceIcon.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x18011FDDC (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ImageList_Destroy @ 0x18011FEA0 (ImageList_Destroy.c)
 *     ImageList_Create @ 0x180120A7C (ImageList_Create.c)
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x180195F90 (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180196B20 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z @ 0x180197100 (-reset@-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_Destroy@@YAH.c)
 */

__int64 __fastcall CPinPropertyControl::EnsureImageList(CPinPropertyControl *this)
{
  HIMAGELIST *v1; // r14
  int v4; // ebx
  HIMAGELIST v5; // rax
  struct _IMAGELIST *v6; // rdi
  HMODULE Library; // rax
  const char *v8; // r9
  HMODULE v9; // rsi
  HICON ImageW; // rbx
  int Mirrored; // eax
  unsigned int LastError; // ebp
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r9
  int cy[10]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = (HIMAGELIST *)((char *)this + 336);
  if ( *((_QWORD *)this + 42) )
    return 0LL;
  SHLogicalToPhysicalDPIMetric(*((HWND *)this + 13), 0x31u, cy);
  v4 = cy[0];
  v5 = ImageList_Create(cy[0], cy[0], 0x21u, 1, 1);
  wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,0,std::nullptr_t>>::reset(
    v1,
    v5);
  if ( *v1 )
  {
    v6 = ImageList_Create(v4, v4, 0x2021u, 1, 1);
    if ( v6 )
    {
      Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
      v9 = Library;
      if ( !Library )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x8F,
                      (unsigned int)"shell\\shell32\\pincontrol.cpp",
                      v8);
LABEL_16:
        ImageList_Destroy(v6);
        return LastError;
      }
      ImageW = (HICON)LoadImageW(Library, (LPCWSTR)0x13EC, 1u, v4, v4, 0);
      if ( ImageList_ReplaceIcon(*v1, -1, ImageW) == -1 )
      {
        v14 = 148LL;
      }
      else
      {
        if ( ImageList_ReplaceIcon(v6, -1, ImageW) != -1 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 43);
          Mirrored = ImageList_GetMirrored(v6, (struct IImageList **)this + 43);
          LastError = Mirrored;
          if ( Mirrored >= 0 )
          {
            if ( ImageW )
              DestroyIcon(ImageW);
            FreeLibrary(v9);
            ImageList_Destroy(v6);
            return 0LL;
          }
          v15 = (unsigned int)Mirrored;
          v14 = 152LL;
          goto LABEL_23;
        }
        v14 = 150LL;
      }
      LastError = -2147024882;
      v15 = 2147942414LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shell32\\pincontrol.cpp",
        (const char *)v15);
      if ( ImageW )
        DestroyIcon(ImageW);
      FreeLibrary(v9);
      goto LABEL_16;
    }
    v13 = 140LL;
  }
  else
  {
    v13 = 137LL;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\shell32\\pincontrol.cpp",
    (const char *)0x8007000ELL);
  return LastError;
}
