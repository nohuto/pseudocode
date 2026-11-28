/*
 * XREFs of ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18008C1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1800150A8 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18008BC30 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18008BDAC (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18008BE04 (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18008CA00 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?_s_UANotifyCB@CAppResolverCacheManager@@CAHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z @ 0x18008CB00 (-_s_UANotifyCB@CAppResolverCacheManager@@CAHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D46C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18008D640 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x18008E088 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?AddUserTime@CUASession@@UEAAXK@Z @ 0x18008E630 (-AddUserTime@CUASession@@UEAAXK@Z.c)
 *     ?AddSwitches@CUASession@@UEAAXI@Z @ 0x18008E650 (-AddSwitches@CUASession@@UEAAXI@Z.c)
 *     ?LoadFrom@CUASession@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18008E7F4 (-LoadFrom@CUASession@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18008E860 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x1800D7EA8 (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     lstrlenW_0 @ 0x180168230 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x180168482 (PathCommonPrefixW_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     ?_ForceReloadSession@@YAXPEBU_GUID@@@Z @ 0x1804CEBFC (-_ForceReloadSession@@YAXPEBU_GUID@@@Z.c)
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x1804CEC20 (-_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z.c)
 *     ??0CRebuildSessionTask@@IEAA@XZ @ 0x1804CEC50 (--0CRebuildSessionTask@@IEAA@XZ.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804CF068 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x1804CFBF0 (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1804CFEB0 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 */

