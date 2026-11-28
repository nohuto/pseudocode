/*
 * XREFs of ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800933F4
 * Callers:
 *     FileIconInit @ 0x180093300 (FileIconInit.c)
 *     Shell_GetCachedImageIndexW @ 0x180097F10 (Shell_GetCachedImageIndexW.c)
 * Callees:
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     IconCacheRestore @ 0x180075ED0 (IconCacheRestore.c)
 *     IsDesktopExplorerProcess @ 0x180084160 (IsDesktopExplorerProcess.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x180084534 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180084594 (-IsBiDiLocale@@YAHK@Z.c)
 *     IconCacheCreate @ 0x180084858 (IconCacheCreate.c)
 *     FlushFileClass @ 0x18008BB0C (FlushFileClass.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x180091788 (-_ShellImageListTerm@@YAX_N@Z.c)
 *     IconCacheDestroy @ 0x1800917D4 (IconCacheDestroy.c)
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x180093054 (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x180093310 (-QueryNewMaxIcons@@YAHXZ.c)
 *     ?_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x1800937F0 (-_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetXLIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x180093830 (-_GetXLIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetJumboIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x180093840 (-_GetJumboIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?GetExtraSmallIconSize@@YAXPEAUtagSIZE@@@Z @ 0x180093850 (-GetExtraSmallIconSize@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetSysSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x180093910 (-_GetSysSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     RefreshOverlayImages @ 0x180093CF4 (RefreshOverlayImages.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x180093E6C (-_IsSHILInited@@YAHXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_ShellImageListPreload@@YAHXZ @ 0x18022A5E8 (-_ShellImageListPreload@@YAHXZ.c)
 */

__int64 __fastcall FileIconInitInternal(char a1)
{
  int v1; // esi
  unsigned int v2; // r12d
  int v3; // r15d
  void (__fastcall **v4)(struct tagSIZE *); // rdi
  struct tagSIZE *v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rcx
  int v8; // ebp
  int v9; // r14d
  _RTL_CRITICAL_SECTION *v10; // rax
  unsigned int v11; // edi
  char *v12; // rdx
  __int64 cx; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  _RTL_CRITICAL_SECTION *v17; // rax
  DWORD *v19; // rbx
  void *v20; // rax
  unsigned int v21; // ebx
  unsigned __int16 *v22; // rcx
  LANGID ThreadUILanguage; // ax
  __int64 v24; // rdx
  void *v25; // rcx
  __int64 i; // rbx
  __int64 v27; // rax
  _RTL_CRITICAL_SECTION *v28; // rax
  _DWORD *SysIcon; // rax
  unsigned __int16 *v30; // rcx
  int v31; // ebx
  _DWORD *v32; // rax
  __int64 v33; // rcx
  _RTL_CRITICAL_SECTION *v34; // rax
  void *v35[2]; // [rsp+10h] [rbp-98h]
  DWORD pcbData; // [rsp+34h] [rbp-74h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-70h] BYREF
  int pvData; // [rsp+3Ch] [rbp-6Ch] BYREF
  struct tagSIZE v39[6]; // [rsp+40h] [rbp-68h] BYREF

  v1 = 1;
  v2 = 0;
  v3 = a1 & 1;
  QueryNewMaxIcons();
  v4 = off_180502B78;
  v5 = v39;
  v6 = 6LL;
  do
  {
    if ( *v4 == _GetXLIconSizeCB )
    {
      _GetXLIconSizeCB(v5);
    }
    else if ( *v4 == _GetSysSmallIconSizeCB )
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
    else if ( *v4 == GetExtraSmallIconSize )
    {
      GetExtraSmallIconSize(v5);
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
  v8 = SHGetCurColorRes();
  if ( !v8 )
    v8 = *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth();
  if ( v8 <= 8 )
  {
    v9 = 0;
  }
  else if ( v8 >= 24
         || (pdwType = 4,
             pcbData = 4,
             SHRegGetValueFromHKCUHKLM(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"AllowLowerBppSystemImageLists",
               24,
               &pdwType,
               &pvData,
               &pcbData))
         || (v9 = v8, !pvData) )
  {
    v9 = 32;
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v7);
  EnterCriticalSection(v10);
  if ( !(unsigned int)_IsSHILInited() || v8 != *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() )
  {
    v11 = 0;
LABEL_32:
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
      *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() = v8;
      *(_DWORD *)Global_WindowsStorage_ccIcon() = v9;
      if ( v8 > 4 && *(int *)Global_WindowsStorage_ccIcon() <= 4 )
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 128;
      else
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 0;
      v21 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      if ( (unsigned int)IsBiDiLocalizedSystemEx(v22)
        || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) )
      {
        v21 |= 0x2000u;
      }
      if ( (int)_InitSysImageLists(v39, v21) >= 0 )
      {
        for ( i = 6LL; i < 12; ++i )
        {
          v27 = Global_WindowsStorage_Untyped_rgshil(v25, v24);
          v25 = v35[i];
          *(_QWORD *)(i * 8 + v27) = v25;
        }
        v28 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v25);
        LeaveCriticalSection(v28);
        if ( IsDesktopExplorerProcess() )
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
          if ( !v3
            || (v31 = (unsigned int)IsBiDiLocalizedSystemEx(v30) != 0 ? 0x2000 : 0,
                v32 = (_DWORD *)Global_WindowsStorage_ccIcon(),
                IconCacheRestore((unsigned int)v31 | *v32))
            || (v11 = 0, (unsigned int)_ShellImageListPreload()) )
          {
            v11 = 1;
          }
        }
        RefreshOverlayImages();
        v34 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v33);
        EnterCriticalSection(v34);
        if ( *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() )
          v2 = v11;
        *(_DWORD *)Global_WindowsStorage_fEndInitialized() = 1;
        *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
        if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() && !v11 )
          v1 = 0;
        *(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() = v1;
        *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = v11;
      }
      if ( !v11 && !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() )
        _ShellImageListTerm();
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
    v14 = 0LL;
    do
    {
      if ( v14 >= 6 )
        break;
      v15 = Global_WindowsStorage_Untyped_rgshil(cx, v12);
      cx = (unsigned int)v39[v14].cx;
      v12 = (char *)&v39[v14] + 48LL - (_QWORD)v39;
      if ( *(_DWORD *)&v12[v15] == (_DWORD)cx )
      {
        v16 = Global_WindowsStorage_Untyped_rgshil(cx, v12);
        cx = (unsigned int)v39[v14].cy;
        if ( *(_DWORD *)(v14 * 8 + v16 + 52) == (_DWORD)cx )
          continue;
      }
      v11 = 0;
      ++v14;
    }
    while ( v11 );
    v2 = 0;
    if ( !v11 )
      goto LABEL_32;
  }
LABEL_24:
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(cx);
  LeaveCriticalSection(v17);
  if ( v2 )
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  return v11;
}
