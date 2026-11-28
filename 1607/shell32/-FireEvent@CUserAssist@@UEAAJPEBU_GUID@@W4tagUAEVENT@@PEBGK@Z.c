/*
 * XREFs of ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18009A650
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x18008D9BC (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180098064 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18009816C (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800981E4 (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1800983D0 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180098790 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180098898 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180099400 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?AddUserTime@CUASession@@UEAAXK@Z @ 0x18009A0F0 (-AddUserTime@CUASession@@UEAAXK@Z.c)
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18009AD10 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?_s_UANotifyCB@CAppResolverCacheManager@@CAHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z @ 0x18009AEA0 (-_s_UANotifyCB@CAppResolverCacheManager@@CAHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     SHParseDisplayName @ 0x1800FB950 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     lstrlenW_0 @ 0x1801A5760 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x1801A59C2 (PathCommonPrefixW_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x180256E7C (-_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z.c)
 *     ?_ForceReloadSession@@YAXPEBU_GUID@@@Z @ 0x1804D2360 (-_ForceReloadSession@@YAXPEBU_GUID@@@Z.c)
 *     ?CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z @ 0x1804D2598 (-CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804D27F8 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x1804D3314 (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
 */

__int64 __fastcall CUserAssist::FireEvent(
        __int64 a1,
        const struct _GUID *a2,
        unsigned int a3,
        const WCHAR *a4,
        unsigned int a5)
{
  GUID *v7; // rbx
  __int64 v8; // rax
  int v9; // r13d
  _QWORD *v10; // rdi
  unsigned int v11; // esi
  __int64 v12; // rax
  __int64 v13; // rax
  WCHAR *v14; // rcx
  int v15; // r12d
  __int64 v16; // rdi
  int v17; // r15d
  __int64 v18; // rdx
  WCHAR v19; // ax
  unsigned int v20; // ebx
  int v21; // esi
  unsigned __int16 *v22; // rcx
  unsigned __int16 v23; // ax
  HANDLE *v24; // r14
  DWORD v25; // eax
  unsigned int v26; // esi
  char *v27; // r15
  __int64 v28; // rcx
  char *v29; // rdi
  int v30; // eax
  const struct FNNRW3 *v31; // rdx
  int v32; // eax
  CUASession *v33; // r8
  int v34; // ecx
  void (__fastcall *v35)(CUASession *, unsigned int); // rax
  int v36; // eax
  unsigned int v37; // eax
  void *v38; // rcx
  int v39; // eax
  int v40; // ebx
  CUserAssist *v41; // rcx
  bool v42; // zf
  const struct _GUID *v43; // rbx
  int *v44; // rax
  int i; // edi
  _QWORD *ItemPtr; // rax
  __int64 v47; // rcx
  CUADBLog *v49; // rsi
  struct UALOG_INFO near **UALogInfo; // rax
  int v51; // eax
  __int64 v52; // rax
  int v53; // edi
  void *v54; // rcx
  int v55; // eax
  const struct FNNRW3 *v56; // r8
  struct CRebuildSessionTask *v57; // rbx
  __int64 v58; // rcx
  void *v59; // rcx
  int v60; // eax
  HANDLE *v64; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v65; // [rsp+50h] [rbp-B0h]
  PWSTR ppszPath[2]; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID ppv[2]; // [rsp+68h] [rbp-98h] BYREF
  LPITEMIDLIST ppidl; // [rsp+78h] [rbp-88h] BYREF
  int v69; // [rsp+80h] [rbp-80h] BYREF
  __int64 v70; // [rsp+84h] [rbp-7Ch]
  int v71; // [rsp+8Ch] [rbp-74h]
  char v72; // [rsp+90h] [rbp-70h] BYREF
  int v73; // [rsp+B8h] [rbp-48h]
  int v74; // [rsp+C4h] [rbp-3Ch]
  CUASession *v75; // [rsp+C8h] [rbp-38h]
  int v76; // [rsp+D0h] [rbp-30h]
  __int128 v77; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v78[2088]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR pszFile2[2088]; // [rsp+1140h] [rbp+1040h] BYREF

  v64 = (HANDLE *)a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &Shell32_UA_FireEvent_Start);
  if ( !g_fNoUA && !(unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
  {
    v7 = (GUID *)a2;
    v8 = UAIID_AUTOMATIC - *(_QWORD *)&a2->Data1;
    if ( !v8 )
      v8 = 0x6E0395B27911C497LL - *(_QWORD *)a2->Data4;
    if ( !v8 )
    {
      if ( SHParseDisplayName(a4, 0LL, &ppidl, 0x10000u, (SFGAOF *)ppszPath) < 0
        || (v53 = HIWORD(LODWORD(ppszPath[0])), CoTaskMemFree(ppidl), v7 = (GUID *)&UAIID_SHORTCUTS, (v53 & 1) == 0) )
      {
        v7 = &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
      }
    }
    v9 = 0;
    v10 = &unk_1806B88F8;
    v11 = 0;
    while ( 1 )
    {
      a1 = *(v10 - 1);
      v12 = *(_QWORD *)&v7->Data1 - *(_QWORD *)a1;
      if ( *(_QWORD *)&v7->Data1 == *(_QWORD *)a1 )
        v12 = *(_QWORD *)v7->Data4 - *(_QWORD *)(a1 + 8);
      if ( !v12 && *(_BYTE *)v10 )
      {
        a1 = v10[2];
        v13 = *(_QWORD *)a1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)a1 == *(_QWORD *)&GUID_NULL.Data1 )
          v13 = *(_QWORD *)(a1 + 8) - *(_QWORD *)GUID_NULL.Data4;
        if ( !v13 || !(unsigned int)SHWindowsPolicy(a1) )
          break;
      }
      ++v11;
      v10 += 4;
      if ( v11 >= 9 )
        goto LABEL_78;
    }
    ppv[0] = (&g_uempDbLog)[v11];
    if ( ppv[0] )
    {
      v14 = pszFile2;
      v15 = -1;
      v16 = 2084LL;
      v17 = 0;
      v18 = 2084LL;
      while ( v18 != -2147481562 )
      {
        v19 = *(WCHAR *)((char *)v14 + (char *)a4 - (char *)pszFile2);
        if ( !v19 )
          break;
        *v14++ = v19;
        if ( !--v18 )
        {
          --v14;
          break;
        }
      }
      *v14 = 0;
      v20 = 0;
      while ( v20 < 4 )
      {
        ppszPath[0] = 0LL;
        if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&unk_1806BAF40 + v20, 0x5000u, 0LL, ppszPath) >= 0 )
        {
          v21 = PathCommonPrefixW_0(ppszPath[0], pszFile2, 0LL);
          if ( v21 && v21 == lstrlenW_0(ppszPath[0]) )
          {
            v15 = v21;
            v17 = 1;
            v77 = *((_OWORD *)&unk_1806BAF40 + v20);
          }
          CoTaskMemFree(ppszPath[0]);
        }
        ++v20;
        if ( v17 )
        {
          SHStringFromGUIDW(&v77, v78, 2084LL);
          StringCchCatW(v78, 0x824uLL, &pszFile2[v15]);
          goto LABEL_36;
        }
      }
      v22 = v78;
      while ( v16 != -2147481562 )
      {
        v23 = v22[2088];
        if ( !v23 )
          break;
        *v22++ = v23;
        if ( !--v16 )
        {
          --v22;
          break;
        }
      }
      *v22 = 0;
