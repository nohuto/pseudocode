/*
 * XREFs of ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x180111C1C
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x180112280 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnDPIChanged@CProperTreeHost@@UEAAJXZ @ 0x18042CB90 (-OnDPIChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ImageList_ReplaceIcon @ 0x18002B13C (ImageList_ReplaceIcon.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x18004159C (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x18011FDDC (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ImageList_Destroy @ 0x18011FEA0 (ImageList_Destroy.c)
 *     ImageList_Create @ 0x180120A7C (ImageList_Create.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::SetupPinnedImageList(CProperTreeHost *this, HWND a2)
{
  int v3; // ebp
  struct _IMAGELIST *v4; // rbx
  HMODULE Library; // rsi
  HICON v6; // rdi
  int v7; // eax
  HICON ImageW; // rax
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ebp
  __int64 v13; // rdx
  __int64 v14; // rdx
  int cy[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  SHLogicalToPhysicalDPIMetric(a2, 49, cy);
  v3 = cy[0];
  v4 = ImageList_Create(cy[0], cy[0], 0x21u, 2, 2);
  if ( !v4 )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BA,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)0x8007000ELL);
    return v11;
  }
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  *(_QWORD *)cy = LoadImageW(Library, (LPCWSTR)0x13EC, 1u, v3, v3, 0);
  v6 = *(HICON *)cy;
  if ( ImageList_ReplaceIcon(v4, -1, *(HICON *)cy) == -1 )
  {
    v13 = 452LL;
LABEL_20:
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_9;
  }
  v7 = ImageList_ReplaceIcon(v4, -1, v6);
  *((_DWORD *)this + 143) = v7;
  if ( v7 == -1 )
  {
    v13 = 455LL;
    goto LABEL_20;
  }
  ImageW = (HICON)LoadImageW(Library, (LPCWSTR)0x13ED, 1u, v3, v3, 0);
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>::reset(
    (HICON *)cy,
    ImageW);
  v6 = *(HICON *)cy;
  v9 = ImageList_ReplaceIcon(v4, -1, *(HICON *)cy);
  *((_DWORD *)this + 142) = v9;
  if ( v9 == -1 )
  {
    v13 = 459LL;
    goto LABEL_20;
  }
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  v10 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 51))(
          *((_QWORD *)this + 51),
          &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef181,
          &v16);
  v11 = v10;
  if ( v10 < 0 )
  {
    v14 = 462LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_8;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, struct _IMAGELIST *))(*(_QWORD *)v16 + 48LL))(v16, v4);
  v11 = v10;
  if ( v10 < 0 )
  {
    v14 = 465LL;
    goto LABEL_23;
  }
  v4 = 0LL;
  v11 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
LABEL_9:
  if ( v6 )
    DestroyIcon(v6);
  if ( Library )
    FreeLibrary(Library);
  if ( v4 )
    ImageList_Destroy(v4);
  return v11;
}
