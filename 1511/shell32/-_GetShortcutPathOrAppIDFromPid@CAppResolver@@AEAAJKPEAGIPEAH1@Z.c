/*
 * XREFs of ?_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z @ 0x1800F5524
 * Callers:
 *     ?GetShortcutForProcess@CAppResolver@@UEAAJKPEAPEAUIShellItem@@@Z @ 0x180007C80 (-GetShortcutForProcess@CAppResolver@@UEAAJKPEAPEAUIShellItem@@@Z.c)
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800F6650 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F68B0 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 * Callees:
 *     GetFileIL @ 0x1800108CC (GetFileIL.c)
 *     ?IsPIDLowIL@@YAJK@Z @ 0x180018CDC (-IsPIDLowIL@@YAJK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsAppIDBlockedFromTaskbarPinning@CAppResolverExclusionFilter@@UEAA_NPEBG@Z @ 0x1800F1530 (-IsAppIDBlockedFromTaskbarPinning@CAppResolverExclusionFilter@@UEAA_NPEBG@Z.c)
 *     sub_1800F2BA0 @ 0x1800F2BA0 (sub_1800F2BA0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::_GetShortcutPathOrAppIDFromPid(
        CAppResolver *this,
        DWORD a2,
        unsigned __int16 *a3,
        DWORD a4,
        int *a5,
        int *a6)
{
  int *v6; // r14
  int *v7; // rdi
  unsigned __int16 *v8; // r15
  signed int v11; // ebx
  HANDLE v12; // r12
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // rsi
  NTSTATUS InformationProcess; // eax
  signed int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  CAppResolverExclusionFilter *v19; // rbx
  char (__fastcall *v20)(CAppResolverExclusionFilter *, const unsigned __int16 *); // rbp
  char IsAppIDBlockedFromTaskbarPinning; // al
  BOOL v22; // eax
  int v23; // eax
  int FileIL; // eax
  bool v25; // zf
  int v27; // [rsp+20h] [rbp-48h]
  int v28; // [rsp+20h] [rbp-48h]
  int v29; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD v32; // [rsp+88h] [rbp+20h] BYREF

  v32 = a4;
  v6 = a5;
  v7 = a6;
  v8 = a3;
  *a5 = 0;
  if ( v7 )
    *v7 = 0;
  v11 = -2147467259;
  v12 = OpenProcess(0x1000u, 0, a2);
  if ( v12 )
  {
    v13 = (unsigned __int16 *)LocalAlloc(0x40u, 0x210uLL);
    v14 = v13;
    if ( !v13 )
    {
      v11 = -2147024882;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x777,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)0x8007000ELL,
        v27);
LABEL_38:
      CloseHandle(v12);
      return (unsigned int)v11;
    }
    InformationProcess = NtQueryInformationProcess(v12, ProcessWindowInformation, v13, 0x210u, 0LL);
    v16 = RtlNtStatusToDosError(InformationProcess);
    v11 = v16;
    if ( v16 > 0 )
      v11 = (unsigned __int16)v16 | 0x80070000;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x77A,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v11,
        v28);
LABEL_37:
      LocalFree(v14);
      goto LABEL_38;
    }
    v11 = -2147467259;
    if ( (*(_DWORD *)v14 & 0x800) == 0 && (*(_DWORD *)v14 & 0x1000) == 0 || !v14[2] )
      goto LABEL_37;
    v17 = v14[2] >> 1;
    if ( (unsigned int)v17 > 0x103 )
      v17 = 259LL;
    v14[v17 + 3] = 0;
    v18 = (*(_DWORD *)v14 >> 12) & 1;
    *v6 = v18;
    if ( v7 )
    {
      v22 = 1;
      if ( (*(_DWORD *)v14 & 0x2000) == 0 )
      {
        if ( !v18
          || ((v19 = *(CAppResolverExclusionFilter **)(*((_QWORD *)this + 13) + 24LL),
               v20 = *(char (__fastcall **)(CAppResolverExclusionFilter *, const unsigned __int16 *))(*(_QWORD *)v19 + 32LL),
               v20 != CAppResolverExclusionFilter::IsAppIDBlockedFromTaskbarPinning)
            ? (IsAppIDBlockedFromTaskbarPinning = v20(v19, v14 + 3))
            : (IsAppIDBlockedFromTaskbarPinning = CAppResolverExclusionFilter::IsAppIDBlockedFromTaskbarPinning(
                                                    v19,
                                                    v14 + 3)),
              v8 = a3,
              !IsAppIDBlockedFromTaskbarPinning) )
        {
          v22 = 0;
        }
      }
      *v7 = v22;
    }
    if ( !*v6 && !(unsigned int)IsPIDLowIL(a2) )
    {
LABEL_36:
      v11 = -2147024891;
      goto LABEL_37;
    }
    v23 = sub_1800F2BA0(v8, 260LL, 0LL, (__int64)(v14 + 3), 2147483646LL);
    v11 = v23;
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x796,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v23,
        v29);
    if ( v11 < 0 || *v6 )
      goto LABEL_37;
    PathRemoveFileSpecW(v14 + 3);
    FileIL = GetFileIL(v14 + 3, &v32);
    v25 = FileIL == 0;
    if ( FileIL >= 0 )
    {
      if ( v32 < 0x2000 )
      {
LABEL_35:
        memset(v8, 0, 0x208uLL);
        goto LABEL_36;
      }
      v25 = 0;
    }
    if ( !v25 )
      goto LABEL_37;
    goto LABEL_35;
  }
  return (unsigned int)v11;
}
