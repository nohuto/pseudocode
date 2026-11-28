/*
 * XREFs of LocalAlloc @ 0x180047080
 * Callers:
 *     _ExtractVersionResource16WByHandle @ 0x1800083A8 (_ExtractVersionResource16WByHandle.c)
 *     GetFileVersionInfoByHandle @ 0x180021AB0 (GetFileVersionInfoByHandle.c)
 *     IsTIFileDescriptor @ 0x1800224DC (IsTIFileDescriptor.c)
 *     IsFileOwnedByTrustedInstaller @ 0x180022614 (IsFileOwnedByTrustedInstaller.c)
 *     PathCchCombineEx @ 0x180043EC0 (PathCchCombineEx.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180046644 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     BaseDllFormatMessage @ 0x1800467F0 (BaseDllFormatMessage.c)
 *     K32GetProcessImageFileNameW @ 0x180046E90 (K32GetProcessImageFileNameW.c)
 *     StrDupW @ 0x180047550 (StrDupW.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180047A10 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180048408 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180048558 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     SHRegOpenUSKeyW @ 0x180049EB0 (SHRegOpenUSKeyW.c)
 *     FindDeviceDriver @ 0x18004A100 (FindDeviceDriver.c)
 *     K32GetDeviceDriverBaseNameW @ 0x18004B9A0 (K32GetDeviceDriverBaseNameW.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800519AC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180069328 (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     K32EnumDeviceDrivers @ 0x18006C0F0 (K32EnumDeviceDrivers.c)
 *     IsTokenRestricted @ 0x18006CFF0 (IsTokenRestricted.c)
 *     K32GetPerformanceInfo @ 0x18006D090 (K32GetPerformanceInfo.c)
 *     SHRegCreateUSKeyW @ 0x180075FE0 (SHRegCreateUSKeyW.c)
 *     CreateRestrictedToken @ 0x1800794D0 (CreateRestrictedToken.c)
 *     StrDupA @ 0x180083200 (StrDupA.c)
 *     LoadVersionResource16 @ 0x1800ACB0C (LoadVersionResource16.c)
 *     UnicodeFromAnsi @ 0x1800B35A4 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800B3AD0 (GetAcceptLanguagesA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800C68AC (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800CB190 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800CB230 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800CB350 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1800CB5F0 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800CB6A0 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800CBA60 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800CBC00 (K32GetMappedFileNameA.c)
 *     DeriveCapabilitySidsFromName @ 0x1800DF810 (DeriveCapabilitySidsFromName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalAlloc(UINT uFlags, SIZE_T uBytes)
{
  __int16 v3; // di
  _RTL_HANDLE_TABLE_ENTRY *v4; // rsi
  _RTL_HANDLE_TABLE_ENTRY *v5; // r15
  UINT v6; // ebx
  PVOID v7; // rbx
  PRTL_HANDLE_TABLE_ENTRY Handle; // rax
  _RTL_HANDLE_TABLE_ENTRY *v10; // r12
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
    v6 = (uFlags >> 3) & 8;
    if ( (uFlags & 2) != 0 )
    {
      RtlLockHeap(BaseHeap);
      Handle = RtlAllocateHandle(&BaseHeapHandleTable, 0LL);
      v10 = Handle;
      if ( Handle )
      {
        v4 = Handle + 1;
        if ( uBytes )
        {
          Heap = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(
                                              BaseHeap,
                                              v6 | (KernelBaseGlobalData + 1310720) | 0x301,
                                              uBytes);
          v5 = Heap;
          if ( Heap )
          {
            RtlSetUserValueHeap(BaseHeap, 1u, Heap, v4);
          }
          else
          {
            LOWORD(v10->Flags) = 1;
            RtlFreeHandle(&BaseHeapHandleTable, v10);
            v10 = 0LL;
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
      if ( v10 )
      {
        v10[1].NextFree = v5;
        if ( v5 )
          LOWORD(v10->Flags) = 1;
        else
          LOWORD(v10->Flags) = 9;
        if ( (v3 & 0xF00) != 0 )
          LOWORD(v10->Flags) |= 4u;
        if ( (v3 & 2) != 0 )
          LOWORD(v10->Flags) |= 2u;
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
