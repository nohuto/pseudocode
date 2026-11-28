/*
 * XREFs of ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x1802256AC
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1802270E0 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180040980 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??8ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z @ 0x1802246E8 (--8ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z.c)
 *     ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x180224814 (-FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z.c)
 *     ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x18022508C (--1-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ.c)
 *     ?Allocate@?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z @ 0x18022522C (-Allocate@-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z.c)
 *     ?GetShellProcessHandle@@YAJKPEAPEAX@Z @ 0x180225B8C (-GetShellProcessHandle@@YAJKPEAPEAX@Z.c)
 *     ?IsOn@SystemSettings@@SAHAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@I@Z @ 0x1802275EC (-IsOn@SystemSettings@@SAHAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@I@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartList::CreateBreakawayATProcess(StartList *this, const wchar_t **a2, int a3)
{
  unsigned int v5; // eax
  int v6; // eax
  const unsigned __int16 *v7; // rcx
  char *v9; // rdi
  unsigned int v10; // edi
  DWORD v11; // eax
  signed int LastError; // eax
  unsigned __int64 v13; // rax
  __int64 v14; // rdi
  const wchar_t *v15; // rcx
  unsigned int v16; // ecx
  int v17; // r14d
  _PROC_THREAD_ATTRIBUTE_LIST *v18; // rsi
  HANDLE ProcessHeap; // rax
  _PROC_THREAD_ATTRIBUTE_LIST *v20; // rax
  BOOL updated; // eax
  _PROC_THREAD_ATTRIBUTE_LIST *v22; // rcx
  HANDLE v23; // rax
  void *Value[2]; // [rsp+58h] [rbp-69h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+68h] [rbp-59h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+88h] [rbp-39h] BYREF
  _PROC_THREAD_ATTRIBUTE_LIST *v27; // [rsp+F0h] [rbp+2Fh]
  HANDLE hObject; // [rsp+128h] [rbp+67h] BYREF
  LPWSTR lpCommandLine; // [rsp+130h] [rbp+6Fh] BYREF
  ULONG_PTR Size; // [rsp+140h] [rbp+7Fh] BYREF

  hObject = this;
  Value[1] = (void *)-2LL;
  if ( ATL::operator==((__int64)(a2 + 5)) )
  {
    v5 = _wtoi(a2[3]);
    if ( v5 >= 0x16 )
      goto LABEL_9;
    v6 = SystemSettings::IsOn(a2, v5);
  }
  else
  {
    v7 = a2[7];
    if ( !*((_DWORD *)v7 - 4) || !(unsigned int)Accommodation::FindProcess(v7, &hObject, 1) )
      goto LABEL_9;
    CloseHandle(hObject);
    v6 = 1;
  }
  if ( v6 )
    return 0LL;
LABEL_9:
  hObject = 0LL;
  if ( (int)StringCchLengthW(
              (const unsigned __int16 *)StartList::_atBrokerExe,
              0x7FFFFFFFLL,
              (unsigned __int64 *)&hObject) < 0 )
    return 2147500037LL;
  v9 = (char *)hObject + 260;
  if ( (char *)hObject + 260 < hObject )
    return 2147500037LL;
  hObject = 0LL;
  if ( ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&hObject, (unsigned __int64)v9) )
  {
    v11 = ExpandEnvironmentStringsW(StartList::_atBrokerExe, (LPWSTR)hObject, (DWORD)v9);
    if ( v11 )
    {
      if ( v11 <= (unsigned __int64)v9 )
      {
        v13 = (unsigned __int64)(v9 + 22);
        if ( v9 + 22 < v9 || (v14 = (__int64)(v9 + 282), v13 + 260 < v13) )
        {
          v10 = -2147467259;
        }
        else
        {
          lpCommandLine = 0LL;
          if ( ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&lpCommandLine, v13 + 260) )
          {
            v15 = L"/hardwarebuttonlaunch";
            if ( !*((_BYTE *)a2 + 80) )
              v15 = (const wchar_t *)&pszDefault;
            if ( (int)StringCchPrintfW((unsigned __int16 *)lpCommandLine, v14, L"%s /start %s %s", hObject, *a2, v15) >= 0 )
            {
              memset_0(&StartupInfo, 0, 0x70uLL);
              StartupInfo.cb = 112;
              v17 = 0;
              v18 = 0LL;
              Size = 0LL;
              v10 = 0;
              if ( a3 )
              {
                if ( (int)GetShellProcessHandle(v16, Value) >= 0 )
                {
                  InitializeProcThreadAttributeList(0LL, 1u, 0, &Size);
                  ProcessHeap = GetProcessHeap();
                  v20 = (_PROC_THREAD_ATTRIBUTE_LIST *)HeapAlloc(ProcessHeap, 0, Size);
                  v18 = v20;
                  if ( v20 )
                  {
                    if ( InitializeProcThreadAttributeList(v20, 1u, 0, &Size) )
                    {
                      v17 = 1;
                      updated = UpdateProcThreadAttribute(v18, 0, 0x20000uLL, Value, 8uLL, 0LL, 0LL);
                      v22 = v27;
                      if ( updated )
                        v22 = v18;
                      v27 = v22;
                    }
                  }
                }
              }
              if ( CreateProcessW(
                     (LPCWSTR)hObject,
                     lpCommandLine,
                     0LL,
                     0LL,
                     0,
                     0x1080000u,
                     0LL,
                     0LL,
                     &StartupInfo,
                     &ProcessInformation) )
              {
                CloseHandle(ProcessInformation.hProcess);
                CloseHandle(ProcessInformation.hThread);
              }
              else
              {
                v10 = -2147467259;
              }
              if ( v17 )
                DeleteProcThreadAttributeList(v18);
              if ( v18 )
              {
                v23 = GetProcessHeap();
                HeapFree(v23, 0, v18);
              }
            }
            else
            {
              v10 = -2147467259;
            }
          }
          else
          {
            v10 = -2147024882;
          }
          ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>((void **)&lpCommandLine);
        }
      }
      else
      {
        v10 = -2147024774;
      }
    }
    else
    {
      LastError = GetLastError();
      v10 = LastError;
      if ( LastError > 0 )
        v10 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>(&hObject);
  return v10;
}
