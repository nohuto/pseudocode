/*
 * XREFs of ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180070874
 * Callers:
 *     FileIconInit @ 0x180070860 (FileIconInit.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800ECBF0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 * Callees:
 *     IconCacheRestore @ 0x18006DADC (IconCacheRestore.c)
 *     IsBiDiLocalizedSystemEx @ 0x18006DF38 (IsBiDiLocalizedSystemEx.c)
 *     IsBiDiLocale @ 0x18006DF94 (IsBiDiLocale.c)
 *     RefreshOverlayImages @ 0x1800704EC (RefreshOverlayImages.c)
 *     ?_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x180070C40 (-_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x180070C80 (-_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetXLIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x180070CC0 (-_GetXLIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetJumboIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x180070CE0 (-_GetJumboIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetSysSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x180070D90 (-_GetSysSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x180070EE8 (-_IsSHILInited@@YAHXZ.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x180070F2C (-QueryNewMaxIcons@@YAHXZ.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x1800BAED0 (-_ShellImageListTerm@@YAX_N@Z.c)
 *     IconCacheDestroy @ 0x1800BAF20 (IconCacheDestroy.c)
 *     IsDesktopExplorerProcess @ 0x1800BB660 (IsDesktopExplorerProcess.c)
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x1800BE094 (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     FlushFileClass @ 0x1800C9264 (FlushFileClass.c)
 *     IconCacheCreate @ 0x1800D8CFC (IconCacheCreate.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_ShellImageListPreload@@YAHXZ @ 0x180278CF0 (-_ShellImageListPreload@@YAHXZ.c)
 */

