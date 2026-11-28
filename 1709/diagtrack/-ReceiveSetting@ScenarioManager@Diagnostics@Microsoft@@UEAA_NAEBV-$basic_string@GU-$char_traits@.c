/*
 * XREFs of ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N0@Z @ 0x1800C7660
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060684 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@Z @ 0x1800820EC (-GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$c.c)
 *     _lambda_162ae588ba3ae78205413b706879796d_::operator() @ 0x1800C22F8 (_lambda_162ae588ba3ae78205413b706879796d_--operator().c)
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800C4BD4 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::ScenarioManager::ReceiveSetting(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        wchar_t *String,
        char a6,
        __int64 a7)
{
  wchar_t *v10; // r14
  const wchar_t *v11; // rcx
  const wchar_t *v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  const wchar_t *v16; // rcx
  int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rbx
  int v20; // eax
  int v21; // eax
  const GUID *v22; // r8
  const GUID *v23; // r9
  const wchar_t *v24; // rcx
  int v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // rbx
  int v28; // eax
  _QWORD *v29; // r15
  int v30; // eax
  const wchar_t *v31; // rcx
  int v32; // ebx
  __int64 v33; // rcx
  int v34; // eax
  _QWORD *v35; // r15
  const wchar_t *v36; // rcx
  const wchar_t *v37; // rcx
  const wchar_t *v38; // rcx
  int v39; // ebx
  __int64 v40; // rcx
  int v41; // eax
  _QWORD *v42; // r15
  const wchar_t *v43; // rcx
  const wchar_t *v44; // rcx
  char v45; // r15
  _WORD *v46; // rdx
  __int64 v47; // rcx
  _WORD *v48; // rax
  __int64 v49; // rax
  int v50; // ebx
  __int64 v51; // rcx
  __int64 v52; // rbx
  int v53; // eax
  _QWORD *v54; // rax
  int v55; // ecx
  int v56; // ebx
  __int64 v57; // rcx
  int v58; // eax
  char v59; // al
  __int64 v60; // r8
  RTL_SRWLOCK *SRWLock; // [rsp+38h] [rbp-A1h]
  RTL_SRWLOCK *v62; // [rsp+40h] [rbp-99h]
  RTL_SRWLOCK *v63; // [rsp+48h] [rbp-91h]
  RTL_SRWLOCK *v64; // [rsp+50h] [rbp-89h]
  RTL_SRWLOCK *v65; // [rsp+58h] [rbp-81h]
  RTL_SRWLOCK *v66; // [rsp+60h] [rbp-79h]
  __int64 v67; // [rsp+68h] [rbp-71h] BYREF
  const wchar_t *v68[5]; // [rsp+70h] [rbp-69h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp-41h] BYREF
  _BYTE v70[32]; // [rsp+B8h] [rbp-21h] BYREF
  void *retaddr; // [rsp+120h] [rbp+47h]
  __int64 v72; // [rsp+138h] [rbp+5Fh] BYREF

  v72 = a3;
  v68[4] = (const wchar_t *)-2LL;
  v10 = String;
  v11 = (const wchar_t *)a7;
  v68[0] = (const wchar_t *)a7;
  v68[1] = (const wchar_t *)a1;
  v68[2] = (const wchar_t *)a2;
  v68[3] = (const wchar_t *)&v72;
  if ( *(_QWORD *)(a7 + 24) >= 8uLL )
    v11 = *(const wchar_t **)a7;
  if ( !_o__wcsicmp(v11, L"offlineonly") )
  {
    v12 = a4;
    if ( *((_QWORD *)a4 + 3) >= 8uLL )
      v12 = *(const wchar_t **)a4;
    if ( _o__wcsicmp(v12, L"SampleRate") )
    {
      if ( hProvider > 2u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E4EDB, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      return 1;
    }
    v16 = v10;
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v16 = *(const wchar_t **)v10;
    if ( _wtof(v16) != *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E4E8E, v22, v23, 2u, (EVENT_DATA_DESCRIPTOR *)v70);
      return 1;
    }
    SRWLock = (RTL_SRWLOCK *)(a1 + 576);
    v17 = *(_DWORD *)(a1 + 584);
    if ( v17 == GetCurrentThreadId() )
    {
      v19 = a1 + 576;
      v20 = *(_DWORD *)(a1 + 588);
      if ( v20 == -1 )
        Microsoft::Diagnostics::Utils::Os::FailFast(v18, (ULONG_PTR)SRWLock, retaddr);
      else
        *(_DWORD *)(a1 + 588) = v20 + 1;
    }
    else
    {
      AcquireSRWLockExclusive(SRWLock);
      _InterlockedExchange((volatile __int32 *)(a1 + 584), GetCurrentThreadId());
      v19 = a1 + 576;
    }
    *((_BYTE *)lambda_162ae588ba3ae78205413b706879796d_::operator()(v68) + 25) = 1;
    v21 = *(_DWORD *)(v19 + 12);
    if ( v21 )
    {
      *(_DWORD *)(v19 + 12) = v21 - 1;
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)(a1 + 584), 0);
      ReleaseSRWLockExclusive(SRWLock);
    }
  }
  v24 = a4;
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    v24 = *(const wchar_t **)a4;
  if ( !_o__wcsicmp(v24, L"SampleRate") )
  {
    v62 = (RTL_SRWLOCK *)(a1 + 576);
    v25 = *(_DWORD *)(a1 + 584);
    if ( v25 == GetCurrentThreadId() )
    {
      v27 = a1 + 576;
      v28 = *(_DWORD *)(a1 + 588);
      if ( v28 == -1 )
        Microsoft::Diagnostics::Utils::Os::FailFast(v26, (ULONG_PTR)v62, retaddr);
      else
        *(_DWORD *)(a1 + 588) = v28 + 1;
    }
    else
    {
      AcquireSRWLockExclusive(v62);
      _InterlockedExchange((volatile __int32 *)(a1 + 584), GetCurrentThreadId());
      v27 = a1 + 576;
    }
    v29 = lambda_162ae588ba3ae78205413b706879796d_::operator()(v68);
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v10 = *(wchar_t **)v10;
    *(double *)v29 = _wtof(v10);
    *((_BYTE *)v29 + 10) = a6;
    v30 = *(_DWORD *)(v27 + 12);
    if ( !v30 )
      goto LABEL_110;
    goto LABEL_111;
  }
  v31 = a4;
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    v31 = *(const wchar_t **)a4;
  if ( !_o__wcsicmp(v31, L"Latency") )
  {
    v63 = (RTL_SRWLOCK *)(a1 + 576);
    v32 = *(_DWORD *)(a1 + 584);
    if ( v32 == GetCurrentThreadId() )
    {
      v27 = a1 + 576;
      v34 = *(_DWORD *)(a1 + 588);
      if ( v34 == -1 )
        Microsoft::Diagnostics::Utils::Os::FailFast(v33, (ULONG_PTR)v63, retaddr);
      else
        *(_DWORD *)(a1 + 588) = v34 + 1;
    }
    else
    {
      AcquireSRWLockExclusive(v63);
      _InterlockedExchange((volatile __int32 *)(a1 + 584), GetCurrentThreadId());
      v27 = a1 + 576;
    }
    v35 = lambda_162ae588ba3ae78205413b706879796d_::operator()(v68);
    v36 = v10;
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v36 = *(const wchar_t **)v10;
    if ( _o__wcsicmp(v36, L"Normal") )
    {
      v37 = v10;
      if ( *((_QWORD *)v10 + 3) >= 8uLL )
        v37 = *(const wchar_t **)v10;
      if ( _o__wcsicmp(v37, L"CostDeferred") )
      {
        if ( *((_QWORD *)v10 + 3) >= 8uLL )
          v10 = *(wchar_t **)v10;
        if ( !_o__wcsicmp(v10, L"Realtime") )
          *((_BYTE *)v35 + 8) = 2;
      }
      else
      {
        *((_BYTE *)v35 + 8) = 1;
      }
    }
    else
    {
      *((_BYTE *)v35 + 8) = 0;
    }
    v30 = *(_DWORD *)(v27 + 12);
    if ( !v30 )
      goto LABEL_110;
    goto LABEL_111;
  }
  v38 = a4;
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    v38 = *(const wchar_t **)a4;
  if ( !_o__wcsicmp(v38, L"Persistence") )
  {
    v64 = (RTL_SRWLOCK *)(a1 + 576);
    v39 = *(_DWORD *)(a1 + 584);
    if ( v39 == GetCurrentThreadId() )
    {
      v27 = a1 + 576;
      v41 = *(_DWORD *)(a1 + 588);
      if ( v41 == -1 )
        Microsoft::Diagnostics::Utils::Os::FailFast(v40, (ULONG_PTR)v64, retaddr);
      else
        *(_DWORD *)(a1 + 588) = v41 + 1;
    }
    else
    {
      AcquireSRWLockExclusive(v64);
      _InterlockedExchange((volatile __int32 *)(a1 + 584), GetCurrentThreadId());
      v27 = a1 + 576;
    }
    v42 = lambda_162ae588ba3ae78205413b706879796d_::operator()(v68);
    v43 = v10;
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v43 = *(const wchar_t **)v10;
    if ( _o__wcsicmp(v43, L"Normal") )
    {
      if ( *((_QWORD *)v10 + 3) >= 8uLL )
        v10 = *(wchar_t **)v10;
      if ( !_o__wcsicmp(v10, L"Critical") )
        *((_BYTE *)v42 + 9) = 1;
    }
    else
    {
      *((_BYTE *)v42 + 9) = 0;
    }
    v30 = *(_DWORD *)(v27 + 12);
    if ( !v30 )
      goto LABEL_110;
    goto LABEL_111;
  }
  v44 = a4;
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    v44 = *(const wchar_t **)a4;
  if ( _o__wcsicmp(v44, L"CatName") )
  {
    if ( *((_QWORD *)a4 + 3) >= 8uLL )
      a4 = *(const wchar_t **)a4;
    if ( !_o__wcsicmp(a4, L"RemoveCoreData") )
    {
      v66 = (RTL_SRWLOCK *)(a1 + 576);
      v56 = *(_DWORD *)(a1 + 584);
      if ( v56 == GetCurrentThreadId() )
      {
        v27 = a1 + 576;
        v58 = *(_DWORD *)(a1 + 588);
        if ( v58 == -1 )
          Microsoft::Diagnostics::Utils::Os::FailFast(v57, (ULONG_PTR)v66, retaddr);
        else
          *(_DWORD *)(a1 + 588) = v58 + 1;
      }
      else
      {
        AcquireSRWLockExclusive(v66);
        _InterlockedExchange((volatile __int32 *)(a1 + 584), GetCurrentThreadId());
        v27 = a1 + 576;
      }
      lambda_162ae588ba3ae78205413b706879796d_::operator()(v68);
      v59 = Microsoft::Diagnostics::Utils::String::ToBool((__int64 *)v10);
      *(_BYTE *)(v60 + 24) = v59;
      v30 = *(_DWORD *)(v27 + 12);
      if ( !v30 )
      {
LABEL_110:
        _InterlockedExchange((volatile __int32 *)(a1 + 584), 0);
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 576));
        return 1;
      }
LABEL_111:
      *(_DWORD *)(v27 + 12) = v30 - 1;
      return 1;
    }
    return 0;
  }
  else
  {
    v45 = 0;
    v46 = (_WORD *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      v46 = *(_WORD **)a2;
    v47 = *(_QWORD *)(a2 + 16);
    if ( !v47 )
      goto LABEL_89;
    v48 = v46;
    while ( *v48 != 58 )
    {
      ++v48;
      if ( !--v47 )
      {
        v48 = 0LL;
        break;
      }
    }
    if ( v48 )
      v49 = v48 - v46;
    else
LABEL_89:
      v49 = -1LL;
    if ( v49 != -1 )
    {
      v67 = 0LL;
      if ( Microsoft::Diagnostics::SettingsManager::GetKeywordForCategoryName((__int64)xmmword_18026EA80, v10, &v67) )
      {
        v65 = (RTL_SRWLOCK *)(a1 + 576);
        v50 = *(_DWORD *)(a1 + 584);
        if ( v50 == GetCurrentThreadId() )
        {
          v52 = a1 + 576;
          v53 = *(_DWORD *)(a1 + 588);
          if ( v53 == -1 )
            Microsoft::Diagnostics::Utils::Os::FailFast(v51, (ULONG_PTR)v65, retaddr);
          else
            *(_DWORD *)(a1 + 588) = v53 + 1;
        }
        else
        {
          AcquireSRWLockExclusive(v65);
          _InterlockedExchange((volatile __int32 *)(a1 + 584), GetCurrentThreadId());
          v52 = a1 + 576;
        }
        v54 = lambda_162ae588ba3ae78205413b706879796d_::operator()(v68);
        v54[2] = v67;
        *((_BYTE *)v54 + 10) = a6;
        v45 = 1;
        v55 = *(_DWORD *)(v52 + 12);
        if ( v55 )
        {
          *(_DWORD *)(v52 + 12) = v55 - 1;
        }
        else
        {
          _InterlockedExchange((volatile __int32 *)(a1 + 584), 0);
          ReleaseSRWLockExclusive(v65);
        }
      }
    }
    return v45;
  }
}
