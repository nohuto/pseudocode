/*
 * XREFs of ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x1800C5070
 * Callers:
 *     <none>
 * Callees:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180019BE8 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     SHParseDisplayName @ 0x180032590 (SHParseDisplayName.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     _GetGrpLog @ 0x180075BB8 (_GetGrpLog.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x18008C530 (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1800C59C0 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x1800C5CE4 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800C5D54 (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800C5D94 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1800C60F0 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x1800C65A4 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x1800C6D3C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x1800C6E20 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800C7A54 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?AddUserTime@CUASession@@UEAAXK@Z @ 0x1800C7C70 (-AddUserTime@CUASession@@UEAAXK@Z.c)
 *     ?AddSwitches@CUASession@@UEAAXI@Z @ 0x1800C7CE0 (-AddSwitches@CUASession@@UEAAXI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     lstrlenW_0 @ 0x18010589B (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x180105A1D (PathCommonPrefixW_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x18018C044 (-_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z.c)
 *     ?CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z @ 0x1804564C0 (-CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x180456710 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x18045730C (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
 */

__int64 __fastcall CUserAssist::FireEvent(
        _QWORD *a1,
        const struct _GUID *a2,
        unsigned int a3,
        const WCHAR *a4,
        unsigned int a5)
{
  GUID *v7; // rbx
  __int64 v8; // rax
  int v9; // r13d
  _QWORD *v10; // rdi
  struct CUADBLog * near *v11; // r14
  unsigned int v12; // esi
  __int64 v13; // rax
  __int64 v14; // rax
  WCHAR *v15; // rcx
  int v16; // r12d
  __int64 v17; // rdi
  int v18; // r15d
  __int64 v19; // rdx
  WCHAR v20; // ax
  unsigned int v21; // ebx
  int v22; // esi
  unsigned __int16 *v23; // rcx
  unsigned __int16 v24; // ax
  LPVOID v25; // r15
  DWORD v26; // eax
  __int64 v27; // r12
  __int64 v28; // rcx
  _DWORD *v29; // rdi
  int v30; // eax
  const struct FNNRW3 *v31; // rdx
  void (*v32)(void); // rax
  int v33; // eax
  int v34; // ecx
  void *v35; // rcx
  int v36; // eax
  int v37; // ebx
  CUserAssist *v38; // rcx
  const struct _GUID *v39; // rbx
  int *v40; // rax
  int i; // edi
  _QWORD *ItemPtr; // rax
  CUADBLog *v44; // r14
  __int64 v45; // rcx
  _DWORD *v46; // rdi
  void (__fastcall *v47)(CUASession *__hidden, unsigned int); // rax
  int v48; // eax
  int v49; // ecx
  void *v50; // rcx
  int v51; // eax
  CUADBLog *v52; // r14
  struct UALOG_INFO near **UALogInfo; // rax
  __int64 v54; // rax
  struct CUADBLog * near *GrpLog; // rax
  struct _GUID *v56; // rcx
  struct CUADBLog * near *v57; // rax
  struct CRebuildSessionTask *v58; // rdi
  __int64 v59; // rcx
  void *v60; // rcx
  int v61; // eax
  const struct FNNRW3 *v62; // r8
  struct CRebuildSessionTask *v63; // r15
  __int64 v64; // rcx
  void *v65; // rcx
  int v66; // eax
  PWSTR ppszPath; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v71; // [rsp+50h] [rbp-B0h]
  SFGAOF psfgaoOut[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v73; // [rsp+60h] [rbp-A0h]
  LPVOID ppv; // [rsp+68h] [rbp-98h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-90h] BYREF
  KNOWNFOLDERID v76; // [rsp+78h] [rbp-88h] BYREF
  int v77; // [rsp+90h] [rbp-70h] BYREF
  int v78; // [rsp+98h] [rbp-68h]
  int v79; // [rsp+9Ch] [rbp-64h]
  _BYTE v80[40]; // [rsp+A0h] [rbp-60h] BYREF
  int v81; // [rsp+C8h] [rbp-38h]
  CUASession *v82; // [rsp+D8h] [rbp-28h]
  int v83; // [rsp+E0h] [rbp-20h]
  unsigned __int16 v84[2088]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR pszFile2[2088]; // [rsp+1140h] [rbp+1040h] BYREF

  ppv = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&Shell32_UA_FireEvent_Start);
  if ( !g_fNoUA && !(unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
  {
    v7 = (GUID *)a2;
    v8 = UAIID_AUTOMATIC - *(_QWORD *)&a2->Data1;
    if ( !v8 )
      v8 = 0x6E0395B27911C497LL - *(_QWORD *)a2->Data4;
    if ( !v8 )
    {
      if ( SHParseDisplayName(a4, 0LL, &ppidl, 0x10000u, psfgaoOut) < 0
        || (CoTaskMemFree(ppidl), v7 = (GUID *)&UAIID_SHORTCUTS, (psfgaoOut[0] & 0x10000) == 0) )
      {
        v7 = &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
      }
    }
    v9 = 0;
    v10 = &unk_1805EDEC8;
    v11 = 0LL;
    *(_QWORD *)psfgaoOut = 0LL;
    v12 = 0;
    while ( 1 )
    {
      a1 = (_QWORD *)*(v10 - 1);
      v13 = *(_QWORD *)&v7->Data1 - *a1;
      if ( *(_QWORD *)&v7->Data1 == *a1 )
        v13 = *(_QWORD *)v7->Data4 - a1[1];
      if ( !v13 && *(_BYTE *)v10 )
      {
        a1 = (_QWORD *)v10[2];
        v14 = *a1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *a1 == *(_QWORD *)&GUID_NULL.Data1 )
          v14 = a1[1] - *(_QWORD *)GUID_NULL.Data4;
        if ( !v14 || !(unsigned int)SHWindowsPolicy(a1) )
          break;
      }
      ++v12;
      v10 += 4;
      if ( v12 >= 9 )
        goto LABEL_18;
    }
    v11 = (&g_uempDbLog)[v12];
    *(_QWORD *)psfgaoOut = v11;
LABEL_18:
    if ( v11 )
    {
      v15 = pszFile2;
      v16 = -1;
      v17 = 2084LL;
      v18 = 0;
      v19 = 2084LL;
      while ( v19 != -2147481562 )
      {
        v20 = *(WCHAR *)((char *)v15 + (char *)a4 - (char *)pszFile2);
        if ( !v20 )
          break;
        *v15++ = v20;
        if ( !--v19 )
        {
          --v15;
          break;
        }
      }
      *v15 = 0;
      v21 = 0;
      while ( v21 < 4 )
      {
        ppszPath = 0LL;
        if ( SHGetKnownFolderPath(&stru_1805EF5E0[v21], 0x5000u, 0LL, &ppszPath) >= 0 )
        {
          v22 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
          if ( v22 && v22 == lstrlenW_0(ppszPath) )
          {
            v16 = v22;
            v18 = 1;
            v76 = stru_1805EF5E0[v21];
          }
          CoTaskMemFree(ppszPath);
        }
        ++v21;
        if ( v18 )
        {
          SHStringFromGUIDW(&v76, v84, 2084LL);
          StringCchCatW(v84, 0x824uLL, &pszFile2[v16]);
          goto LABEL_37;
        }
      }
      v23 = v84;
      while ( v17 != -2147481562 )
      {
        v24 = v23[2088];
        if ( !v24 )
          break;
        *v23++ = v24;
        if ( !--v17 )
        {
          --v23;
          break;
        }
      }
      *v23 = 0;
LABEL_37:
      v25 = ppv;
      v26 = WaitForSingleObject(*((HANDLE *)ppv + 3), 0);
      if ( !v26 || v26 == 128 )
      {
        if ( a3 == 2 )
        {
          v27 = *(_QWORD *)psfgaoOut;
          EnterCriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)psfgaoOut + 48LL));
          if ( !TryEnterCriticalSection((LPCRITICAL_SECTION)(v27 + 8)) )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)(v27 + 48));
            goto LABEL_64;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(v27 + 8));
          memset_0(&v77, 0, a3 + 70);
          v81 = -1;
          v28 = 10LL;
          v29 = v80;
          while ( v28 )
          {
            *v29++ = -1082130432;
            --v28;
          }
          v83 &= 0xFFFFFFF8;
          if ( *(_DWORD *)(v27 + 1220) )
          {
            *(_QWORD *)&v76.Data1 = v27;
            *(_QWORD *)v76.Data4 = L"UEME_CTLSESSION";
            v60 = (void *)(v27 + 1232);
            if ( (__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
              v61 = CUADBLog::s_Read(v60, 0x64Cu, (struct NRWINFO *)&v76);
            else
              v61 = CUADBLog::s_Nrw3Info(v60, 1612LL, &v76);
            if ( v61 < 0 )
            {
              if ( (*(_BYTE *)(v27 + 2844) & 1) == 0 )
              {
                memset_0((void *)(v27 + 1232), 0, 0x64CuLL);
                *(_DWORD *)(v27 + 2844) |= 3u;
              }
            }
            else
            {
              *(_DWORD *)(v27 + 2844) |= 1u;
            }
            *(_DWORD *)(v27 + 1220) = 0;
          }
          ppszPath = (PWSTR)v27;
          v71 = v84;
          if ( (__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
            v30 = CUADBLog::s_Read(&v77, 0x48u, (struct NRWINFO *)&ppszPath);
          else
            v30 = CUADBLog::s_Nrw3Info(&v77, 72LL, &ppszPath);
          if ( v30 < 0 )
          {
            v71 = L"UEME_CTLCUACount:ctor";
            if ( (int)CUACount::LoadFrom((CUACount *)&v77, v31, (struct NRWINFO *)&ppszPath) < 0 )
            {
              CUACount::Initialize((CUACount *)&v77, (struct IUASession *)(v27 + 1224));
              v77 = -1;
              CUACount::SaveTo((CUACount *)&v77, 1, v62, (struct NRWINFO *)&ppszPath);
            }
          }
          else
          {
            v83 |= 1u;
          }
          CUACount::Initialize((CUACount *)&v77, (struct IUASession *)(v27 + 1224));
          v79 += a5;
          v32 = *(void (**)(void))(*(_QWORD *)v82 + 48LL);
          if ( (char *)v32 == (char *)CUASession::AddUserTime )
            CUASession::AddUserTime(v82, a5);
          else
            v32();
          CUADBLog::_CheckUpdateNMax((CUADBLog *)v27, v84, (struct CUACount *)&v77);
          v73 = v84;
          *(_QWORD *)psfgaoOut = v27;
          if ( (v83 & 4) != 0 && off_1805EE160 )
          {
            v33 = off_1805EE160(&v77, 0x48u, (struct NRWINFO *)psfgaoOut);
            if ( v33 < 0 )
              goto LABEL_60;
            v83 &= ~4u;
          }
          else if ( off_1805EE158[0] == CUADBLog::s_Write )
          {
            v33 = CUADBLog::s_Write(&v77, 0x48u, (struct NRWINFO *)psfgaoOut);
          }
          else
          {
            v33 = off_1805EE158[0](&v77, 72u, (struct NRWINFO *)psfgaoOut);
          }
          if ( v33 >= 0 )
          {
            v34 = *(_DWORD *)(v27 + 2844);
            v83 &= ~2u;
            *(_QWORD *)&v76.Data1 = v27;
            *(_QWORD *)v76.Data4 = L"UEME_CTLSESSION";
            *(_DWORD *)(v27 + 2844) = v34 & 0xFFFFFFFB;
            if ( (v34 & 4) != 0 )
            {
              v63 = CRebuildSessionTask_Create((struct CUADBLog *)v27);
              if ( v63 )
              {
                if ( CoCreateInstance(
                       &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
                       0LL,
                       1u,
                       &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                       (LPVOID *)&ppszPath) >= 0 )
                {
                  if ( (*(int (__fastcall **)(PWSTR, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)ppszPath + 24LL))(
                         ppszPath,
                         v63,
                         &CLSID_RebuildSessionTaskTOID,
                         0LL,
                         0x10000000) >= 0
                    && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                  {
                    McTemplateU0(v64, (__int64)&Shell32_UA_RebuildSessionScheduled_Info);
                  }
                  (*(void (__fastcall **)(PWSTR))(*(_QWORD *)ppszPath + 16LL))(ppszPath);
                }
                (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v63 + 16LL))(v63);
              }
              v25 = ppv;
            }
            if ( (*(_BYTE *)(v27 + 2844) & 2) != 0 )
            {
              v35 = (void *)(v27 + 1232);
              v36 = off_1805EE158[0] == CUADBLog::s_Write
                  ? CUADBLog::s_Write(v35, 0x64Cu, (struct NRWINFO *)&v76)
                  : off_1805EE158[0](v35, 1612u, (struct NRWINFO *)&v76);
              if ( v36 >= 0 )
                *(_DWORD *)(v27 + 2844) &= ~2u;
            }
          }
LABEL_60:
          v37 = 0;
          if ( *(_DWORD *)(v27 + 1220) )
          {
            *(_QWORD *)&v76.Data1 = v27;
            v65 = (void *)(v27 + 1232);
            *(_QWORD *)v76.Data4 = L"UEME_CTLSESSION";
            if ( (__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
              v66 = CUADBLog::s_Read(v65, 0x64Cu, (struct NRWINFO *)&v76);
            else
              v66 = CUADBLog::s_Nrw3Info(v65, 1612LL, &v76);
            if ( v66 < 0 )
            {
              if ( (*(_BYTE *)(v27 + 2844) & 1) == 0 )
              {
                memset_0((void *)(v27 + 1232), 0, 0x64CuLL);
                *(_DWORD *)(v27 + 2844) |= 3u;
              }
            }
            else
            {
              *(_DWORD *)(v27 + 2844) |= 1u;
            }
            *(_DWORD *)(v27 + 1220) = 0;
          }
          if ( *(_DWORD *)(v27 + 1244) >= g_dwSessTime )
          {
            CUADBLog::_ScheduleSnapR((CUADBLog *)v27);
            v37 = 1;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(v27 + 48));
          if ( v37 )
          {
            v39 = a2;
            CUserAssist::_MayAdvanceOtherLogSession(v38, a2);
            goto LABEL_65;
          }
          goto LABEL_64;
        }
        if ( !a3 )
        {
          v52 = *(CUADBLog **)psfgaoOut;
          CUADBLog::IncCount(*(_QWORD *)psfgaoOut, v84, 0LL);
          v39 = a2;
          UALogInfo = _GetUALogInfo(a2);
          if ( UALogInfo && *((_BYTE *)UALogInfo + 9) )
            CUADBLog::AddUserTime(v52, v84, 1u, (int *)psfgaoOut);
          goto LABEL_65;
        }
        if ( a3 != 1 )
        {
          if ( a3 == 3 )
          {
            v39 = a2;
            v54 = *(_QWORD *)&a2->Data1 - UAIID_AUTOMATIC;
            if ( *(_QWORD *)&a2->Data1 == UAIID_AUTOMATIC )
              v54 = *(_QWORD *)a2->Data4 - 0x6E0395B27911C497LL;
            if ( v54 )
            {
              v56 = (struct _GUID *)a2;
            }
            else
            {
              GrpLog = GetGrpLog(&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea);
              if ( GrpLog )
                *((_DWORD *)GrpLog + 305) = 1;
              v56 = (struct _GUID *)&UAIID_SHORTCUTS;
            }
            v57 = GetGrpLog(v56);
            if ( v57 )
              *((_DWORD *)v57 + 305) = 1;
            goto LABEL_65;
          }
          if ( a3 == 4 )
            CUADBLog::DeleteEntry2(*(CUADBLog **)psfgaoOut, v84, 1);
          goto LABEL_64;
        }
        v44 = *(CUADBLog **)psfgaoOut;
        if ( !(unsigned int)CUADBLog::_TryLockShort(*(CUADBLog **)psfgaoOut) )
        {
LABEL_64:
          v39 = a2;
LABEL_65:
          if ( *((_QWORD *)v25 + 4) )
          {
            v40 = (int *)*((_QWORD *)v25 + 4);
            if ( v40 )
              v9 = *v40;
            for ( i = v9 - 1; i >= 0; --i )
            {
              ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v25 + 4), i);
              if ( ItemPtr && *ItemPtr )
                ((void (__fastcall *)(_QWORD, const struct _GUID *, const WCHAR *, _QWORD))*ItemPtr)(
                  ItemPtr[1],
                  v39,
                  a4,
                  a3);
            }
          }
          ReleaseMutex(*((HANDLE *)v25 + 3));
          goto LABEL_74;
        }
        memset_0(&v77, 0, 0x48uLL);
        v81 = -1;
        v45 = 10LL;
        v46 = v80;
        while ( v45 )
        {
          *v46++ = -1082130432;
          --v45;
        }
        v83 &= 0xFFFFFFF8;
        CUADBLog::_GetCountWithDefault(v44, v84, 1, (struct CUACount *)&v77);
        ++v78;
        v47 = *(void (__fastcall **)(CUASession *__hidden, unsigned int))(*(_QWORD *)v82 + 32LL);
        if ( v47 == CUASession::AddSwitches )
          CUASession::AddSwitches(v82, 1u);
        else
          v47(v82, 1u);
        CUADBLog::_CheckUpdateNMax(v44, v84, (struct CUACount *)&v77);
        v71 = v84;
        ppszPath = (PWSTR)v44;
        if ( (v83 & 4) != 0 && off_1805EE160 )
        {
          v48 = off_1805EE160(&v77, 0x48u, (struct NRWINFO *)&ppszPath);
          if ( v48 < 0 )
          {
LABEL_97:
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v44 + 48));
            goto LABEL_64;
          }
          v83 &= ~4u;
        }
        else if ( off_1805EE158[0] == CUADBLog::s_Write )
        {
          v48 = CUADBLog::s_Write(&v77, 0x48u, (struct NRWINFO *)&ppszPath);
        }
        else
        {
          v48 = off_1805EE158[0](&v77, 72u, (struct NRWINFO *)&ppszPath);
        }
        if ( v48 >= 0 )
        {
          v83 &= ~2u;
          *(_QWORD *)&v76.Data1 = v44;
          *(_QWORD *)v76.Data4 = L"UEME_CTLSESSION";
          v44 = *(CUADBLog **)psfgaoOut;
          v49 = *(_DWORD *)(*(_QWORD *)psfgaoOut + 2844LL);
          *(_DWORD *)(*(_QWORD *)psfgaoOut + 2844LL) = v49 & 0xFFFFFFFB;
          if ( (v49 & 4) != 0 )
          {
            v58 = CRebuildSessionTask_Create(v44);
            if ( v58 )
            {
              if ( CoCreateInstance(
                     &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
                     0LL,
                     1u,
                     &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                     &ppv) >= 0 )
              {
                if ( (*(int (__fastcall **)(LPVOID, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
                       ppv,
                       v58,
                       &CLSID_RebuildSessionTaskTOID,
                       0LL,
                       0x10000000) >= 0
                  && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                {
                  McTemplateU0(v59, (__int64)&Shell32_UA_RebuildSessionScheduled_Info);
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
              }
              (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v58 + 16LL))(v58);
            }
          }
          if ( (*((_BYTE *)v44 + 2844) & 2) != 0 )
          {
            v50 = (char *)v44 + 1232;
            v51 = off_1805EE158[0] == CUADBLog::s_Write
                ? CUADBLog::s_Write(v50, 0x64Cu, (struct NRWINFO *)&v76)
                : off_1805EE158[0](v50, 1612u, (struct NRWINFO *)&v76);
            if ( v51 >= 0 )
              *((_DWORD *)v44 + 711) &= ~2u;
          }
        }
        goto LABEL_97;
      }
    }
  }
LABEL_74:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&Shell32_UA_FireEvent_Stop);
  return 0LL;
}