LABEL_36:
      v24 = v64;
      v25 = WaitForSingleObject(v64[3], 0);
      if ( !v25 || v25 == 128 )
      {
        v26 = a3;
        switch ( a3 )
        {
          case 2u:
            v27 = (char *)ppv[0];
            EnterCriticalSection((LPCRITICAL_SECTION)((char *)ppv[0] + 48));
            if ( TryEnterCriticalSection((LPCRITICAL_SECTION)(v27 + 8)) )
            {
              LeaveCriticalSection((LPCRITICAL_SECTION)(v27 + 8));
              memset_0(&v69, 0, a3 + 70);
              v73 = -1;
              v28 = 10LL;
              v29 = &v72;
              while ( v28 )
              {
                *(_DWORD *)v29 = -1082130432;
                v29 += 4;
                --v28;
              }
              v76 &= 0xFFFFFFF8;
              if ( *((_DWORD *)v27 + 305) )
              {
                v54 = v27 + 1232;
                ppv[0] = v27;
                ppv[1] = (LPVOID)L"UEME_CTLSESSION";
                if ( CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
                  v55 = CUADBLog::s_Read(v54, 0x64Cu, (LPCWCH *)ppv);
                else
                  v55 = CUADBLog::s_Nrw3Info(v54, 1612LL, (LPCWCH *)ppv);
                if ( v55 < 0 )
                {
                  if ( (v27[2844] & 1) == 0 )
                  {
                    memset_0(v27 + 1232, 0, 0x64CuLL);
                    *((_DWORD *)v27 + 711) |= 3u;
                  }
                }
                else
                {
                  *((_DWORD *)v27 + 711) |= 1u;
                }
                *((_DWORD *)v27 + 305) = 0;
              }
              v64 = (HANDLE *)v27;
              v65 = v78;
              if ( CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
                v30 = CUADBLog::s_Read(&v69, 0x48u, (LPCWCH *)&v64);
              else
                v30 = CUADBLog::s_Nrw3Info(&v69, 72LL, (LPCWCH *)&v64);
              if ( v30 < 0 )
              {
                v65 = L"UEME_CTLCUACount:ctor";
                if ( (int)CUACount::LoadFrom((CUACount *)&v69, v31, (struct NRWINFO *)&v64) < 0 )
                {
                  CUACount::Initialize((CUACount *)&v69, (struct IUASession *)(v27 + 1224));
                  v69 = -1;
                  CUACount::SaveTo((CUACount *)&v69, 1, v56, (struct NRWINFO *)&v64);
                }
                v32 = v76;
              }
              else
              {
                v32 = v76 | 1;
                v76 |= 1u;
              }
              v75 = (CUASession *)(v27 + 1224);
              v33 = (CUASession *)(v27 + 1224);
              if ( (v32 & 1) != 0 )
              {
                v34 = v69;
                if ( v69 != -1 )
                  goto LABEL_49;
              }
              else
              {
                v32 |= 1u;
                v70 = 0LL;
                v34 = -1;
                v71 = 0;
                v69 = -1;
                v74 = 0;
              }
              v76 = v32 | 2;
LABEL_49:
              if ( v34 < 0 )
              {
                v51 = (*(__int64 (__fastcall **)(char *, const struct FNNRW3 *, CUASession *))(*((_QWORD *)v27 + 153)
                                                                                             + 8LL))(
                        v27 + 1224,
                        v31,
                        v33);
                v33 = v75;
                v34 = v51;
              }
              v71 += a5;
              v69 = v34;
              v35 = *(void (__fastcall **)(CUASession *, unsigned int))(*(_QWORD *)v33 + 48LL);
              if ( v35 == CUASession::AddUserTime )
                CUASession::AddUserTime(v33, a5);
              else
                ((void (__fastcall *)(CUASession *))v35)(v33);
              CUADBLog::_CheckUpdateNMax((CUADBLog *)v27, (char *)v78, (struct CUACount *)&v69);
              ppszPath[1] = v78;
              ppszPath[0] = (PWSTR)v27;
              if ( (v76 & 4) != 0 && off_1806B8E30 )
              {
                v36 = off_1806B8E30(&v69, 0x48u, (struct NRWINFO *)ppszPath);
                if ( v36 < 0 )
                {
LABEL_63:
                  v40 = 0;
                  if ( *((_DWORD *)v27 + 305) )
                  {
                    v64 = (HANDLE *)v27;
                    v65 = L"UEME_CTLSESSION";
                    v59 = v27 + 1232;
                    if ( CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
                      v60 = CUADBLog::s_Read(v59, 0x64Cu, (LPCWCH *)&v64);
                    else
                      v60 = CUADBLog::s_Nrw3Info(v59, 1612LL, (LPCWCH *)&v64);
                    if ( v60 < 0 )
                    {
                      if ( (v27[2844] & 1) == 0 )
                      {
                        memset_0(v27 + 1232, 0, 0x64CuLL);
                        *((_DWORD *)v27 + 711) |= 3u;
                      }
                    }
                    else
                    {
                      *((_DWORD *)v27 + 711) |= 1u;
                    }
                    *((_DWORD *)v27 + 305) = 0;
                  }
                  if ( *((_DWORD *)v27 + 311) >= g_dwSessTime )
                  {
                    CUADBLog::_ScheduleSnapR((CUADBLog *)v27);
                    v40 = 1;
                  }
                  LeaveCriticalSection((LPCRITICAL_SECTION)(v27 + 48));
                  v42 = v40 == 0;
                  v43 = a2;
                  if ( !v42 )
                    CUserAssist::_MayAdvanceOtherLogSession(v41, a2);
                  break;
                }
                v76 &= ~4u;
              }
              else if ( off_1806B8E28[0] == CUADBLog::s_Write )
              {
                v36 = CUADBLog::s_Write(&v69, 0x48u, (struct NRWINFO *)ppszPath);
              }
              else
              {
                v36 = off_1806B8E28[0](&v69, 72u, (struct NRWINFO *)ppszPath);
              }
              if ( v36 >= 0 )
              {
                v37 = *((_DWORD *)v27 + 711);
                v76 &= ~2u;
                v64 = (HANDLE *)v27;
                v65 = L"UEME_CTLSESSION";
                *((_DWORD *)v27 + 711) = v37 & 0xFFFFFFFB;
                if ( ((v37 >> 2) & 1) != 0 )
                {
                  v57 = CRebuildSessionTask_Create((struct CUADBLog *)v27);
                  if ( v57 )
                  {
                    if ( CoCreateInstance(
                           &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
                           0LL,
                           1u,
                           &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                           ppv) >= 0 )
                    {
                      if ( (*(int (__fastcall **)(LPVOID, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv[0] + 24LL))(
                             ppv[0],
                             v57,
                             &CLSID_RebuildSessionTaskTOID,
                             0LL,
                             0x10000000) >= 0
                        && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                      {
                        TemplateEventDescriptor(v58, &Shell32_UA_RebuildSessionScheduled_Info);
                      }
                      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
                    }
                    (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v57 + 16LL))(v57);
                  }
                }
                if ( (v27[2844] & 2) != 0 )
                {
                  v38 = v27 + 1232;
                  v39 = off_1806B8E28[0] == CUADBLog::s_Write
                      ? CUADBLog::s_Write(v38, 0x64Cu, (struct NRWINFO *)&v64)
                      : off_1806B8E28[0](v38, 1612u, (struct NRWINFO *)&v64);
                  if ( v39 >= 0 )
                    *((_DWORD *)v27 + 711) &= ~2u;
                }
              }
              goto LABEL_63;
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)(v27 + 48));
            v43 = a2;
            break;
          case 0u:
            v49 = (CUADBLog *)ppv[0];
            CUADBLog::IncCount((__int64)ppv[0], v78, 0);
            v43 = a2;
            UALogInfo = _GetUALogInfo(a2);
            if ( UALogInfo && *((_BYTE *)UALogInfo + 9) )
            {
              CUADBLog::AddUserTime(v49, v78, 1u, (int *)ppszPath);
              v26 = a3;
            }
            else
            {
              v26 = a3;
            }
            break;
          case 1u:
            CUADBLog::IncCount((__int64)ppv[0], v78, 1);
            break;
          case 3u:
            v43 = a2;
            v52 = *(_QWORD *)&a2->Data1 - UAIID_AUTOMATIC;
            if ( *(_QWORD *)&a2->Data1 == UAIID_AUTOMATIC )
              v52 = *(_QWORD *)a2->Data4 - 0x6E0395B27911C497LL;
            if ( v52 )
            {
              _ForceReloadSession(a2);
            }
            else
            {
              _ForceReloadSession(&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea);
              _ForceReloadSession(&UAIID_SHORTCUTS);
            }
            break;
          case 4u:
            CUADBLog::DeleteEntry2((CUADBLog *)ppv[0], v78, 1);
            v43 = a2;
            break;
          default:
            v43 = a2;
            break;
        }
        if ( v24[4] )
        {
          v44 = (int *)v24[4];
          if ( v44 )
            v9 = *v44;
          for ( i = v9 - 1; i >= 0; --i )
          {
            ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)v24[4], i);
            if ( ItemPtr && *ItemPtr )
            {
              v47 = ItemPtr[1];
              if ( (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))*ItemPtr == CAppResolverCacheManager::_s_UANotifyCB )
                CAppResolverCacheManager::_s_UANotifyCB(v47, v43, a4, v26);
              else
                ((void (__fastcall *)(__int64, const struct _GUID *, const WCHAR *, _QWORD))*ItemPtr)(v47, v43, a4, v26);
            }
          }
        }
        ReleaseMutex(v24[3]);
      }
    }
  }
LABEL_78:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &Shell32_UA_FireEvent_Stop);
  return 0LL;
}
