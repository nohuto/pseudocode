/*
 * XREFs of ?FilePlaceholder_BindToPrimaryStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBindCtx@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@PEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D3E3C
 * Callers:
 *     SHELL32_FilePlaceholder_BindToPrimaryStream @ 0x180260970 (SHELL32_FilePlaceholder_BindToPrimaryStream.c)
 *     ?CFSItemResourcesData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C2650 (-CFSItemResourcesData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@AEBU_G.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     BindCtx_GetMode @ 0x1800C3E80 (BindCtx_GetMode.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?BindToFilePlaceholderHandler@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D3080 (-BindToFilePlaceholderHandler@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBi.c)
 *     ?FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAXPEAUIQosRecorder@@@Z @ 0x1803D3F00 (-FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlace.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholder_BindToPrimaryStream(
        struct IShellItem *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  int v11; // ebx
  unsigned int Mode; // eax
  struct _GUID v14; // [rsp+40h] [rbp-48h] BYREF

  *(_QWORD *)&v14.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  v11 = Windows::Internal::FilePlaceholderHelper::BindToFilePlaceholderHandler(
          a1,
          0LL,
          (struct IBindCtx *)&GUID_e6240d00_fecd_40b1_a7e4_8ed12ca335fd,
          &v14);
  if ( v11 >= 0 )
  {
    Mode = BindCtx_GetMode(a2, 0);
    v11 = Windows::Internal::FilePlaceholderHelper::FilePlaceholder_OpenPrimaryStreamSync(
            *(_QWORD *)&v14.Data1,
            a3,
            a4,
            Mode,
            a5,
            a6,
            a7);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v11;
}
