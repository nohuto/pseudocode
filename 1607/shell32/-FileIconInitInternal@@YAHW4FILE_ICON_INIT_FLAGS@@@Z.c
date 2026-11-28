/*
 * XREFs of ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180029C64
 * Callers:
 *     FileIconInit @ 0x180029C50 (FileIconInit.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800BE490 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800BFBB0 (Shell_GetCachedImageIndexW.c)
 * Callees:
 *     RefreshOverlayImages @ 0x1800299FC (RefreshOverlayImages.c)
 *     ?_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x18002A020 (-_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x18002A060 (-_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetXLIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x18002A0A0 (-_GetXLIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetJumboIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x18002A0C0 (-_GetJumboIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetSysSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x18002A170 (-_GetSysSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18002A2A8 (-_IsSHILInited@@YAHXZ.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x18002A2EC (-QueryNewMaxIcons@@YAHXZ.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18002A3DC (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x18002A438 (-IsBiDiLocale@@YAHK@Z.c)
 *     IconCacheRestore @ 0x18002A688 (IconCacheRestore.c)
 *     IconCacheCreate @ 0x18002A8BC (IconCacheCreate.c)
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x18002A96C (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     FlushFileClass @ 0x18002AF54 (FlushFileClass.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x18002B05C (-_ShellImageListTerm@@YAX_N@Z.c)
 *     IconCacheDestroy @ 0x18002B0AC (IconCacheDestroy.c)
 *     IsDesktopExplorerProcess @ 0x1800AAD40 (IsDesktopExplorerProcess.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ShellImageListPreload@@YAHXZ @ 0x1802D8518 (-_ShellImageListPreload@@YAHXZ.c)
 */

