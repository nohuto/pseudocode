/*
 * XREFs of ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18034B590
 * Callers:
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18034B7E0 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x180016D2C (ImageList_Destroy.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ImageList_ReplaceIcon @ 0x180063CEC (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x180063D54 (ImageList_Create.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x180094728 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z @ 0x180094DF4 (-reset@-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_Destroy@@YAH.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACEAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x1801E3CE0 (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 */

__int64 __fastcall CPinPropertyControl::EnsureImageList(CPinPropertyControl *this)
{
  struct _IMAGELIST **v1; // r14
  int v3; // ebx
  struct _IMAGELIST *v4; // rax
  __int64 v5; // rdx
  unsigned int LastError; // ebp
  struct _IMAGELIST *v8; // rdi
  HMODULE Library; // rax
  const char *v10; // r9
  HMODULE v11; // rsi
  HICON ImageW; // rbx
  __int64 v13; // rdx
  int Mirrored; // eax
  int cy[10]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = (struct _IMAGELIST **)((char *)this + 336);
  if ( !*((_QWORD *)this + 42) )
  {
    SHLogicalToPhysicalDPIMetric(*((HWND *)this + 13), 0x31u, cy);
    v3 = cy[0];
    v4 = ImageList_Create(cy[0], cy[0], 0x21u, 1, 1);
    wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,0,std::nullptr_t>>::reset(
      v1,
      v4);
    if ( !*v1 )
    {
      v5 = 137LL;
LABEL_4:
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\shell32\\pincontrol.cpp",
        (const char *)0x8007000ELL);
      return LastError;
    }
    v8 = ImageList_Create(v3, v3, 0x2021u, 1, 1);
    if ( !v8 )
    {
      v5 = 140LL;
      goto LABEL_4;
    }
    Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
    v11 = Library;
    if ( !Library )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x8F,
                    (__int64)"shell\\shell32\\pincontrol.cpp",
                    v10);
LABEL_20:
      ImageList_Destroy(v8);
      return LastError;
    }
    ImageW = (HICON)LoadImageW(Library, (LPCWSTR)0x13EC, 1u, v3, v3, 0);
    if ( ImageList_ReplaceIcon(*v1, -1, ImageW) == -1 )
    {
      v13 = 148LL;
LABEL_14:
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\shell32\\pincontrol.cpp",
        (const char *)0x8007000ELL);
LABEL_17:
      if ( ImageW )
        DestroyIcon(ImageW);
      FreeLibrary(v11);
      goto LABEL_20;
    }
    if ( ImageList_ReplaceIcon(v8, -1, ImageW) == -1 )
    {
      v13 = 150LL;
      goto LABEL_14;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 43);
    Mirrored = ImageList_GetMirrored(v8, (struct IImageList **)this + 43);
    LastError = Mirrored;
    if ( Mirrored < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x98,
        (__int64)"shell\\shell32\\pincontrol.cpp",
        (const char *)(unsigned int)Mirrored);
      goto LABEL_17;
    }
    if ( ImageW )
      DestroyIcon(ImageW);
    FreeLibrary(v11);
    ImageList_Destroy(v8);
  }
  return 0LL;
}
