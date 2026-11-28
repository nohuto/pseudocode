/*
 * XREFs of ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x18023BD74
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18023DD1C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18008B950 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Compare@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z @ 0x18023AAE0 (-Compare@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z.c)
 *     ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x18023AB78 (-FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z.c)
 *     ?Allocate@?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z @ 0x18023B7F8 (-Allocate@-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z.c)
 *     ?GetShellProcessHandle@@YAJKPEAPEAX@Z @ 0x18023C338 (-GetShellProcessHandle@@YAJKPEAPEAX@Z.c)
 *     ?IsOn@SystemSettings@@SAHAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@I@Z @ 0x18023E340 (-IsOn@SystemSettings@@SAHAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@I@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartList::CreateBreakawayATProcess(StartList *this, struct Accommodation *a2, int a3)
{
  unsigned int v5; // eax
  int v6; // eax
  const unsigned __int16 *v7; // rcx
  char *v9; // rax
  char *v10; // rbx
  unsigned int v11; // esi
  DWORD v12; // eax
  signed int LastError; // eax
  __int64 v14; // r14
  bool v15; // al
  WCHAR *v16; // rbx
  const wchar_t *v17; // rax
  unsigned int v18; // ecx
  int v19; // r15d
  _PROC_THREAD_ATTRIBUTE_LIST *v20; // r14
  HANDLE ProcessHeap; // rax
  _PROC_THREAD_ATTRIBUTE_LIST *v22; // rax
  BOOL updated; // eax
  _PROC_THREAD_ATTRIBUTE_LIST *v24; // rcx
  HANDLE v25; // rax
  void *Value[2]; // [rsp+50h] [rbp-79h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-69h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-49h] BYREF
  _PROC_THREAD_ATTRIBUTE_LIST *v29; // [rsp+E8h] [rbp+1Fh]
  HANDLE hObject; // [rsp+130h] [rbp+67h] BYREF
  ULONG_PTR Size; // [rsp+138h] [rbp+6Fh] BYREF
  LPWSTR lpCommandLine; // [rsp+148h] [rbp+7Fh] BYREF

  hObject = this;
  Value[1] = (void *)-2LL;
  if ( (unsigned int)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
                       (unsigned __int16 **)a2 + 5,
                       (__int64)L"SystemSetting") )
  {
    v7 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
    if ( !*((_DWORD *)v7 - 4) || !(unsigned int)Accommodation::FindProcess(v7, &hObject) )
      goto LABEL_9;
    CloseHandle(hObject);
    v6 = 1;
  }
  else
  {
    v5 = _wtoi(*((const wchar_t **)a2 + 3));
    if ( v5 >= 0x16 )
      goto LABEL_9;
    v6 = SystemSettings::IsOn(a2, v5);
  }
  if ( v6 )
    return 0LL;
LABEL_9:
  hObject = 0LL;
  if ( StringCchLengthW((const unsigned __int16 *)StartList::_atBrokerExe, 0x7FFFFFFFuLL, (unsigned __int64 *)&hObject) < 0 )
    return 2147500037LL;
  v9 = (char *)hObject + 260;
  if ( (char *)hObject + 260 < hObject )
    return 2147500037LL;
  v10 = (char *)hObject + 260;
  hObject = 0LL;
  if ( ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&hObject, (unsigned __int64)v9) )
  {
    v12 = ExpandEnvironmentStringsW(StartList::_atBrokerExe, (LPWSTR)hObject, (DWORD)v10);
    if ( v12 )
    {
      if ( v12 <= (unsigned __int64)v10 )
      {
        if ( v10 + 22 < v10 || v10 + 282 < v10 + 22 )
        {
          v11 = -2147467259;
        }
        else
        {
          v14 = (__int64)(v10 + 282);
          lpCommandLine = 0LL;
          v15 = ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(
                  &lpCommandLine,
                  (unsigned __int64)(v10 + 282));
          v16 = lpCommandLine;
          if ( v15 )
          {
            v17 = L"/hardwarebuttonlaunch";
            if ( !*((_BYTE *)a2 + 80) )
              v17 = (const wchar_t *)&pszDefault;
            if ( (int)StringCchPrintfW((wchar_t *)lpCommandLine, v14, L"%s /start %s %s", hObject, *(_QWORD *)a2, v17) >= 0 )
            {
              memset_0(&StartupInfo, 0, 0x70uLL);
              StartupInfo.cb = 112;
              v19 = 0;
              v20 = 0LL;
              Size = 0LL;
              v11 = 0;
              if ( a3 )
              {
                if ( (int)GetShellProcessHandle(v18, Value) >= 0 )
                {
                  InitializeProcThreadAttributeList(0LL, 1u, 0, &Size);
                  ProcessHeap = GetProcessHeap();
                  v22 = (_PROC_THREAD_ATTRIBUTE_LIST *)HeapAlloc(ProcessHeap, 0, Size);
                  v20 = v22;
                  if ( v22 )
                  {
                    if ( InitializeProcThreadAttributeList(v22, 1u, 0, &Size) )
                    {
                      v19 = 1;
                      updated = UpdateProcThreadAttribute(v20, 0, 0x20000uLL, Value, 8uLL, 0LL, 0LL);
                      v24 = v29;
                      if ( updated )
                        v24 = v20;
                      v29 = v24;
                    }
                  }
                }
              }
              if ( CreateProcessW(
                     (LPCWSTR)hObject,
                     v16,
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
                v11 = -2147467259;
              }
              if ( v19 )
                DeleteProcThreadAttributeList(v20);
              if ( v20 )
              {
                v25 = GetProcessHeap();
                HeapFree(v25, 0, v20);
              }
            }
            else
            {
              v11 = -2147467259;
            }
          }
          else
          {
            v11 = -2147024882;
          }
          free(v16);
          lpCommandLine = 0LL;
        }
      }
      else
      {
        v11 = -2147024774;
      }
    }
    else
    {
      LastError = GetLastError();
      v11 = LastError;
      if ( LastError > 0 )
        v11 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  free(hObject);
  hObject = 0LL;
  return v11;
}
