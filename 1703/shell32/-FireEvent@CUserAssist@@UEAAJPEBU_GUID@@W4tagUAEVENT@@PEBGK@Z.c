/*
 * XREFs of ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180083ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1800121EC (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     _GetGrpLog @ 0x18001281C (_GetGrpLog.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180083BB8 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180083CC4 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180083D24 (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180084800 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180084B00 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180084CE4 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180084EB8 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180085870 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?AddUserTime@CUASession@@UEAAXK@Z @ 0x180086440 (-AddUserTime@CUASession@@UEAAXK@Z.c)
 *     ?AddSwitches@CUASession@@UEAAXI@Z @ 0x1800864C0 (-AddSwitches@CUASession@@UEAAXI@Z.c)
 *     SHParseDisplayName @ 0x180098D60 (SHParseDisplayName.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x1800C1A20 (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     lstrlenW_0 @ 0x180109F9C (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x18010A120 (PathCommonPrefixW_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x18018EC44 (-_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z.c)
 *     ?CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z @ 0x180453B10 (-CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x180453D60 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x180454838 (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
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
  int v9; // r14d
  _QWORD *v10; // rdi
  struct CUADBLog * near *v11; // r13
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
  DWORD v25; // eax
  __int64 v26; // rcx
  _DWORD *v27; // rdi
  int v28; // eax
  const struct FNNRW3 *v29; // rdx
  int v30; // eax
  CUASession *v31; // r8
  int v32; // ecx
  void (__fastcall *v33)(CUASession *__hidden, unsigned int); // rax
  int v34; // eax
  int v35; // ecx
  void *v36; // rcx
  int v37; // eax
  int v38; // ebx
  CUserAssist *v39; // rcx
  const struct _GUID *v40; // rbx
  int *v41; // rax
  int i; // edi
  _QWORD *ItemPtr; // rax
  __int64 v45; // rcx
  _DWORD *v46; // rdi
  int v47; // eax
  const struct FNNRW3 *v48; // rdx
  void (__fastcall *v49)(CUASession *__hidden, unsigned int); // rax
  int v50; // eax
  int v51; // ecx
  void *v52; // rcx
  int v53; // eax
  struct UALOG_INFO *UALogInfo; // rax
  int v55; // eax
  __int64 v56; // rax
  struct CUADBLog * near *GrpLog; // rax
  struct _GUID *v58; // rcx
  struct CUADBLog * near *v59; // rax
  const struct FNNRW3 *v60; // r8
  struct CRebuildSessionTask *v61; // r14
  __int64 v62; // rcx
  void *v63; // rcx
  int v64; // eax
  const struct FNNRW3 *v65; // r8
  struct CRebuildSessionTask *v66; // r14
  __int64 v67; // rcx
  void *v68; // rcx
  int v69; // eax
  _QWORD *v72; // [rsp+40h] [rbp-C0h]
  PWSTR ppszPath; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v75; // [rsp+58h] [rbp-A8h]
  struct CUADBLog * near *v76; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v77; // [rsp+68h] [rbp-98h]
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-90h] BYREF
  __int128 v79; // [rsp+78h] [rbp-88h] BYREF
  int v80; // [rsp+90h] [rbp-70h] BYREF
  __int64 v81; // [rsp+94h] [rbp-6Ch]
  int v82; // [rsp+9Ch] [rbp-64h]
  _BYTE v83[40]; // [rsp+A0h] [rbp-60h] BYREF
  int v84; // [rsp+C8h] [rbp-38h]
  int v85; // [rsp+D4h] [rbp-2Ch]
  CUASession *v86; // [rsp+D8h] [rbp-28h]
  int v87; // [rsp+E0h] [rbp-20h]
  unsigned __int16 v88[2088]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR pszFile2[2088]; // [rsp+1140h] [rbp+1040h] BYREF

  v72 = a1;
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
      if ( SHParseDisplayName(a4, 0LL, &ppidl, 0x10000u, (SFGAOF *)&ppszPath) < 0
        || (CoTaskMemFree(ppidl), v7 = (GUID *)&UAIID_SHORTCUTS, (((unsigned int)ppszPath >> 16) & 1) == 0) )
      {
        v7 = &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
      }
    }
    v9 = 0;
    v10 = &unk_1805EAE68;
    v11 = 0LL;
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
        if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&unk_1805EC530 + v21, 0x5000u, 0LL, &ppszPath) >= 0 )
        {
          v22 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
          if ( v22 && v22 == lstrlenW_0(ppszPath) )
          {
            v16 = v22;
            v18 = 1;
            v79 = *((_OWORD *)&unk_1805EC530 + v21);
          }
          CoTaskMemFree(ppszPath);
        }
        ++v21;
        v9 = 0;
        if ( v18 )
        {
          SHStringFromGUIDW(&v79, v88, 2084LL);
          StringCchCatW(v88, 2084LL, (char *)&pszFile2[v16]);
          goto LABEL_37;
        }
      }
      v23 = v88;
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
      v25 = WaitForSingleObject((HANDLE)v72[3], 0);
      if ( !v25 || v25 == 128 )
      {
        if ( a3 == 2 )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)(v11 + 6));
          if ( TryEnterCriticalSection((LPCRITICAL_SECTION)(v11 + 1)) )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 1));
            memset_0(&v80, 0, a3 + 70);
            v84 = -1;
            v26 = 10LL;
            v27 = v83;
            while ( v26 )
            {
              *v27++ = -1082130432;
              --v26;
            }
            v87 &= 0xFFFFFFF8;
            if ( *((_DWORD *)v11 + 305) )
            {
              v63 = v11 + 154;
              *(_QWORD *)&v79 = v11;
              *((_QWORD *)&v79 + 1) = L"UEME_CTLSESSION";
              if ( (__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
                v64 = CUADBLog::s_Read(v63, 0x64Cu, (struct NRWINFO *)&v79);
              else
                v64 = CUADBLog::s_Nrw3Info(v63, 1612LL, &v79);
              if ( v64 < 0 )
              {
                if ( (*((_BYTE *)v11 + 2844) & 1) == 0 )
                {
                  memset_0(v11 + 154, 0, 0x64CuLL);
                  *((_DWORD *)v11 + 711) |= 3u;
                }
              }
              else
              {
                *((_DWORD *)v11 + 711) |= 1u;
              }
              *((_DWORD *)v11 + 305) = 0;
            }
            ppszPath = (PWSTR)v11;
            v75 = v88;
            if ( (__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
              v28 = CUADBLog::s_Read(&v80, 0x48u, (struct NRWINFO *)&ppszPath);
            else
              v28 = CUADBLog::s_Nrw3Info(&v80, 72LL, &ppszPath);
            if ( v28 < 0 )
            {
              v75 = L"UEME_CTLCUACount:ctor";
              if ( (int)CUACount::LoadFrom((CUACount *)&v80, v29, (struct NRWINFO *)&ppszPath) < 0 )
              {
                CUACount::Initialize((CUACount *)&v80, (struct IUASession *)(v11 + 153));
                v80 = -1;
                CUACount::SaveTo((CUACount *)&v80, 1, v65, (struct NRWINFO *)&ppszPath);
              }
              v30 = v87;
            }
            else
            {
              v30 = v87 | 1;
              v87 |= 1u;
            }
            v86 = (CUASession *)(v11 + 153);
            v31 = (CUASession *)(v11 + 153);
            if ( (v30 & 1) != 0 )
            {
              v32 = v80;
              if ( v80 != -1 )
                goto LABEL_50;
            }
            else
            {
              v30 |= 1u;
              v81 = 0LL;
              v32 = -1;
              v82 = 0;
              v80 = -1;
              v85 = 0;
            }
            v87 = v30 | 2;
LABEL_50:
            if ( v32 < 0 )
            {
              v55 = (*((__int64 (__fastcall **)(struct CUADBLog * near *, const struct FNNRW3 *, CUASession *))v11[153]
                     + 1))(
                      v11 + 153,
                      v29,
                      v31);
              v31 = v86;
              v32 = v55;
            }
            v82 += a5;
            v80 = v32;
            v33 = *(void (__fastcall **)(CUASession *__hidden, unsigned int))(*(_QWORD *)v31 + 48LL);
            if ( v33 == CUASession::AddUserTime )
              CUASession::AddUserTime(v31, a5);
            else
              ((void (__fastcall *)(CUASession *))v33)(v31);
            CUADBLog::_CheckUpdateNMax((CUADBLog *)v11, v88, (struct CUACount *)&v80);
            v77 = v88;
            v76 = v11;
            if ( (v87 & 4) != 0 && off_1805EB220 )
            {
              v34 = off_1805EB220(&v80, 0x48u, (struct NRWINFO *)&v76);
              if ( v34 < 0 )
                goto LABEL_64;
              v87 &= ~4u;
            }
            else if ( off_1805EB218[0] == CUADBLog::s_Write )
            {
              v34 = CUADBLog::s_Write(&v80, 0x48u, (struct NRWINFO *)&v76);
            }
            else
            {
              v34 = off_1805EB218[0](&v80, 72u, (struct NRWINFO *)&v76);
            }
            if ( v34 >= 0 )
            {
              v35 = *((_DWORD *)v11 + 711);
              v87 &= ~2u;
              *(_QWORD *)&v79 = v11;
              *((_QWORD *)&v79 + 1) = L"UEME_CTLSESSION";
              *((_DWORD *)v11 + 711) = v35 & 0xFFFFFFFB;
              if ( (v35 & 4) != 0 )
              {
                v66 = CRebuildSessionTask_Create((struct CUADBLog *)v11);
                if ( v66 )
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
                           v66,
                           &CLSID_RebuildSessionTaskTOID,
                           0LL,
                           0x10000000) >= 0
                      && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                    {
                      TemplateEventDescriptor(v67, &Shell32_UA_RebuildSessionScheduled_Info);
                    }
                    (*(void (__fastcall **)(PWSTR))(*(_QWORD *)ppszPath + 16LL))(ppszPath);
                  }
                  (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v66 + 16LL))(v66);
                }
                v9 = 0;
              }
              if ( (*((_BYTE *)v11 + 2844) & 2) != 0 )
              {
                v36 = v11 + 154;
                v37 = off_1805EB218[0] == CUADBLog::s_Write
                    ? CUADBLog::s_Write(v36, 0x64Cu, (struct NRWINFO *)&v79)
                    : off_1805EB218[0](v36, 1612u, (struct NRWINFO *)&v79);
                if ( v37 >= 0 )
                  *((_DWORD *)v11 + 711) &= ~2u;
              }
            }
LABEL_64:
            v38 = 0;
            if ( *((_DWORD *)v11 + 305) )
            {
              v68 = v11 + 154;
              *(_QWORD *)&v79 = v11;
              *((_QWORD *)&v79 + 1) = L"UEME_CTLSESSION";
              if ( (__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
                v69 = CUADBLog::s_Read(v68, 0x64Cu, (struct NRWINFO *)&v79);
              else
                v69 = CUADBLog::s_Nrw3Info(v68, 1612LL, &v79);
              if ( v69 < 0 )
              {
                if ( (*((_BYTE *)v11 + 2844) & 1) == 0 )
                {
                  memset_0(v11 + 154, 0, 0x64CuLL);
                  *((_DWORD *)v11 + 711) |= 3u;
                }
              }
              else
              {
                *((_DWORD *)v11 + 711) |= 1u;
              }
              *((_DWORD *)v11 + 305) = 0;
            }
            if ( *((_DWORD *)v11 + 311) >= g_dwSessTime )
            {
              CUADBLog::_ScheduleSnapR((CUADBLog *)v11);
              v38 = 1;
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 6));
            if ( v38 )
            {
              v40 = a2;
              CUserAssist::_MayAdvanceOtherLogSession(v39, a2);
              goto LABEL_69;
            }
LABEL_68:
            v40 = a2;
LABEL_69:
            if ( v72[4] )
            {
              v41 = (int *)v72[4];
              if ( v41 )
                v9 = *v41;
              for ( i = v9 - 1; i >= 0; --i )
              {
                ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)v72[4], i);
                if ( ItemPtr && *ItemPtr )
                  ((void (__fastcall *)(_QWORD, const struct _GUID *, const WCHAR *, _QWORD))*ItemPtr)(
                    ItemPtr[1],
                    v40,
                    a4,
                    a3);
              }
            }
            ReleaseMutex((HANDLE)v72[3]);
            goto LABEL_78;
          }
LABEL_105:
          LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 6));
          goto LABEL_68;
        }
        if ( !a3 )
        {
          CUADBLog::IncCount(v11, v88, 0LL);
          v40 = a2;
          UALogInfo = _GetUALogInfo(a2);
          if ( UALogInfo && *((_BYTE *)UALogInfo + 9) )
            CUADBLog::AddUserTime((CUADBLog *)v11, v88, 1u, (int *)&ppszPath);
          goto LABEL_69;
        }
        if ( a3 != 1 )
        {
          if ( a3 == 3 )
          {
            v40 = a2;
            v56 = *(_QWORD *)&a2->Data1 - UAIID_AUTOMATIC;
            if ( *(_QWORD *)&a2->Data1 == UAIID_AUTOMATIC )
              v56 = *(_QWORD *)a2->Data4 - 0x6E0395B27911C497LL;
            if ( v56 )
            {
              v58 = (struct _GUID *)a2;
            }
            else
            {
              GrpLog = GetGrpLog(&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea);
              if ( GrpLog )
                *((_DWORD *)GrpLog + 305) = 1;
              v58 = (struct _GUID *)&UAIID_SHORTCUTS;
            }
            v59 = GetGrpLog(v58);
            if ( v59 )
              *((_DWORD *)v59 + 305) = 1;
            goto LABEL_69;
          }
          if ( a3 == 4 )
            CUADBLog::DeleteEntry2((CUADBLog *)v11, v88, 1);
          goto LABEL_68;
        }
        EnterCriticalSection((LPCRITICAL_SECTION)(v11 + 6));
        if ( !TryEnterCriticalSection((LPCRITICAL_SECTION)(v11 + 1)) )
          goto LABEL_105;
        LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 1));
        memset_0(&v80, 0, 0x48uLL);
        v84 = -1;
        v45 = 10LL;
        v46 = v83;
        while ( v45 )
        {
          *v46++ = -1082130432;
          --v45;
        }
        v87 &= 0xFFFFFFF8;
        CUADBLog::_LoadSession((CUADBLog *)v11);
        ppszPath = (PWSTR)v11;
        v75 = v88;
        if ( (__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
          v47 = CUADBLog::s_Read(&v80, 0x48u, (struct NRWINFO *)&ppszPath);
        else
          v47 = CUADBLog::s_Nrw3Info(&v80, 72LL, &ppszPath);
        if ( v47 < 0 )
        {
          v75 = L"UEME_CTLCUACount:ctor";
          if ( (int)CUACount::LoadFrom((CUACount *)&v80, v48, (struct NRWINFO *)&ppszPath) < 0 )
          {
            CUACount::Initialize((CUACount *)&v80, (struct IUASession *)(v11 + 153));
            v80 = -1;
            CUACount::SaveTo((CUACount *)&v80, 1, v60, (struct NRWINFO *)&ppszPath);
          }
        }
        else
        {
          v87 |= 1u;
        }
        CUACount::Initialize((CUACount *)&v80, (struct IUASession *)(v11 + 153));
        ++HIDWORD(v81);
        v49 = *(void (__fastcall **)(CUASession *__hidden, unsigned int))(*(_QWORD *)v86 + 32LL);
        if ( v49 == CUASession::AddSwitches )
          CUASession::AddSwitches(v86, 1u);
        else
          v49(v86, 1u);
        CUADBLog::_CheckUpdateNMax((CUADBLog *)v11, v88, (struct CUACount *)&v80);
        v77 = v88;
        v76 = v11;
        if ( (v87 & 4) != 0 && off_1805EB220 )
        {
          v50 = off_1805EB220(&v80, 0x48u, (struct NRWINFO *)&v76);
          if ( v50 < 0 )
            goto LABEL_105;
          v87 &= ~4u;
        }
        else if ( off_1805EB218[0] == CUADBLog::s_Write )
        {
          v50 = CUADBLog::s_Write(&v80, 0x48u, (struct NRWINFO *)&v76);
        }
        else
        {
          v50 = off_1805EB218[0](&v80, 72u, (struct NRWINFO *)&v76);
        }
        if ( v50 >= 0 )
        {
          v51 = *((_DWORD *)v11 + 711);
          v87 &= ~2u;
          *(_QWORD *)&v79 = v11;
          *((_QWORD *)&v79 + 1) = L"UEME_CTLSESSION";
          *((_DWORD *)v11 + 711) = v51 & 0xFFFFFFFB;
          if ( (v51 & 4) != 0 )
          {
            v61 = CRebuildSessionTask_Create((struct CUADBLog *)v11);
            if ( v61 )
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
                       v61,
                       &CLSID_RebuildSessionTaskTOID,
                       0LL,
                       0x10000000) >= 0
                  && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                {
                  TemplateEventDescriptor(v62, &Shell32_UA_RebuildSessionScheduled_Info);
                }
                (*(void (__fastcall **)(PWSTR))(*(_QWORD *)ppszPath + 16LL))(ppszPath);
              }
              (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v61 + 16LL))(v61);
            }
            v9 = 0;
          }
          if ( (*((_BYTE *)v11 + 2844) & 2) != 0 )
          {
            v52 = v11 + 154;
            v53 = off_1805EB218[0] == CUADBLog::s_Write
                ? CUADBLog::s_Write(v52, 0x64Cu, (struct NRWINFO *)&v79)
                : off_1805EB218[0](v52, 1612u, (struct NRWINFO *)&v79);
            if ( v53 >= 0 )
              *((_DWORD *)v11 + 711) &= ~2u;
          }
        }
        goto LABEL_105;
      }
    }
  }
LABEL_78:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &Shell32_UA_FireEvent_Stop);
  return 0LL;
}
