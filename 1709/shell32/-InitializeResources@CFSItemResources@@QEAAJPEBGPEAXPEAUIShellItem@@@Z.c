/*
 * XREFs of ?InitializeResources@CFSItemResources@@QEAAJPEBGPEAXPEAUIShellItem@@@Z @ 0x1803C7AAC
 * Callers:
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x1803C5704 (-CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800BDF10 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800FAE54 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?SHDuplicateHandle@@YAJPEAXPEAPEAX@Z @ 0x1800FD088 (-SHDuplicateHandle@@YAJPEAXPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x18037CB14 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     ?GetVolumeFlagsFromHandle@@YAKPEAX@Z @ 0x1803C79B0 (-GetVolumeFlagsFromHandle@@YAKPEAX@Z.c)
 */

__int64 __fastcall CFSItemResources::InitializeResources(
        CFSItemResources *this,
        unsigned __int16 *a2,
        void *a3,
        struct IShellItem *a4)
{
  void **v7; // rax
  void **v8; // rsi
  unsigned int v9; // ebx
  void **v11; // rsi
  int v12; // eax
  int VolumeFlagsFromHandle; // eax
  void *v14; // rcx
  HLOCAL hMem; // [rsp+20h] [rbp-68h] BYREF
  _DWORD FileInformation[10]; // [rsp+28h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 15, (__int64)a4);
  v7 = (void **)wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
                  &hMem,
                  a2,
                  -1LL);
  v8 = v7;
  if ( (void **)((char *)this + 112) != v7 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 14,
      *v7);
    *v8 = 0LL;
  }
  if ( hMem )
    LocalFree(hMem);
  if ( !*((_QWORD *)this + 14) )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64A,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
      (const char *)0x8007000ELL);
    return v9;
  }
  v11 = (void **)((char *)this + 32);
  v12 = SHDuplicateHandle(a3, (LPHANDLE)this + 4);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x64C,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
      (const char *)(unsigned int)v12);
    return v9;
  }
  VolumeFlagsFromHandle = GetVolumeFlagsFromHandle(*v11);
  v14 = *v11;
  *((_DWORD *)this + 10) = VolumeFlagsFromHandle;
  if ( GetFileInformationByHandleEx(v14, FileBasicInfo, FileInformation, 0x28u) )
  {
    *((_DWORD *)this + 18) = FileInformation[0];
    *((_DWORD *)this + 19) = FileInformation[1];
    *((_DWORD *)this + 20) = FileInformation[4];
    *((_DWORD *)this + 21) = FileInformation[5];
    *((_DWORD *)this + 22) = FileInformation[2];
    *((_DWORD *)this + 23) = FileInformation[3];
  }
  return 0LL;
}