__int64 __fastcall CUserAssist::FireEvent(
        __int64 a1,
        const struct _GUID *a2,
        unsigned int a3,
        const WCHAR *a4,
        unsigned int a5)
{
  const struct _GUID *v7; // rbx
  __int64 v8; // rax
  int v9; // r13d
  _QWORD *v10; // rdi
  unsigned int v11; // esi
  _QWORD *v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rdx
  WCHAR *v18; // rcx
  WCHAR v19; // ax
  SFGAOF v20; // r12d
  int v21; // r14d
  unsigned int v22; // ebx
  int v23; // esi
  unsigned __int16 *v24; // rcx
  unsigned __int16 v25; // ax
  DWORD v26; // eax
  unsigned int v27; // r15d
  const struct FNNRW3 *v28; // rdx
  __int64 v29; // rcx
  char *v30; // rdi
  int v31; // eax
  const struct FNNRW3 *v32; // rdx
  int v33; // eax
  CUASession *v34; // rsi
  CUASession *v35; // rbx
  int v36; // ecx
  void (__fastcall *v37)(CUASession *__hidden, unsigned int); // r14
  CUADBLog *v38; // rbx
  int v39; // eax
  const struct FNNRW3 *v40; // rdx
  unsigned int v41; // eax
  int v42; // eax
  int v43; // edi
  CUserAssist *v44; // rcx
  const struct _GUID *v45; // r14
  __int64 v46; // rcx
  int *v47; // rax
  int v48; // edi
  const WCHAR *v49; // r12
  _QWORD *ItemPtr; // rax
  void (__fastcall *v51)(_QWORD, const struct _GUID *, const WCHAR *, _QWORD); // rbx
  struct CUADBLog * near *v53; // r15
  __int64 v54; // rcx
  char *v55; // rdi
  void (__fastcall *v56)(CUASession *__hidden, unsigned int); // rbx
  int v57; // eax
  unsigned int v58; // ecx
  int v59; // eax
  _RTL_CRITICAL_SECTION *v60; // rcx
  struct UALOG_INFO *UALogInfo; // rax
  int v62; // eax
  SFGAOF v63; // edi
  __int64 v64; // rax
  CRebuildSessionTask *v65; // rax
  CRebuildSessionTask *v66; // r15
  const struct FNNRW3 *v67; // r8
  CRebuildSessionTask *v68; // rax
  CRebuildSessionTask *v69; // rax
  CRebuildSessionTask *v70; // r13
  struct CUADBLog * near *v72; // [rsp+38h] [rbp-C8h]
  SFGAOF psfgaoOut; // [rsp+48h] [rbp-B8h] BYREF
  PWSTR ppszPath; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v76; // [rsp+58h] [rbp-A8h]
  int v77; // [rsp+60h] [rbp-A0h] BYREF
  const WCHAR *v78; // [rsp+68h] [rbp-98h]
  struct CUADBLog * near *v79; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v80; // [rsp+78h] [rbp-88h]
  LPVOID ppv; // [rsp+80h] [rbp-80h] BYREF
  BOOL SecuritySet[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v83[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v84[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v85[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v86[2]; // [rsp+C0h] [rbp-40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v88[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v89[3]; // [rsp+E8h] [rbp-18h] BYREF
  int v90; // [rsp+100h] [rbp+0h] BYREF
  __int64 v91; // [rsp+104h] [rbp+4h]
  int v92; // [rsp+10Ch] [rbp+Ch]
  char v93; // [rsp+110h] [rbp+10h] BYREF
  int v94; // [rsp+138h] [rbp+38h]
  int v95; // [rsp+144h] [rbp+44h]
  CUASession *v96; // [rsp+148h] [rbp+48h]
  int v97; // [rsp+150h] [rbp+50h]
  char v98[8]; // [rsp+160h] [rbp+60h] BYREF
  int v99; // [rsp+168h] [rbp+68h]
  char v100; // [rsp+170h] [rbp+70h] BYREF
  int v101; // [rsp+198h] [rbp+98h]
  CUASession *v102; // [rsp+1A8h] [rbp+A8h]
  int v103; // [rsp+1B0h] [rbp+B0h]
  __int128 v104; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int16 v105[2088]; // [rsp+1D0h] [rbp+D0h] BYREF
  WCHAR pszFile2[2088]; // [rsp+1220h] [rbp+1120h] BYREF

  v78 = a4;
  v76 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_FireEvent_Start);
  if ( !g_fNoUA && !(unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
  {
    v7 = a2;
    v8 = UAIID_AUTOMATIC - *(_QWORD *)&a2->Data1;
    if ( !v8 )
      v8 = 0x6E0395B27911C497LL - *(_QWORD *)a2->Data4;
    if ( !v8 )
    {
      if ( SHParseDisplayName(a4, 0LL, &ppidl, 0x10000u, &psfgaoOut) < 0
        || (v63 = HIWORD(psfgaoOut), CoTaskMemFree(ppidl), v7 = &UAIID_SHORTCUTS, (v63 & 1) == 0) )
      {
        v7 = &UAIID_APPLICATIONS;
      }
    }
    v9 = 0;
    v10 = &unk_180707C18;
    v11 = 0;
    while ( 1 )
    {
      v12 = (_QWORD *)*(v10 - 1);
      v13 = *(_QWORD *)&v7->Data1 - *v12;
      if ( *(_QWORD *)&v7->Data1 == *v12 )
        v13 = *(_QWORD *)v7->Data4 - v12[1];
      if ( !v13 && *(_BYTE *)v10 )
      {
        v14 = (_QWORD *)v10[2];
        v15 = *v14 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *v14 == *(_QWORD *)&GUID_NULL.Data1 )
          v15 = v14[1] - *(_QWORD *)GUID_NULL.Data4;
        if ( !v15 || !(unsigned int)SHWindowsPolicy(v14) )
          break;
      }
      ++v11;
      v10 += 4;
      if ( v11 >= 9 )
        goto LABEL_80;
    }
    v72 = (&g_uempDbLog)[v11];
    if ( v72 )
    {
      v16 = 2084LL;
      v17 = 2084LL;
      v18 = pszFile2;
      while ( v17 != -2147481562 )
      {
        v19 = *(WCHAR *)((char *)v18 + (char *)a4 - (char *)pszFile2);
        if ( !v19 )
          break;
        *v18++ = v19;
        if ( !--v17 )
        {
          --v18;
          break;
        }
      }
      v20 = psfgaoOut;
      v21 = 0;
      *v18 = 0;
      v22 = 0;
      while ( v22 < 4 )
      {
        ppszPath = 0LL;
        if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&unk_1807075A0 + v22, 0x5000u, 0LL, &ppszPath) >= 0 )
        {
          v23 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
          if ( v23 && v23 == lstrlenW_0(ppszPath) )
          {
            v20 = v23;
            v21 = 1;
            v104 = *((_OWORD *)&unk_1807075A0 + v22);
          }
          CoTaskMemFree(ppszPath);
        }
        ++v22;
        if ( v21 )
        {
          SHStringFromGUIDW(&v104, v105, 2084LL);
          StringCchCatW(v105, 0x824uLL, &pszFile2[v20]);
          goto LABEL_36;
        }
      }
      v24 = v105;
      while ( v16 != -2147481562 )
      {
        v25 = v24[2088];
        if ( !v25 )
          break;
        *v24++ = v25;
        if ( !--v16 )
        {
          --v24;
          break;
        }
      }
      *v24 = 0;
LABEL_36:
      v26 = WaitForSingleObject(*(HANDLE *)(v76 + 24), 0);
      if ( !v26 || v26 == 128 )
      {
        v27 = a3;
        if ( a3 == 2 )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)(v72 + 6));
          if ( TryEnterCriticalSection((LPCRITICAL_SECTION)(v72 + 1)) )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)(v72 + 1));
            memset_0(&v90, 0, 0x48uLL);
            v94 = -1;
            v29 = 10LL;
            v30 = &v93;
            while ( v29 )
            {
              *(_DWORD *)v30 = -1082130432;
              v30 += 4;
              --v29;
            }
            v97 &= 0xFFFFFFF8;
            if ( *((_DWORD *)v72 + 305) )
            {
              v88[0] = v72;
              v88[1] = L"UEME_CTLSESSION";
              if ( CUASession::LoadFrom((CUASession *)(v72 + 153), v28, (struct NRWINFO *)v88) < 0
                && (*((_BYTE *)v72 + 2844) & 1) == 0 )
              {
                memset_0(v72 + 154, 0, 0x64CuLL);
                *((_DWORD *)v72 + 711) |= 3u;
              }
              *((_DWORD *)v72 + 305) = 0;
            }
            v80 = v105;
            v79 = v72;
            if ( CUADBLog::s_Nrw3Info == (LPWSTR)CUADBLog::s_Read )
              v31 = CUADBLog::s_Read(&v90, 0x48u, (struct NRWINFO *)&v79);
            else
              v31 = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info)(
                      &v90,
                      0x48u,
                      (struct NRWINFO *)&v79);
            if ( v31 < 0 )
            {
              v80 = L"UEME_CTLCUACount:ctor";
              if ( (int)CUACount::LoadFrom((CUACount *)&v90, v32, (struct NRWINFO *)&v79) < 0 )
              {
                CUACount::Initialize((CUACount *)&v90, (struct IUASession *)(v72 + 153));
                v90 = -1;
                CUACount::SaveTo((CUACount *)&v90, 1, v67, (struct NRWINFO *)&v79);
              }
              v33 = v97;
            }
            else
            {
              v33 = v97 | 1;
              v97 |= 1u;
            }
            v34 = (CUASession *)(v72 + 153);
            v35 = (CUASession *)(v72 + 153);
            v96 = (CUASession *)(v72 + 153);
            if ( (v33 & 1) != 0 )
            {
              v36 = v90;
              if ( v90 != -1 )
                goto LABEL_49;
            }
            else
            {
              v33 |= 1u;
              v91 = 0LL;
              v36 = -1;
              v92 = 0;
              v90 = -1;
              v95 = 0;
            }
            v97 = v33 | 2;
LABEL_49:
            if ( v36 < 0 )
            {
              v62 = (*(__int64 (__fastcall **)(CUASession *))(*(_QWORD *)v34 + 8LL))(v35);
              v35 = v96;
              v36 = v62;
            }
            v92 += a5;
            v90 = v36;
            v37 = *(void (__fastcall **)(CUASession *__hidden, unsigned int))(*(_QWORD *)v35 + 48LL);
            if ( v37 == CUASession::AddUserTime )
              CUASession::AddUserTime(v35, a5);
            else
              v37(v35, a5);
            v38 = (CUADBLog *)v72;
            CUADBLog::_CheckUpdateNMax((CUADBLog *)v72, v105, (struct CUACount *)&v90);
            v83[1] = v105;
            v83[0] = v72;
            if ( (v97 & 4) != 0 && off_1807087D0 )
            {
              v39 = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))off_1807087D0)(
                      &v90,
                      0x48u,
                      (struct NRWINFO *)v83);
              if ( v39 < 0 )
              {
LABEL_63:
                v43 = 0;
                if ( *((_DWORD *)v38 + 305) )
                {
                  v89[0] = v38;
                  v89[1] = L"UEME_CTLSESSION";
                  if ( CUASession::LoadFrom(v34, v40, (struct NRWINFO *)v89) < 0 && (*((_BYTE *)v72 + 2844) & 1) == 0 )
                  {
                    memset_0(v72 + 154, 0, 0x64CuLL);
                    *((_DWORD *)v72 + 711) |= 3u;
                  }
                  *((_DWORD *)v38 + 305) = 0;
                }
                if ( *((_DWORD *)v38 + 311) >= g_dwSessTime )
                {
                  CUADBLog::_ScheduleSnapR(v38);
                  v43 = 1;
                }
                LeaveCriticalSection((LPCRITICAL_SECTION)(v72 + 6));
                v45 = a2;
                if ( v43 )
                  CUserAssist::_MayAdvanceOtherLogSession(v44, a2);
                goto LABEL_68;
              }
              v97 &= ~4u;
            }
            else if ( off_1807087C8 == (LPWSTR)CUADBLog::s_Write )
            {
              v39 = CUADBLog::s_Write(&v90, 0x48u, (struct NRWINFO *)v83);
            }
            else
            {
              v39 = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))off_1807087C8)(
                      &v90,
                      0x48u,
                      (struct NRWINFO *)v83);
            }
            if ( v39 >= 0 )
            {
              v41 = *((_DWORD *)v72 + 711);
              v97 &= ~2u;
              v85[0] = v72;
              v85[1] = L"UEME_CTLSESSION";
              *((_DWORD *)v72 + 711) = v41 & 0xFFFFFFFB;
              if ( ((v41 >> 2) & 1) != 0 )
              {
                v68 = (CRebuildSessionTask *)DirectUI::HAllocAndZero((DirectUI *)0x50);
                if ( v68 )
                {
                  v69 = CRebuildSessionTask::CRebuildSessionTask(v68);
                  v70 = v69;
                  if ( v69 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)v72 + 300);
                    *((_QWORD *)v69 + 9) = v72;
                    if ( CoCreateInstance(
                           &CLSID_SharedTaskScheduler,
                           0LL,
                           1u,
                           &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                           (LPVOID *)SecuritySet) >= 0 )
                    {
                      if ( (*(int (__fastcall **)(_QWORD, CRebuildSessionTask *, GUID *, _QWORD, int))(**(_QWORD **)SecuritySet + 24LL))(
                             *(_QWORD *)SecuritySet,
                             v70,
                             &CLSID_RebuildSessionTaskTOID,
                             0LL,
                             0x10000000) >= 0
                        && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                      {
                        TemplateEventDescriptor(
                          Microsoft_Windows_Shell_CoreHandle,
                          &Shell32_UA_RebuildSessionScheduled_Info);
                      }
                      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
                      v38 = (CUADBLog *)v72;
                    }
                    (*(void (__fastcall **)(CRebuildSessionTask *))(*(_QWORD *)v70 + 16LL))(v70);
                  }
                  v9 = 0;
                }
              }
              if ( (*((_BYTE *)v72 + 2844) & 2) != 0 )
              {
                v42 = off_1807087C8 == (LPWSTR)CUADBLog::s_Write
                    ? CUADBLog::s_Write(v72 + 154, 0x64Cu, (struct NRWINFO *)v85)
                    : ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))off_1807087C8)(
                        v72 + 154,
                        0x64Cu,
                        (struct NRWINFO *)v85);
                v38 = (CUADBLog *)v72;
                if ( v42 >= 0 )
                  *((_DWORD *)v72 + 711) &= ~2u;
              }
            }
            goto LABEL_63;
          }
          v60 = (_RTL_CRITICAL_SECTION *)(v72 + 6);
