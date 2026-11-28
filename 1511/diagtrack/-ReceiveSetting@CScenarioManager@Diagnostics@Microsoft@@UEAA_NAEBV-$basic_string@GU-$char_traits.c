/*
 * XREFs of ?ReceiveSetting@CScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N@Z @ 0x180033C00
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031C04 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     _lambda_77dd2367de6222c7548a0b92ea8639b0_::operator() @ 0x180026710 (_lambda_77dd2367de6222c7548a0b92ea8639b0_--operator().c)
 *     ?FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800BA450 (-FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::CScenarioManager::ReceiveSetting(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        wchar_t *String,
        char a6)
{
  const wchar_t *v6; // rbx
  const wchar_t *v8; // rcx
  RTL_SRWLOCK *v9; // rbx
  signed __int32 v10; // edi
  PSRWLOCK v11; // rdi
  _QWORD *v12; // r15
  wchar_t *v13; // r14
  wchar_t *v14; // rcx
  const wchar_t *v15; // rcx
  int v16; // eax
  RTL_SRWLOCK *v17; // rcx
  const wchar_t *v19; // rcx
  const wchar_t *v20; // rcx
  RTL_SRWLOCK *v21; // rbx
  signed __int32 v22; // edi
  _QWORD *v23; // r15
  wchar_t *v24; // r14
  wchar_t *v25; // rcx
  RTL_SRWLOCK *v26; // rbx
  signed __int32 v27; // edi
  PSRWLOCK v28; // rdi
  _QWORD *v29; // r15
  wchar_t *v30; // r14
  wchar_t *v31; // rcx
  int v32; // ecx
  int Ptr_high; // eax
  RTL_SRWLOCK *v34; // rbx
  signed __int32 v35; // edi
  int v36; // eax
  _QWORD *v37; // r15
  wchar_t *v38; // r14
  wchar_t *v39; // rcx
  int v40; // eax
  int v41; // eax
  PSRWLOCK v42; // [rsp+20h] [rbp-30h]
  _QWORD v43[4]; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+38h]
  PSRWLOCK SRWLock; // [rsp+90h] [rbp+40h]
  PSRWLOCK v46; // [rsp+98h] [rbp+48h]
  __int64 v47; // [rsp+A0h] [rbp+50h] BYREF
  PSRWLOCK v48; // [rsp+A8h] [rbp+58h]

  v47 = a3;
  v6 = a4;
  v43[0] = a1;
  v43[1] = a2;
  v43[2] = &v47;
  if ( *((_QWORD *)a4 + 3) < 8uLL )
    v8 = a4;
  else
    v8 = *(const wchar_t **)a4;
  if ( !_wcsicmp(v8, L"SampleRate") )
  {
    v9 = a1 + 47;
    SRWLock = a1 + 47;
    _m_prefetchw(&a1[48]);
    v10 = _InterlockedOr((volatile signed __int32 *)&a1[48], 0);
    if ( v10 == GetCurrentThreadId() )
    {
      v11 = SRWLock;
      Ptr_high = HIDWORD(SRWLock[1].Ptr);
      if ( Ptr_high == -1 )
        Microsoft::Diagnostics::Utils::FailFast(-1073741794, (unsigned __int64)SRWLock, retaddr);
      else
        HIDWORD(SRWLock[1].Ptr) = Ptr_high + 1;
    }
    else
    {
      AcquireSRWLockExclusive(SRWLock);
      _InterlockedExchange((volatile __int32 *)&v9[1], GetCurrentThreadId());
      v11 = SRWLock;
    }
    v12 = lambda_77dd2367de6222c7548a0b92ea8639b0_::operator()((__int64)v43);
    v13 = String;
    if ( *((_QWORD *)String + 3) < 8uLL )
      v14 = String;
    else
      v14 = *(wchar_t **)String;
    if ( _wcsicmp(v14, L"Default") )
    {
      v15 = *((_QWORD *)v13 + 3) < 8uLL ? v13 : *(const wchar_t **)v13;
      if ( _wcsicmp(v15, L"SystemDefault") )
      {
        if ( *((_QWORD *)v13 + 3) >= 8uLL )
          v13 = *(wchar_t **)v13;
        *(double *)v12 = _wtof(v13);
        *((_BYTE *)v12 + 12) = a6;
      }
    }
    v16 = HIDWORD(v11[1].Ptr);
    if ( !v16 )
    {
      _InterlockedExchange((volatile __int32 *)&v9[1], 0);
      v17 = SRWLock;
LABEL_17:
      ReleaseSRWLockExclusive(v17);
      return 1;
    }
    goto LABEL_83;
  }
  if ( *((_QWORD *)v6 + 3) < 8uLL )
    v19 = v6;
  else
    v19 = *(const wchar_t **)v6;
  if ( !_wcsicmp(v19, L"UploadEnabled") )
  {
    v34 = a1 + 47;
    v46 = a1 + 47;
    _m_prefetchw(&a1[48]);
    v35 = _InterlockedOr((volatile signed __int32 *)&a1[48], 0);
    if ( v35 == GetCurrentThreadId() )
    {
      v11 = v46;
      v36 = HIDWORD(v46[1].Ptr);
      if ( v36 == -1 )
        Microsoft::Diagnostics::Utils::FailFast(-1073741794, (unsigned __int64)v46, retaddr);
      else
        HIDWORD(v46[1].Ptr) = v36 + 1;
    }
    else
    {
      AcquireSRWLockExclusive(v46);
      _InterlockedExchange((volatile __int32 *)&v34[1], GetCurrentThreadId());
      v11 = v46;
    }
    v37 = lambda_77dd2367de6222c7548a0b92ea8639b0_::operator()((__int64)v43);
    v38 = String;
    if ( *((_QWORD *)String + 3) < 8uLL )
      v39 = String;
    else
      v39 = *(wchar_t **)String;
    if ( _wcsicmp(v39, L"On") )
    {
      if ( *((_QWORD *)v38 + 3) >= 8uLL )
        v38 = *(wchar_t **)v38;
      if ( _wcsicmp(v38, L"Off") )
      {
LABEL_77:
        v16 = HIDWORD(v11[1].Ptr);
        if ( !v16 )
        {
          _InterlockedExchange((volatile __int32 *)&v34[1], 0);
          v17 = v46;
          goto LABEL_17;
        }
        goto LABEL_83;
      }
      *((_WORD *)v37 + 5) = 1;
    }
    else
    {
      *((_WORD *)v37 + 5) = 2;
    }
    *((_BYTE *)v37 + 12) = a6;
    goto LABEL_77;
  }
  if ( *((_QWORD *)v6 + 3) < 8uLL )
    v20 = v6;
  else
    v20 = *(const wchar_t **)v6;
  if ( !_wcsicmp(v20, L"Latency") )
  {
    v21 = a1 + 47;
    v48 = a1 + 47;
    _m_prefetchw(&a1[48]);
    v22 = _InterlockedOr((volatile signed __int32 *)&a1[48], 0);
    if ( v22 == GetCurrentThreadId() )
    {
      v11 = v48;
      v40 = HIDWORD(v48[1].Ptr);
      if ( v40 == -1 )
        Microsoft::Diagnostics::Utils::FailFast(-1073741794, (unsigned __int64)v48, retaddr);
      else
        HIDWORD(v48[1].Ptr) = v40 + 1;
    }
    else
    {
      AcquireSRWLockExclusive(v48);
      _InterlockedExchange((volatile __int32 *)&v21[1], GetCurrentThreadId());
      v11 = v48;
    }
    v23 = lambda_77dd2367de6222c7548a0b92ea8639b0_::operator()((__int64)v43);
    v24 = String;
    if ( *((_QWORD *)String + 3) < 8uLL )
      v25 = String;
    else
      v25 = *(wchar_t **)String;
    if ( _wcsicmp(v25, L"Normal") )
    {
      if ( *((_QWORD *)v24 + 3) >= 8uLL )
        v24 = *(wchar_t **)v24;
      if ( !_wcsicmp(v24, L"Realtime") )
        *((_BYTE *)v23 + 8) = 1;
    }
    else
    {
      *((_BYTE *)v23 + 8) = 0;
    }
    v16 = HIDWORD(v11[1].Ptr);
    if ( !v16 )
    {
      _InterlockedExchange((volatile __int32 *)&v21[1], 0);
      v17 = v48;
      goto LABEL_17;
    }
LABEL_83:
    HIDWORD(v11[1].Ptr) = v16 - 1;
    return 1;
  }
  if ( *((_QWORD *)v6 + 3) >= 8uLL )
    v6 = *(const wchar_t **)v6;
  if ( !_wcsicmp(v6, L"Persistence") )
  {
    v26 = a1 + 47;
    v42 = a1 + 47;
    _m_prefetchw(&a1[48]);
    v27 = _InterlockedOr((volatile signed __int32 *)&a1[48], 0);
    if ( v27 == GetCurrentThreadId() )
    {
      v28 = v42;
      v41 = HIDWORD(v42[1].Ptr);
      if ( v41 == -1 )
        Microsoft::Diagnostics::Utils::FailFast(-1073741794, (unsigned __int64)v42, retaddr);
      else
        HIDWORD(v42[1].Ptr) = v41 + 1;
    }
    else
    {
      AcquireSRWLockExclusive(v42);
      _InterlockedExchange((volatile __int32 *)&v26[1], GetCurrentThreadId());
      v28 = v42;
    }
    v29 = lambda_77dd2367de6222c7548a0b92ea8639b0_::operator()((__int64)v43);
    v30 = String;
    if ( *((_QWORD *)String + 3) < 8uLL )
      v31 = String;
    else
      v31 = *(wchar_t **)String;
    if ( _wcsicmp(v31, L"Normal") )
    {
      if ( *((_QWORD *)v30 + 3) >= 8uLL )
        v30 = *(wchar_t **)v30;
      if ( !_wcsicmp(v30, L"Critical") )
        *((_BYTE *)v29 + 9) = 1;
    }
    else
    {
      *((_BYTE *)v29 + 9) = 0;
    }
    v32 = HIDWORD(v28[1].Ptr);
    if ( v32 )
    {
      HIDWORD(v28[1].Ptr) = v32 - 1;
      return 1;
    }
    _InterlockedExchange((volatile __int32 *)&v26[1], 0);
    v17 = v42;
    goto LABEL_17;
  }
  return 0;
}
