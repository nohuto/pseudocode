/*
 * XREFs of ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x1800FFB84
 * Callers:
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x1800FF63C (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z @ 0x1803BBC24 (-CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_GetCplInitEvent@@YAPEAXXZ @ 0x1800FF848 (-_GetCplInitEvent@@YAPEAXXZ.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1800FF890 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_AddModule@@YAHPEAUCPLMODULE@@@Z @ 0x1800FFCD8 (-_AddModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180100090 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1803BBE10 (-CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_IsModuleInitialized@@YAHPEBUCPLMODULE@@@Z @ 0x1803BC164 (-_IsModuleInitialized@@YAHPEBUCPLMODULE@@@Z.c)
 */

struct CPLMODULE *__fastcall _FindOrAddCPLModuleInList(
        const struct MINST *a1,
        char *a2,
        int a3,
        void *a4,
        void *a5,
        int *a6)
{
  struct CPLMODULE *Ptr; // rbx
  int v7; // esi
  int v8; // ebp
  char *v12; // rax
  char *v13; // rdi
  __int64 v14; // xmm1_8
  int v16; // edi
  HANDLE CplInitEvent; // rax
  DWORD v18; // eax
  PVOID OldValue; // [rsp+28h] [rbp-40h] BYREF

  Ptr = 0LL;
  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
    if ( g_hacplmLoaded )
    {
      v16 = *(_DWORD *)g_hacplmLoaded;
      while ( --v16 >= 0 )
      {
        Ptr = 0LL;
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
        if ( v16 < *(_DWORD *)g_hacplmLoaded )
        {
          Ptr = (struct CPLMODULE *)g_pfn_DPA_GetPtr(g_hacplmLoaded, v16);
          CPL_AddModuleReference(Ptr);
        }
        LeaveCriticalSection(&g_csCPLLoadedLock);
        if ( Ptr )
        {
          if ( *((_QWORD *)Ptr + 1) == *(_QWORD *)a1 && *((_DWORD *)Ptr + 4) == *((_DWORD *)a1 + 2) )
            break;
          CPL_ReleaseModuleReference(Ptr);
          Ptr = 0LL;
        }
      }
    }
    if ( !Ptr && a3 )
    {
      v12 = (char *)LocalAlloc(0x40u, 0x250uLL);
      v13 = v12;
      if ( v12 )
      {
        *(_DWORD *)v12 = 1;
        *(_OWORD *)(v12 + 8) = *(_OWORD *)a1;
        v14 = *((_QWORD *)a1 + 2);
        *((_DWORD *)v12 + 146) = 0;
        *((_QWORD *)v12 + 3) = v14;
        *((_QWORD *)v12 + 71) = a4;
        *((_QWORD *)v12 + 72) = a5;
        GetModuleFileNameW(*(HMODULE *)a1, (LPWSTR)v12 + 16, 0x104u);
        if ( (unsigned int)IsOS_OS_WOW6432() && Wow64DisableWow64FsRedirection(&OldValue) )
        {
          if ( !PathFileExistsW((LPCWSTR)v13 + 16) )
            StringCchCopyW(v13 + 32, 260LL, a2);
          Wow64RevertWow64FsRedirection(OldValue);
        }
        if ( (unsigned int)_AddModule((struct CPLMODULE *)v13) )
        {
          Ptr = (struct CPLMODULE *)v13;
          *a6 = 1;
        }
        else
        {
          CPL_ReleaseModuleReference((struct CPLMODULE *)v13);
        }
      }
      v7 = 1;
    }
    LeaveCriticalSection(&g_csCPLLoadedLock);
    if ( !Ptr )
      goto LABEL_38;
    if ( v7 || (unsigned int)_IsModuleInitialized(Ptr) )
      return Ptr;
    CplInitEvent = _GetCplInitEvent();
    if ( CplInitEvent )
      v18 = WaitForSingleObject(CplInitEvent, 0x3E8u);
    else
      v18 = -1;
    if ( v18 )
    {
      CPL_ReleaseModuleReference(Ptr);
      Ptr = 0LL;
      if ( v8 >= 5 )
      {
        v7 = 1;
LABEL_38:
        if ( v7 )
          return Ptr;
      }
      else
      {
        ++v8;
      }
    }
    else
    {
      if ( (unsigned int)_IsModuleInitialized(Ptr) )
        return Ptr;
      CPL_ReleaseModuleReference(Ptr);
      Ptr = 0LL;
    }
  }
}
