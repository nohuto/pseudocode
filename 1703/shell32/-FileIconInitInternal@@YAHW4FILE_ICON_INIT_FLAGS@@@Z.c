/*
 * XREFs of ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18009A380
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x180035180 (Shell_GetCachedImageIndexW.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18007828C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     FileIconInit @ 0x18009A010 (FileIconInit.c)
 * Callees:
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     RefreshOverlayImages @ 0x18009A0D0 (RefreshOverlayImages.c)
 *     ?_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x18009A740 (-_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x18009A780 (-_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetXLIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x18009A7C0 (-_GetXLIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetJumboIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x18009A7D0 (-_GetJumboIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetSysSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x18009A870 (-_GetSysSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18009A904 (-_IsSHILInited@@YAHXZ.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x18009A944 (-QueryNewMaxIcons@@YAHXZ.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18009AA28 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x18009AA88 (-IsBiDiLocale@@YAHK@Z.c)
 *     IconCacheRestore @ 0x18009AF28 (IconCacheRestore.c)
 *     IconCacheCreate @ 0x18009B148 (IconCacheCreate.c)
 *     IsDesktopExplorerProcess @ 0x18009B510 (IsDesktopExplorerProcess.c)
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x18009B52C (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     FlushFileClass @ 0x18009B7D4 (FlushFileClass.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x18009B888 (-_ShellImageListTerm@@YAX_N@Z.c)
 *     IconCacheDestroy @ 0x18009B8D4 (IconCacheDestroy.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_ShellImageListPreload@@YAHXZ @ 0x180228B54 (-_ShellImageListPreload@@YAHXZ.c)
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
  char *v12; // rdx
  __int64 v13; // rbx
  unsigned __int64 cx; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  _RTL_CRITICAL_SECTION *v17; // rax
  DWORD *v19; // rbx
  void *v20; // rax
  unsigned int v21; // ebx
  unsigned __int16 *v22; // rcx
  LANGID ThreadUILanguage; // ax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  _RTL_CRITICAL_SECTION *v27; // rax
  _DWORD *SysIcon; // rax
  unsigned __int16 *v29; // rcx
  int v30; // ebx
  _DWORD *v31; // rax
  _RTL_CRITICAL_SECTION *v32; // rax
  bool v33; // cl
  void *pvData; // [rsp+20h] [rbp-88h]
  BOOL v35; // [rsp+30h] [rbp-78h]
  int v36; // [rsp+34h] [rbp-74h]
  DWORD pcbData; // [rsp+38h] [rbp-70h] BYREF
  DWORD pdwType; // [rsp+3Ch] [rbp-6Ch] BYREF
  int v39; // [rsp+40h] [rbp-68h] BYREF
  struct tagSIZE v40[5]; // [rsp+48h] [rbp-60h] BYREF

  v1 = 0;
  v2 = 1;
  v35 = 0;
  v3 = a1 & 1;
  v36 = v3;
  QueryNewMaxIcons();
  v4 = off_1805037C8;
  v5 = v40;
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
               &v39,
               &pcbData))
         || (v8 = v7, !v39) )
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
      v19 = (DWORD *)Global_WindowsStorage_dwThreadInitializing();
      *v19 = GetCurrentThreadId();
      IconCacheDestroy();
      FlushFileClass();
      v20 = (void *)Global_WindowsStorage_afNotRedirected();
      memset_0(v20, 0, 0x2D4uLL);
      *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() = v7;
      *(_DWORD *)Global_WindowsStorage_ccIcon() = v8;
      if ( v7 > 4 && *(int *)Global_WindowsStorage_ccIcon() <= 4 )
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 128;
      else
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 0;
      v21 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      if ( (unsigned int)IsBiDiLocalizedSystemEx(v22)
        || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) )
      {
        v21 |= 0x2000u;
      }
      if ( (int)_InitSysImageLists(v40, v21) >= 0 )
      {
        do
        {
          v26 = Global_WindowsStorage_Untyped_rgshil(v25, v24);
          v25 = *(__int64 *)((char *)&pvData + v10);
          *(_QWORD *)(v10 + v26) = v25;
          v10 += 8LL;
        }
        while ( v10 < 80 );
        v27 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
        LeaveCriticalSection(v27);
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
            v30 = (unsigned int)IsBiDiLocalizedSystemEx(v29) != 0 ? 0x2000 : 0;
            v31 = (_DWORD *)Global_WindowsStorage_ccIcon();
            if ( !(unsigned int)IconCacheRestore((unsigned int)v30 | *v31) && !(unsigned int)_ShellImageListPreload() )
              v11 = 0;
          }
        }
        RefreshOverlayImages();
        v32 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
        EnterCriticalSection(v32);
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
        _ShellImageListTerm(v33);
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
    v13 = 0LL;
    cx = (unsigned __int64)v40;
    do
    {
      if ( v13 >= 5 )
        break;
      v15 = Global_WindowsStorage_Untyped_rgshil(cx, v12);
      cx = (unsigned int)v40[v13].cx;
      v12 = (char *)&v40[v13] + 40LL - (_QWORD)v40;
      if ( *(_DWORD *)&v12[v15] == (_DWORD)cx )
      {
        v16 = Global_WindowsStorage_Untyped_rgshil(cx, v12);
        cx = (unsigned int)v40[v13].cy;
        if ( *(_DWORD *)(v13 * 8 + v16 + 44) == (_DWORD)cx )
          continue;
      }
      v11 = 0;
      ++v13;
    }
    while ( v11 );
    v3 = v36;
    v1 = v35;
    if ( !v11 )
      goto LABEL_31;
  }
LABEL_24:
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v17);
  if ( v1 )
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  return v11;
}