LABEL_104:
          LeaveCriticalSection(v60);
          v45 = a2;
LABEL_68:
          v27 = a3;
LABEL_69:
          v46 = v76;
          if ( *(_QWORD *)(v76 + 32) )
          {
            v47 = *(int **)(v76 + 32);
            if ( v47 )
              v9 = *v47;
            v48 = v9 - 1;
            if ( v9 - 1 >= 0 )
            {
              v49 = v78;
              do
              {
                ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(v46 + 32), v48);
                if ( ItemPtr )
                {
                  v51 = (void (__fastcall *)(_QWORD, const struct _GUID *, const WCHAR *, _QWORD))*ItemPtr;
                  if ( *ItemPtr )
                  {
                    if ( (char *)v51 == (char *)CAppResolverCacheManager::_s_UANotifyCB )
                      CAppResolverCacheManager::_s_UANotifyCB(ItemPtr[1], v45, v49, v27);
                    else
                      v51(ItemPtr[1], v45, v49, v27);
                  }
                }
                --v48;
                v46 = v76;
              }
              while ( v48 >= 0 );
            }
          }
          ReleaseMutex(*(HANDLE *)(v46 + 24));
          goto LABEL_80;
        }
        if ( !a3 )
        {
          CUADBLog::IncCount(v72, v105, 0LL);
          v45 = a2;
          UALogInfo = _GetUALogInfo(a2);
          if ( UALogInfo && *((_BYTE *)UALogInfo + 9) )
            CUADBLog::AddUserTime((_BOOL8)v72, v105, 1u, &v77);
          goto LABEL_68;
        }
        if ( a3 != 1 )
        {
          if ( a3 == 3 )
          {
            v45 = a2;
            v64 = *(_QWORD *)&a2->Data1 - UAIID_AUTOMATIC;
            if ( *(_QWORD *)&a2->Data1 == UAIID_AUTOMATIC )
              v64 = *(_QWORD *)a2->Data4 - 0x6E0395B27911C497LL;
            if ( v64 )
            {
              _ForceReloadSession(a2);
            }
            else
            {
              _ForceReloadSession(&UAIID_APPLICATIONS);
              _ForceReloadSession(&UAIID_SHORTCUTS);
            }
          }
          else
          {
            if ( a3 == 4 )
              CUADBLog::DeleteEntry2((BOOL)v72, v105, 1);
            v45 = a2;
          }
          goto LABEL_69;
        }
        v53 = v72;
        EnterCriticalSection((LPCRITICAL_SECTION)(v72 + 6));
        if ( TryEnterCriticalSection((LPCRITICAL_SECTION)(v72 + 1)) )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)(v72 + 1));
          memset_0(v98, 0, 0x48uLL);
          v101 = -1;
          v54 = 10LL;
          v55 = &v100;
          while ( v54 )
          {
            *(_DWORD *)v55 = -1082130432;
            v55 += 4;
            --v54;
          }
          v103 &= 0xFFFFFFF8;
          CUADBLog::_GetCountWithDefault((BOOL)v72, v105, 1, (struct CUACount *)v98);
          ++v99;
          v56 = *(void (__fastcall **)(CUASession *__hidden, unsigned int))(*(_QWORD *)v102 + 32LL);
          if ( v56 == CUASession::AddSwitches )
            CUASession::AddSwitches(v102, 1u);
          else
            v56(v102, 1u);
          CUADBLog::_CheckUpdateNMax((CUADBLog *)v72, v105, (struct CUACount *)v98);
          v84[1] = v105;
          v84[0] = v72;
          if ( (v103 & 4) == 0 || !off_1807087D0 )
          {
            if ( off_1807087C8 == (LPWSTR)CUADBLog::s_Write )
              v57 = CUADBLog::s_Write(v98, 0x48u, (struct NRWINFO *)v84);
            else
              v57 = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))off_1807087C8)(
                      v98,
                      0x48u,
                      (struct NRWINFO *)v84);
