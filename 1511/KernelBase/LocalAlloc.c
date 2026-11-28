/*
 * XREFs of LocalAlloc @ 0x1800267F0
 * Callers:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800054F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     PathCchCombineEx @ 0x180018A00 (PathCchCombineEx.c)
 *     SHRegOpenUSKeyW @ 0x1800234B0 (SHRegOpenUSKeyW.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180023F30 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180024A64 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180024C68 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180025740 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18002598C (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180025A40 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180025C20 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     K32GetProcessImageFileNameW @ 0x180026600 (K32GetProcessImageFileNameW.c)
 *     IsTokenRestricted @ 0x180026A30 (IsTokenRestricted.c)
 *     StrDupW @ 0x180026FE0 (StrDupW.c)
 *     FindDeviceDriver @ 0x180027758 (FindDeviceDriver.c)
 *     BaseDllFormatMessage @ 0x180028124 (BaseDllFormatMessage.c)
 *     PathAllocCombine @ 0x180029C10 (PathAllocCombine.c)
 *     K32GetDeviceDriverBaseNameW @ 0x180029DF0 (K32GetDeviceDriverBaseNameW.c)
 *     _ExtractVersionResource16WByHandle @ 0x180044534 (_ExtractVersionResource16WByHandle.c)
 *     K32GetModuleBaseNameA @ 0x180050FD0 (K32GetModuleBaseNameA.c)
 *     GetFileVersionInfoByHandle @ 0x180053DB0 (GetFileVersionInfoByHandle.c)
 *     K32EnumDeviceDrivers @ 0x18005F940 (K32EnumDeviceDrivers.c)
 *     PathAllocCanonicalize @ 0x180066470 (PathAllocCanonicalize.c)
 *     SHRegCreateUSKeyW @ 0x18006A110 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x18006AFD0 (K32GetPerformanceInfo.c)
 *     CreateRestrictedToken @ 0x18006D8F0 (CreateRestrictedToken.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18006DBAC (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18006DD78 (IsTIFileDescriptor.c)
 *     StrDupA @ 0x1800778F0 (StrDupA.c)
 *     K32GetProcessImageFileNameA @ 0x180079530 (K32GetProcessImageFileNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800797B0 (K32GetModuleFileNameExA.c)
 *     LoadVersionResource16 @ 0x18009B2D0 (LoadVersionResource16.c)
 *     UnicodeFromAnsi @ 0x1800A0ED8 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800A1300 (GetAcceptLanguagesA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800B2178 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800B6270 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800B6310 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800B6440 (K32EnumPageFilesW.c)
 *     K32GetMappedFileNameA @ 0x1800B6AC0 (K32GetMappedFileNameA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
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
