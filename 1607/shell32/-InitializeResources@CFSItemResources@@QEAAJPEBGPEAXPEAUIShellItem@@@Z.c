/*
 * XREFs of ?InitializeResources@CFSItemResources@@QEAAJPEBGPEAXPEAUIShellItem@@@Z @ 0x180193CF8
 * Callers:
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x180193B88 (-CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GU.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHDuplicateHandle@@YAJPEAXPEAPEAX@Z @ 0x18014C614 (-SHDuplicateHandle@@YAJPEAXPEAPEAX@Z.c)
 *     ?GetVolumeFlagsFromHandle@@YAKPEAX@Z @ 0x180193EBC (-GetVolumeFlagsFromHandle@@YAKPEAX@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180193F20 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSItemResources::InitializeResources(
        CFSItemResources *this,
        char *a2,
        void *a3,
        struct IShellItem *a4)
{
  int v7; // ebx
  void **v8; // rsi
  unsigned int VolumeFlagsFromHandle; // eax
  void *v10; // rcx
  _DWORD FileInformation[10]; // [rsp+20h] [rbp-48h] BYREF

  Microsoft::WRL::ComPtr<IShellItem>::operator=((char *)this + 632, a4);
  v7 = StringCchCopyW((char *)this + 112, 260LL, a2);
  if ( v7 >= 0 )
  {
    v8 = (void **)((char *)this + 32);
    v7 = SHDuplicateHandle(a3, (LPHANDLE)this + 4);
    if ( v7 >= 0 )
    {
      VolumeFlagsFromHandle = GetVolumeFlagsFromHandle(*v8);
      v10 = *v8;
      *((_DWORD *)this + 10) = VolumeFlagsFromHandle;
      if ( GetFileInformationByHandleEx(v10, FileBasicInfo, FileInformation, 0x28u) )
      {
        *((_DWORD *)this + 18) = FileInformation[0];
        *((_DWORD *)this + 19) = FileInformation[1];
        *((_DWORD *)this + 20) = FileInformation[4];
        *((_DWORD *)this + 21) = FileInformation[5];
        *((_DWORD *)this + 22) = FileInformation[2];
        *((_DWORD *)this + 23) = FileInformation[3];
      }
    }
  }
  return (unsigned int)v7;
}