LABEL_96:
            if ( v57 >= 0 )
            {
              v58 = *((_DWORD *)v72 + 711);
              v103 &= ~2u;
              v86[0] = v72;
              v86[1] = L"UEME_CTLSESSION";
              *((_DWORD *)v72 + 711) = v58 & 0xFFFFFFFB;
              if ( ((v58 >> 2) & 1) != 0 )
              {
                v65 = (CRebuildSessionTask *)DirectUI::HAllocAndZero((DirectUI *)0x50);
                if ( v65 )
                {
                  v66 = CRebuildSessionTask::CRebuildSessionTask(v65);
                  if ( v66 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)v72 + 300);
                    *((_QWORD *)v66 + 9) = v72;
                    if ( CoCreateInstance(
                           &CLSID_SharedTaskScheduler,
                           0LL,
                           1u,
                           &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                           &ppv) >= 0 )
                    {
                      if ( (*(int (__fastcall **)(LPVOID, CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
                             ppv,
                             v66,
                             &CLSID_RebuildSessionTaskTOID,
                             0LL,
                             0x10000000) >= 0
                        && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                      {
                        TemplateEventDescriptor(
                          Microsoft_Windows_Shell_CoreHandle,
                          &Shell32_UA_RebuildSessionScheduled_Info);
                      }
                      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                    }
                    (*(void (__fastcall **)(CRebuildSessionTask *))(*(_QWORD *)v66 + 16LL))(v66);
                  }
                  v53 = v72;
                }
              }
              if ( (*((_BYTE *)v53 + 2844) & 2) != 0 )
              {
                v59 = off_1807087C8 == (LPWSTR)CUADBLog::s_Write
                    ? CUADBLog::s_Write(v53 + 154, 0x64Cu, (struct NRWINFO *)v86)
                    : ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))off_1807087C8)(
                        v53 + 154,
                        0x64Cu,
                        (struct NRWINFO *)v86);
                if ( v59 >= 0 )
                  *((_DWORD *)v53 + 711) &= ~2u;
              }
            }
            goto LABEL_103;
          }
          v57 = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))off_1807087D0)(
                  v98,
                  0x48u,
                  (struct NRWINFO *)v84);
          if ( v57 >= 0 )
          {
            v103 &= ~4u;
            goto LABEL_96;
          }
        }
LABEL_103:
        v60 = (_RTL_CRITICAL_SECTION *)(v72 + 6);
        goto LABEL_104;
      }
    }
  }
LABEL_80:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_FireEvent_Stop);
  return 0LL;
}
