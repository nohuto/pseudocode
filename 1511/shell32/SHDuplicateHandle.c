/*
 * XREFs of SHDuplicateHandle @ 0x180151FC4
 * Callers:
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180134E8C (-CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     NotifyLinkTrackingServiceOfMove @ 0x18022439C (NotifyLinkTrackingServiceOfMove.c)
 *     ?GetFileHandle@CFSItemResources@@UEAAJPEAPEAX@Z @ 0x180437950 (-GetFileHandle@CFSItemResources@@UEAAJPEAPEAX@Z.c)
 *     ?InitializeResources@CFSItemResources@@QEAAJPEBGPEAXPEAUIShellItem@@@Z @ 0x180437D34 (-InitializeResources@CFSItemResources@@QEAAJPEBGPEAXPEAUIShellItem@@@Z.c)
 *     ?_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z @ 0x18043CA7C (-_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z.c)
 *     ?s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18043F8DC (-s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCancelEvent@CRunnableTask@@UEAAJPEAPEAX@Z @ 0x180508CB0 (-GetCancelEvent@CRunnableTask@@UEAAJPEAPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall SHDuplicateHandle(HANDLE hSourceHandle, LPHANDLE lpTargetHandle)
{
  unsigned int v4; // ebx
  HANDLE CurrentProcess; // rax

  *lpTargetHandle = (HANDLE)-1LL;
  v4 = -2147024809;
  if ( hSourceHandle != (HANDLE)-1LL )
  {
    CurrentProcess = GetCurrentProcess();
    v4 = 0;
    if ( !DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, lpTargetHandle, 0, 0, 2u) )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v4;
}
