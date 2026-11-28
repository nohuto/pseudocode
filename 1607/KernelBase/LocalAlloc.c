/*
 * XREFs of LocalAlloc @ 0x1800320A0
 * Callers:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18000EC14 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     K32GetDeviceDriverBaseNameW @ 0x1800168F0 (K32GetDeviceDriverBaseNameW.c)
 *     FindDeviceDriver @ 0x180017228 (FindDeviceDriver.c)
 *     PathAllocCombine @ 0x180026670 (PathAllocCombine.c)
 *     PathCchCombineEx @ 0x1800292B0 (PathCchCombineEx.c)
 *     SHRegOpenUSKeyW @ 0x180031DB0 (SHRegOpenUSKeyW.c)
 *     K32GetProcessImageFileNameW @ 0x180031EB0 (K32GetProcessImageFileNameW.c)
 *     BaseDllFormatMessage @ 0x1800322B4 (BaseDllFormatMessage.c)
 *     StrDupW @ 0x180032A90 (StrDupW.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x1800339B0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x1800345F8 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034798 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     _ExtractVersionResource16WByHandle @ 0x180045E84 (_ExtractVersionResource16WByHandle.c)
 *     GetFileVersionInfoByHandle @ 0x180058230 (GetFileVersionInfoByHandle.c)
 *     K32EnumDeviceDrivers @ 0x180063A90 (K32EnumDeviceDrivers.c)
 *     IsTokenRestricted @ 0x180064850 (IsTokenRestricted.c)
 *     PathAllocCanonicalize @ 0x180067E50 (PathAllocCanonicalize.c)
 *     SHRegCreateUSKeyW @ 0x18006CEB0 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x18006DE30 (K32GetPerformanceInfo.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18006FDD4 (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18006FFA0 (IsTIFileDescriptor.c)
 *     CreateRestrictedToken @ 0x1800706B0 (CreateRestrictedToken.c)
 *     K32GetProcessImageFileNameA @ 0x180079780 (K32GetProcessImageFileNameA.c)
 *     K32GetModuleFileNameExA @ 0x180079950 (K32GetModuleFileNameExA.c)
 *     LoadVersionResource16 @ 0x180099B60 (LoadVersionResource16.c)
 *     StrDupA @ 0x18009FA10 (StrDupA.c)
 *     UnicodeFromAnsi @ 0x18009FFF4 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800A0470 (GetAcceptLanguagesA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800B1068 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800B4DA0 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800B4E40 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800B4F60 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1800B5200 (K32GetModuleBaseNameA.c)
 *     K32GetMappedFileNameA @ 0x1800B5680 (K32GetMappedFileNameA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalAlloc(UINT uFlags, SIZE_T uBytes)
{
  __int16 v3; // bx
  _RTL_HANDLE_TABLE_ENTRY *v4; // rsi
  _RTL_HANDLE_TABLE_ENTRY *v5; // r15
  int v6; // edi
  PVOID v7; // rbx
  int v9; // edi
  PRTL_HANDLE_TABLE_ENTRY Handle; // rax
  _RTL_HANDLE_TABLE_ENTRY *v11; // r12
  _RTL_HANDLE_TABLE_ENTRY *Heap; // rax

  v3 = uFlags;
  v4 = 0LL;
  v5 = 0LL;
  if ( (uFlags & 0xFFFFF08D) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  else
  {
    v6 = 0;
    if ( (uFlags & 0x40) != 0 )
      v6 = 8;
    if ( (uFlags & 2) != 0 )
    {
      RtlLockHeap(BaseHeap);
      v9 = v6 | 0x301;
      Handle = RtlAllocateHandle(&BaseHeapHandleTable, 0LL);
      v11 = Handle;
      if ( Handle )
      {
        v4 = Handle + 1;
        if ( uBytes )
        {
          Heap = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(BaseHeap, v9 | (KernelBaseGlobalData + 1310720), uBytes);
          v5 = Heap;
          if ( Heap )
          {
            RtlSetUserValueHeap(BaseHeap, 1u, Heap, v4);
          }
          else
          {
            LOWORD(v11->Flags) = 1;
            RtlFreeHandle(&BaseHeapHandleTable, v11);
            v11 = 0LL;
            RtlSetLastWin32Error(8u);
          }
        }
        else
        {
          v5 = 0LL;
        }
      }
      else
      {
        RtlSetLastWin32Error(8u);
      }
      RtlUnlockHeap(BaseHeap);
      if ( v11 )
      {
        v11[1].NextFree = v5;
        if ( v5 )
          LOWORD(v11->Flags) = 1;
        else
          LOWORD(v11->Flags) = 9;
        if ( (v3 & 0xF00) != 0 )
          LOWORD(v11->Flags) |= 4u;
        if ( (v3 & 2) != 0 )
          LOWORD(v11->Flags) |= 2u;
        return v4;
      }
      return v5;
    }
    else
    {
      v7 = RtlAllocateHeap(BaseHeap, v6 | (KernelBaseGlobalData + 1310720), uBytes);
      if ( !v7 )
        RtlSetLastWin32Error(8u);
      return v7;
    }
  }
}