_BOOL8 __fastcall FileIconInitInternal(char a1)
{
  BOOL v1; // r13d
  int v2; // esi
  int v3; // r12d
  void (__fastcall **v4)(struct tagSIZE *); // r14
  struct tagSIZE *v5; // rbx
  __int64 v6; // rbp
  void (__fastcall *v7)(struct tagSIZE *); // rdi
  int v8; // ebp
  int v9; // r15d
  _RTL_CRITICAL_SECTION *v10; // rax
  __int64 v11; // r14
  BOOL v12; // edi
  char *v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rbx
  unsigned __int64 cx; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  _RTL_CRITICAL_SECTION *v19; // rax
  DWORD *v21; // rbx
  void *v22; // rax
  unsigned int v23; // ebx
  LANGID ThreadUILanguage; // ax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rax
  _RTL_CRITICAL_SECTION *v29; // rax
  _DWORD *SysIcon; // rax
  int v31; // ebx
  _DWORD *v32; // rax
  _RTL_CRITICAL_SECTION *v33; // rax
  bool v34; // cl
  void *pvData; // [rsp+20h] [rbp-88h]
  BOOL v36; // [rsp+30h] [rbp-78h]
  int v37; // [rsp+34h] [rbp-74h]
  DWORD pdwType; // [rsp+38h] [rbp-70h] BYREF
  DWORD pcbData; // [rsp+3Ch] [rbp-6Ch] BYREF
  int v40; // [rsp+40h] [rbp-68h] BYREF
  struct tagSIZE v41[5]; // [rsp+48h] [rbp-60h] BYREF

  v1 = 0;
  v2 = 1;
  v36 = 0;
  v3 = a1 & 1;
  v37 = v3;
  QueryNewMaxIcons();
  v4 = off_18062CF40;
  v5 = v41;
  v6 = 5LL;
  do
  {
    v7 = *v4;
    if ( *v4 == _GetSysSmallIconSizeCB )
    {
      _GetSysSmallIconSizeCB(v5);
    }
    else if ( v7 == _GetJumboIconSizeCB )
    {
      _GetJumboIconSizeCB(v5);
    }
    else if ( v7 == _GetSmallIconSizeCB )
    {
      _GetSmallIconSizeCB(v5);
    }
    else if ( v7 == _GetXLIconSizeCB )
    {
      _GetXLIconSizeCB(v5);
    }
    else if ( v7 == _GetLargeIconSizeCB )
    {
      _GetLargeIconSizeCB(v5);
    }
    else
    {
      v7(v5);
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
               &v40,
               &pcbData))
         || (v9 = v8, !v40) )
  {
    v9 = 32;
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v10);
  v11 = 40LL;
  if ( !(unsigned int)_IsSHILInited() || v8 != *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() )
  {
    v12 = 0;
LABEL_31:
    if ( *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() == -1 )
    {
      *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = 0;
      *(_DWORD *)Global_WindowsStorage_fEndInitialized() = 0;
      v21 = (DWORD *)Global_WindowsStorage_dwThreadInitializing();
      *v21 = GetCurrentThreadId();
      IconCacheDestroy();
      FlushFileClass();
      v22 = (void *)Global_WindowsStorage_afNotRedirected();
      memset_0(v22, 0, 0x2D4uLL);
      *(_DWORD *)Global_WindowsStorage_iLastSystemColorDepth() = v8;
      *(_DWORD *)Global_WindowsStorage_ccIcon() = v9;
      if ( v8 > 4 && *(int *)Global_WindowsStorage_ccIcon() <= 4 )
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 128;
      else
        *(_DWORD *)Global_WindowsStorage_lrFlags() = 0;
      v23 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      if ( (unsigned int)IsBiDiLocalizedSystemEx()
        || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) )
      {
        v23 |= 0x2000u;
      }
      if ( (int)_InitSysImageLists(v41, v23) >= 0 )
      {
        do
        {
          v28 = Global_WindowsStorage_Untyped_rgshil(v26, v25, v27);
          v26 = *(__int64 *)((char *)&pvData + v11);
          *(_QWORD *)(v11 + v28) = v26;
          v11 += 8LL;
        }
        while ( v11 < 80 );
        v29 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
        LeaveCriticalSection(v29);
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
          v12 = 1;
          if ( v3 )
          {
            v31 = (unsigned int)IsBiDiLocalizedSystemEx() != 0 ? 0x2000 : 0;
            v32 = (_DWORD *)Global_WindowsStorage_ccIcon();
            if ( !(unsigned int)IconCacheRestore((unsigned int)v31 | *v32) && !(unsigned int)_ShellImageListPreload() )
              v12 = 0;
          }
        }
        RefreshOverlayImages();
        v33 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
        EnterCriticalSection(v33);
        if ( *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() )
          v1 = v12;
        *(_DWORD *)Global_WindowsStorage_fEndInitialized() = 1;
        *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
        if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() && !v12 )
          v2 = 0;
        *(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() = v2;
        *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() = v12;
      }
      if ( !v12 && !*(_DWORD *)Global_WindowsStorage_fIconCacheHasBeenSuccessfullyCreated() )
        _ShellImageListTerm(v34);
      *(_DWORD *)Global_WindowsStorage_dwThreadInitializing() = -1;
    }
    else
    {
      *(_DWORD *)Global_WindowsStorage_fNeedsInitBroadcast() = 1;
    }
    goto LABEL_24;
  }
  v12 = 1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized() )
  {
    v15 = 0LL;
    cx = (unsigned __int64)v41;
    do
    {
      if ( v15 >= 5 )
        break;
      v17 = Global_WindowsStorage_Untyped_rgshil(cx, v13, v14);
      cx = (unsigned int)v41[v15].cx;
      v13 = (char *)&v41[v15] + 40LL - (_QWORD)v41;
      if ( *(_DWORD *)&v13[v17] == (_DWORD)cx )
      {
        v18 = Global_WindowsStorage_Untyped_rgshil(cx, v13, v14);
        cx = (unsigned int)v41[v15].cy;
        if ( *(_DWORD *)(v15 * 8 + v18 + 44) == (_DWORD)cx )
          continue;
      }
      v12 = 0;
      ++v15;
    }
    while ( v12 );
    v3 = v37;
    v1 = v36;
    if ( !v12 )
      goto LABEL_31;
  }
LABEL_24:
  v19 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v19);
  if ( v1 )
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  return v12;
}
