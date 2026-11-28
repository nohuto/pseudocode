/*
 * XREFs of LocalAlloc @ 0x180036CB0
 * Callers:
 *     SHRegOpenUSKeyW @ 0x18000DE30 (SHRegOpenUSKeyW.c)
 *     SHRegCreateUSKeyW @ 0x180010B50 (SHRegCreateUSKeyW.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18001FC50 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     FindDeviceDriver @ 0x180025ED8 (FindDeviceDriver.c)
 *     K32GetDeviceDriverBaseNameW @ 0x180026030 (K32GetDeviceDriverBaseNameW.c)
 *     StrDupW @ 0x1800339A0 (StrDupW.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180034090 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180034BA0 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034D90 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     K32GetProcessImageFileNameW @ 0x180036490 (K32GetProcessImageFileNameW.c)
 *     BaseDllFormatMessage @ 0x1800366F0 (BaseDllFormatMessage.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180036E7C (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCombineEx @ 0x180037590 (PathCchCombineEx.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800493C8 (_ExtractVersionResource16WByHandle.c)
 *     GetFileVersionInfoByHandle @ 0x18005C6B0 (GetFileVersionInfoByHandle.c)
 *     IsTokenRestricted @ 0x180066210 (IsTokenRestricted.c)
 *     K32EnumDeviceDrivers @ 0x180066870 (K32EnumDeviceDrivers.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180068FE8 (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     K32GetPerformanceInfo @ 0x18006C1C0 (K32GetPerformanceInfo.c)
 *     CreateRestrictedToken @ 0x180071FF0 (CreateRestrictedToken.c)
 *     IsFileOwnedByTrustedInstaller @ 0x180073144 (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18007330C (IsTIFileDescriptor.c)
 *     K32GetProcessImageFileNameA @ 0x180085F90 (K32GetProcessImageFileNameA.c)
 *     K32GetModuleFileNameExA @ 0x180086160 (K32GetModuleFileNameExA.c)
 *     LoadVersionResource16 @ 0x1800AB2E8 (LoadVersionResource16.c)
 *     StrDupA @ 0x1800B10D0 (StrDupA.c)
 *     UnicodeFromAnsi @ 0x1800B169C (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800B1B10 (GetAcceptLanguagesA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800C3A68 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800C6D80 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800C6E20 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800C6F40 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1800C71E0 (K32GetModuleBaseNameA.c)
 *     K32GetMappedFileNameA @ 0x1800C7650 (K32GetMappedFileNameA.c)
 *     DeriveCapabilitySidsFromName @ 0x1800D6310 (DeriveCapabilitySidsFromName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalAlloc(UINT uFlags, SIZE_T uBytes)
{
  __int16 v3; // bx
  _RTL_HANDLE_TABLE_ENTRY *v4; // rsi
  _RTL_HANDLE_TABLE_ENTRY *v5; // r15
  int v6; // edi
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
    v6 = 0;
    if ( (uFlags & 0x40) != 0 )
      v6 = 8;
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