_BOOL8 __fastcall FileIconInitInternal(char a1)
{
  BOOL v1; // r13d
  int v2; // esi
  int v3; // r12d
  void (__fastcall **v4)(struct tagSIZE *); // rdi
  struct tagSIZE *v5; // rbx
  __int64 v6; // rbp
  int v7; // ebp
  int v8; // r15d
  _RTL_CRITICAL_SECTION *v9; // rax
  __int64 v10; // r14
  BOOL v11; // edi
  __int64 v12; // rbx
  _RTL_CRITICAL_SECTION *v13; // rax
  DWORD *v15; // rbx
  void *v16; // rax
  unsigned int v17; // ebx
  unsigned __int16 *v18; // rcx
  LANGID ThreadUILanguage; // ax
  _RTL_CRITICAL_SECTION *v20; // rax
  _DWORD *SysIcon; // rax
  unsigned __int16 *v22; // rcx
  int v23; // ebx
  _DWORD *v24; // rax
  _RTL_CRITICAL_SECTION *v25; // rax
  bool v26; // cl
  void *pvData; // [rsp+20h] [rbp-88h]
  BOOL v28; // [rsp+30h] [rbp-78h]
  int v29; // [rsp+34h] [rbp-74h]
  DWORD pcbData; // [rsp+38h] [rbp-70h] BYREF
  DWORD pdwType; // [rsp+3Ch] [rbp-6Ch] BYREF
  int v32; // [rsp+40h] [rbp-68h] BYREF
  struct tagSIZE v33[5]; // [rsp+48h] [rbp-60h] BYREF

  v1 = 0;
  v2 = 1;
  v28 = 0;
  v3 = a1 & 1;
  v29 = v3;
  QueryNewMaxIcons();
  v4 = off_1805B2D70;
  v5 = v33;
  v6 = 5LL;
  do
  {
    if ( *v4 == _GetSysSmallIconSizeCB )
    {
      _GetSysSmallIconSizeCB(v5);
    }
    else if ( *v4 == _GetJumboIconSizeCB )
    {
      _GetJumboIconSizeCB(v5);
    }
    else if ( *v4 == _GetSmallIconSizeCB )
    {
      _GetSmallIconSizeCB(v5);
    }
    else if ( *v4 == _GetXLIconSizeCB )
    {
      _GetXLIconSizeCB(v5);
    }
    else if ( *v4 == _GetLargeIconSizeCB )
    {
      _GetLargeIconSizeCB(v5);
    }
    else
    {
      (*v4)(v5);
    }
    ++v5;
    ++v4;
    --v6;
  }
  while ( v6 );
  v7 = SHGetCurColorRes();
  if ( !v7 )
    v7 = *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth();
  if ( v7 <= 8 )
  {
    v8 = 0;
  }
  else if ( v7 >= 24
         || (pdwType = 4,
             pcbData = 4,
             SHRegGetValueFromHKCUHKLM(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"AllowLowerBppSystemImageLists",
               24,
               &pdwType,
               &v32,
               &pcbData))
         || (v8 = v7, !v32) )
  {
    v8 = 32;
  }
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v9);
  v10 = 40LL;
  if ( !(unsigned int)_IsSHILInited() || v7 != *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() )
  {
    v11 = 0;
LABEL_31:
    if ( *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() == -1 )
    {
      *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = 0;
      *(_DWORD *)Global_WindowsStorage_fEndInitialized() = 0;
      v15 = (DWORD *)Global_WindowsStorage_dwThreadInitializing();
      *v15 = GetCurrentThreadId();
      IconCacheDestroy();
      FlushFileClass();
      v16 = (void *)Global_WindowsStorage_afNotRedirected();
      memset_0(v16, 0, 0x2D4uLL);
      *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() = v7;
      *(_DWORD *)Global_WindowsStorage_ccIcon() = v8;
      if ( v7 > 4 && *(int *)Global_WindowsStorage_ccIcon() <= 4 )
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 128;
      else
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 0;
      v17 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      if ( (unsigned int)IsBiDiLocalizedSystemEx(v18)
        || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) )
      {
        v17 |= 0x2000u;
      }
      if ( (int)_InitSysImageLists(v33, v17) >= 0 )
      {
        do
        {
          *(_QWORD *)(v10 + Global_WindowsStorage_Untyped_rgshil()) = *(void **)((char *)&pvData + v10);
          v10 += 8LL;
        }
        while ( v10 < 80 );
        v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
        LeaveCriticalSection(v20);
        if ( (unsigned int)IsDesktopExplorerProcess() )
          v3 = 1;
        if ( !*(_DWORD *)Global_WindowsStorage_iLastSysIcon() )
        {
          SysIcon = (_DWORD *)Global_WindowsStorage_iLastSysIcon();
          if ( v3 )
            *SysIcon = 48;
          else
            *SysIcon = 3;
        }
        if ( (unsigned int)IconCacheCreate() )
        {
          v11 = 1;
          if ( v3 )
          {
            v23 = (unsigned int)IsBiDiLocalizedSystemEx(v22) != 0 ? 0x2000 : 0;
            v24 = (_DWORD *)Global_WindowsStorage_ccIcon();
            if ( !(unsigned int)IconCacheRestore((unsigned int)v23 | *v24) && !(unsigned int)_ShellImageListPreload() )
              v11 = 0;
          }
        }
        RefreshOverlayImages();
        v25 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
        EnterCriticalSection(v25);
        if ( *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() )
          v1 = v11;
        *(_DWORD *)Global_WindowsStorage_fEndInitialized() = 1;
        *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
        if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() && !v11 )
          v2 = 0;
        *(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() = v2;
        *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = v11;
      }
      if ( !v11 && !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() )
        _ShellImageListTerm(v26);
      *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() = -1;
    }
    else
    {
      *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
    }
    goto LABEL_24;
  }
  v11 = 1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized() )
  {
    v12 = 0LL;
    do
    {
      if ( v12 >= 5 )
        break;
      if ( *(LONG *)((char *)&v33[v12].cx + 40LL - (_QWORD)v33 + Global_WindowsStorage_Untyped_rgshil()) != v33[v12].cx
        || *(_DWORD *)(v12 * 8 + Global_WindowsStorage_Untyped_rgshil() + 44) != v33[v12].cy )
      {
        v11 = 0;
      }
      ++v12;
    }
    while ( v11 );
    v3 = v29;
    v1 = v28;
    if ( !v11 )
      goto LABEL_31;
  }
LABEL_24:
  v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v13);
  if ( v1 )
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  return v11;
}
