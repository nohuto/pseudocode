/*
 * XREFs of ?StartSettingsCopier@SettingsCopier@@SAJXZ @ 0x180227908
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1802270E0 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180040980 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x180224814 (-FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z.c)
 *     ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x18022508C (--1-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ.c)
 *     ?Allocate@?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z @ 0x18022522C (-Allocate@-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z.c)
 *     ?IsProcessInATJob@CATUtils@@SAHPEAX@Z @ 0x180227B0C (-IsProcessInATJob@CATUtils@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 SettingsCopier::StartSettingsCopier(void)
{
  int IsProcessInATJob; // ebx
  char *v2; // rdi
  unsigned int v3; // ebx
  const WCHAR *v4; // rbx
  DWORD v5; // eax
  signed int LastError; // eax
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-49h] BYREF
  __int64 v8; // [rsp+70h] [rbp-31h]
  _STARTUPINFOW StartupInfo; // [rsp+78h] [rbp-29h] BYREF
  HANDLE hObject; // [rsp+108h] [rbp+67h] BYREF
  LPWSTR lpDst; // [rsp+110h] [rbp+6Fh] BYREF

  v8 = -2LL;
  if ( (unsigned int)Accommodation::FindProcess(L"ATBroker.exe", &hObject, 0) )
  {
    IsProcessInATJob = CATUtils::IsProcessInATJob(hObject);
    CloseHandle(hObject);
    if ( IsProcessInATJob )
      return 0LL;
  }
  hObject = 0LL;
  if ( (int)StringCchLengthW(
              (const unsigned __int16 *)StartList::_atBrokerExe,
              0x7FFFFFFFLL,
              (unsigned __int64 *)&hObject) < 0 )
    return 2147500037LL;
  v2 = (char *)hObject + 260;
  if ( (char *)hObject + 260 < hObject )
    return 2147500037LL;
  lpDst = 0LL;
  if ( ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&lpDst, (unsigned __int64)hObject + 260) )
  {
    v4 = lpDst;
    v5 = ExpandEnvironmentStringsW(StartList::_atBrokerExe, lpDst, (DWORD)v2);
    if ( v5 )
    {
      if ( v5 <= (unsigned __int64)v2 )
      {
        if ( v2 + 260 < v2 )
        {
          v3 = -2147467259;
        }
        else
        {
          hObject = 0LL;
          if ( ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&hObject, (unsigned __int64)(v2 + 260)) )
          {
            if ( (int)StringCchPrintfW((unsigned __int16 *)hObject, (__int64)(v2 + 260), L"%s /copy", v4) >= 0
              && (memset_0(&StartupInfo, 0, sizeof(StartupInfo)),
                  StartupInfo.cb = 104,
                  CreateProcessW(v4, (LPWSTR)hObject, 0LL, 0LL, 0, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation)) )
            {
              CloseHandle(ProcessInformation.hProcess);
              CloseHandle(ProcessInformation.hThread);
              v3 = 0;
            }
            else
            {
              v3 = -2147467259;
            }
          }
          else
          {
            v3 = -2147024882;
          }
          ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>(&hObject);
        }
      }
      else
      {
        v3 = -2147024774;
      }
    }
    else
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  else
  {
    v3 = -2147024882;
  }
  ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>((void **)&lpDst);
  return v3;
}
