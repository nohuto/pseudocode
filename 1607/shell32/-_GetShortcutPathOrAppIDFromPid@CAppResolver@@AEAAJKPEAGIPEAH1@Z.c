/*
 * XREFs of ?_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z @ 0x1800EF560
 * Callers:
 *     ?GetShortcutForProcess@CAppResolver@@UEAAJKPEAPEAUIShellItem@@@Z @ 0x180013440 (-GetShortcutForProcess@CAppResolver@@UEAAJKPEAPEAUIShellItem@@@Z.c)
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800F0910 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F0C20 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetFileIL @ 0x180011574 (GetFileIL.c)
 *     ?IsPIDLowIL@@YAJK@Z @ 0x180018F7C (-IsPIDLowIL@@YAJK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetTileForAppId@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x180038170 (-GetTileForAppId@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 *     ??$GetSimpleDataMetaProperty@_N@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEA_N@Z @ 0x180038C38 (--$GetSimpleDataMetaProperty@_N@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEA_N@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x18003954C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x180078754 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18008D990 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsAppIDBlockedFromTaskbarPinning@CAppResolverExclusionFilter@@UEAA_NPEBG@Z @ 0x1800D98E0 (-IsAppIDBlockedFromTaskbarPinning@CAppResolverExclusionFilter@@UEAA_NPEBG@Z.c)
 *     ?GetTileDataLayerTranslator@CAppResolver@@UEAAJPEAPEAUIWin32TileDataLayerTranslator@@@Z @ 0x1800EF260 (-GetTileDataLayerTranslator@CAppResolver@@UEAAJPEAPEAUIWin32TileDataLayerTranslator@@@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180105A00 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolver::_GetShortcutPathOrAppIDFromPid(
        CAppResolver *this,
        DWORD a2,
        unsigned __int16 *a3,
        __int64 a4,
        int *a5,
        int *a6)
{
  CAppResolver *v7; // r14
  unsigned __int16 *v8; // rsi
  char v9; // r12
  __int64 v10; // rbx
  NTSTATUS v11; // eax
  PVOID Heap; // rax
  PVOID v13; // rdi
  int v14; // eax
  unsigned int v15; // ebx
  const UNICODE_STRING *v16; // rsi
  signed int LastError; // ebx
  bool v18; // sf
  __int64 v19; // rdi
  char *v20; // rax
  char *v21; // r14
  HANDLE v22; // r12
  NTSTATUS InformationProcess; // eax
  signed int v24; // eax
  signed int v25; // ebx
  unsigned __int16 v27; // ax
  __int64 v28; // rax
  int v29; // esi
  BOOL v30; // eax
  int *v31; // r8
  unsigned __int16 *v32; // r15
  unsigned __int16 *v33; // rax
  __int64 v34; // rdx
  unsigned __int16 v35; // cx
  unsigned int v36; // r14d
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // eax
  unsigned __int16 *v40; // rdi
  int AppUserModelId; // eax
  int TileDataLayerTranslator; // eax
  TileDataLayerAppResolverReconciler *v43; // rbx
  char *v44; // r14
  const unsigned __int16 *v45; // rdx
  __int64 (__fastcall *v46)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *, struct ITileInfo **); // rax
  int TileForAppId; // eax
  const unsigned __int16 *v48; // rdx
  CAppResolverExclusionFilter *v49; // rcx
  char (__fastcall *v50)(CAppResolverExclusionFilter *, const unsigned __int16 *); // rax
  char IsAppIDBlockedFromTaskbarPinning; // al
  int v52; // eax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  char v54[4]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG TokenInformationLength; // [rsp+34h] [rbp-CCh] BYREF
  int *v56; // [rsp+38h] [rbp-C8h]
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v57; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v59; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE ProcessHandle; // [rsp+60h] [rbp-A0h]
  CAppResolver *v62; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v63; // [rsp+70h] [rbp-90h]
  PVOID P[2]; // [rsp+78h] [rbp-88h]
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v66[80]; // [rsp+A0h] [rbp-60h] BYREF
  struct ITileInfo *v67; // [rsp+F0h] [rbp-10h] BYREF
  TileDataLayerAppResolverReconciler *v68; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int16 *v69[3]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v63 = a3;
  v7 = this;
  v62 = this;
  *a5 = 0;
  v56 = a5;
  if ( a6 )
    *a6 = 0;
  ProcessHandle = OpenProcess(0x1000u, 0, a2);
  if ( ProcessHandle )
  {
    v8 = 0LL;
    v9 = 0;
    v69[1] = (unsigned __int16 *)-1LL;
    *(_OWORD *)P = 0LL;
    v69[2] = (unsigned __int16 *)-1LL;
    v69[0] = 0LL;
    if ( ProcessHandle == GetCurrentProcess() )
    {
      v10 = -4LL;
      TokenHandle = (HANDLE)-4LL;
    }
    else
    {
      if ( !OpenProcessToken(ProcessHandle, 8u, &TokenHandle) )
      {
        LastError = GetLastError();
        if ( LastError )
          goto LABEL_18;
      }
      v10 = (__int64)TokenHandle;
    }
    v11 = NtQueryInformationToken((HANDLE)v10, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
    if ( v11 == -1073741789 )
    {
      if ( is_mul_ok(TokenInformationLength, 0x10uLL) )
      {
        Heap = RtlAllocateHeap(
                 NtCurrentPeb()->ProcessHeap,
                 (TokenInformationLength * (unsigned __int128)0x10uLL) >> 64,
                 16LL * TokenInformationLength);
        v13 = Heap;
        if ( Heap )
        {
          memset_0(Heap, 0, TokenInformationLength);
          v14 = NtQueryInformationToken(
                  (HANDLE)v10,
                  TokenSecurityAttributes,
                  v13,
                  TokenInformationLength,
                  &TokenInformationLength);
          if ( v14 < 0 )
          {
            LastError = RtlNtStatusToDosErrorNoTeb(v14);
            AutoPtrRtlHeapDeallocate<unsigned short>(v13);
            v8 = v69[0];
          }
          else if ( *((_DWORD *)v13 + 1)
                 && (RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID"), v15 = 0, *((_DWORD *)v13 + 1)) )
          {
            while ( 1 )
            {
              v16 = (const UNICODE_STRING *)(*((_QWORD *)v13 + 1) + 40LL * v15);
              if ( !RtlCompareUnicodeString(&DestinationString, v16, 1u) )
                break;
              if ( ++v15 >= *((_DWORD *)v13 + 1) )
                goto LABEL_15;
            }
            P[1] = (PVOID)v16;
            P[0] = v13;
            AutoPtrRtlHeapDeallocate<unsigned short>(0LL);
            v8 = v69[0];
            LastError = 0;
          }
          else
          {
LABEL_15:
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
            v8 = v69[0];
            LastError = 1168;
          }
          goto LABEL_16;
        }
        v8 = v69[0];
      }
      AutoPtrRtlHeapDeallocate<unsigned short>(0LL);
      LastError = 8;
    }
    else if ( v11 )
    {
      LastError = RtlNtStatusToDosErrorNoTeb(v11);
    }
    else
    {
      LastError = 1359;
    }
LABEL_16:
    if ( TokenHandle != (HANDLE)-4LL )
      CloseHandle(TokenHandle);
LABEL_18:
    v18 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v18 = LastError < 0;
    }
    if ( !v18 )
    {
      if ( ARI::ProcessToken::SysAppId::GetAppUserModelId((ARI::ProcessToken::SysAppId *)P[1], 0LL, &v57, 0LL) == 122 )
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        v36 = (unsigned int)v57;
        v39 = _AllocStringWorker<CTCoAllocPolicy>(v38, v37, 0LL, (unsigned int)v57, (__int64)ReturnLength, (char **)&pv);
        v40 = (unsigned __int16 *)pv;
        LastError = v39;
        if ( v39 >= 0 )
        {
          AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                             (ARI::ProcessToken::SysAppId *)P[1],
                             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)v36,
                             &v57,
                             (unsigned int *)pv);
          LastError = AppUserModelId;
          if ( AppUserModelId > 0 )
            LastError = (unsigned __int16)AppUserModelId | 0x80070000;
          if ( LastError >= 0 )
          {
            v8 = v40;
            v40 = 0LL;
            v69[0] = v8;
          }
        }
        CoTaskMemFree(v40);
        v7 = v62;
      }
      else
      {
        LastError = -2147418113;
      }
    }
    if ( P[0] )
      AutoPtrRtlHeapDeallocate<unsigned short>(P[0]);
    v19 = 260LL;
    if ( LastError < 0 )
      goto LABEL_24;
    v68 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v68);
    TileDataLayerTranslator = CAppResolver::GetTileDataLayerTranslator((CAppResolver *)((char *)v7 + 56), &v68);
    if ( TileDataLayerTranslator < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B3,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)TileDataLayerTranslator);
    }
    else
    {
      v43 = v68;
      v67 = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v67);
      v44 = (char *)&pszPath;
      if ( v8 )
        v45 = v8;
      else
        v45 = &pszPath;
      v46 = *(__int64 (__fastcall **)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *, struct ITileInfo **))(*(_QWORD *)v43 + 32LL);
      if ( v46 == TileDataLayerAppResolverReconciler::GetTileForAppId )
        TileForAppId = TileDataLayerAppResolverReconciler::GetTileForAppId(v43, v45, &v67);
      else
        TileForAppId = v46(v43, v45, &v67);
      if ( TileForAppId < 0 )
      {
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v67);
      }
      else
      {
        TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
          (TileDataLayerItemWrappers::TDLTileInfoHelper *)v66,
          (__int64 *)&v67);
        v54[0] = 0;
        TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<bool>(
          (__int64)v66,
          (__int64)L"Centennial_IsDesktopAppx",
          v54);
        if ( !v54[0] )
          goto LABEL_63;
        if ( v8 )
          v44 = (char *)v8;
        v52 = StringCchCopyW((char *)v63, 260LL, v44);
        if ( v52 >= 0 )
        {
          v9 = 1;
LABEL_63:
          TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v66);
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v67);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v68);
          if ( v8 )
            CoTaskMemFree(v8);
          v25 = 0;
          if ( v9 )
          {
            v22 = ProcessHandle;
            *v56 = 1;
            goto LABEL_32;
          }
LABEL_25:
          v20 = (char *)LocalAlloc(0x40u, 0x210uLL);
          v21 = v20;
          if ( !v20 )
          {
            v25 = -2147024882;
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x6DB,
              (__int64)"shell\\shell32\\appresolver.cpp",
              (const char *)0x8007000ELL);
            v22 = ProcessHandle;
            goto LABEL_32;
          }
          v22 = ProcessHandle;
          InformationProcess = NtQueryInformationProcess(ProcessHandle, ProcessWindowInformation, v20, 0x210u, 0LL);
          v24 = RtlNtStatusToDosError(InformationProcess);
          v25 = v24;
          if ( v24 > 0 )
            v25 = (unsigned __int16)v24 | 0x80070000;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x6DE,
              (__int64)"shell\\shell32\\appresolver.cpp",
              (const char *)(unsigned int)v25);
          }
          else
          {
            v25 = -2147467259;
            if ( (*(_DWORD *)v21 & 0x800) == 0 && (*(_DWORD *)v21 & 0x1000) == 0 )
              goto LABEL_31;
            v27 = *((_WORD *)v21 + 2);
            if ( !v27 )
              goto LABEL_31;
            v28 = v27 >> 1;
            if ( (unsigned int)v28 > 0x103 )
              v28 = 259LL;
            v25 = 0;
            *(_WORD *)&v21[2 * v28 + 6] = 0;
            v29 = 1;
            v30 = (*(_DWORD *)v21 & 0x1000) != 0;
            v31 = v56;
            *v56 = v30;
            if ( a6 )
            {
              if ( (*(_DWORD *)v21 & 0x2000) == 0 )
              {
                if ( !v30
                  || ((v48 = (const unsigned __int16 *)(v21 + 6),
                       v49 = *(CAppResolverExclusionFilter **)(*((_QWORD *)v62 + 11) + 24LL),
                       v50 = *(char (__fastcall **)(CAppResolverExclusionFilter *, const unsigned __int16 *))(*(_QWORD *)v49 + 32LL),
                       v50 != CAppResolverExclusionFilter::IsAppIDBlockedFromTaskbarPinning)
                    ? (IsAppIDBlockedFromTaskbarPinning = v50(v49, v48))
                    : (IsAppIDBlockedFromTaskbarPinning = CAppResolverExclusionFilter::IsAppIDBlockedFromTaskbarPinning(
                                                            v49,
                                                            v48)),
                      v31 = v56,
                      !IsAppIDBlockedFromTaskbarPinning) )
                {
                  v29 = 0;
                }
              }
              *a6 = v29;
            }
            if ( !*v31 )
            {
              if ( !(unsigned int)IsPIDLowIL(a2) )
              {
LABEL_101:
                v25 = -2147024891;
                goto LABEL_31;
              }
              v31 = v56;
            }
            v32 = v63;
            v33 = v63;
            v34 = v21 + 6 - (char *)v63;
            while ( v19 != -2147483386 )
            {
              v35 = *(unsigned __int16 *)((char *)v33 + v34);
              if ( !v35 )
                break;
              *v33++ = v35;
              if ( !--v19 )
              {
                --v33;
                v25 = -2147024774;
                break;
              }
            }
            *v33 = 0;
            if ( v25 >= 0 )
            {
              if ( *v31 )
                goto LABEL_31;
              PathRemoveFileSpecW((LPWSTR)v21 + 3);
              if ( (int)GetFileIL((const WCHAR *)v21 + 3, &v59) < 0 || v59 >= 0x2000 )
                goto LABEL_31;
              memset(v32, 0, 0x208uLL);
              goto LABEL_101;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x6FA,
              (__int64)"shell\\shell32\\appresolver.cpp",
              (const char *)(unsigned int)v25);
          }
LABEL_31:
          LocalFree(v21);
LABEL_32:
          CloseHandle(v22);
          return (unsigned int)v25;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6BB,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v52);
        TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v66);
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v67);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v68);
LABEL_24:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v69);
    goto LABEL_25;
  }
  return 2147500037LL;
}
