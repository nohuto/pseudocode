/*
 * XREFs of ?ReceiveSetting@CScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N0@Z @ 0x18003AB30
 * Callers:
 *     ?ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18002E0D0 (-ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvect.c)
 * Callees:
 *     ?GetKeywordForCategoryName@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@Z @ 0x180031058 (-GetKeywordForCategoryName@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z @ 0x180032004 (--$_Traits_find_ch@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z.c)
 *     _lambda_8a55bc427d6c9ed6eac4470d880d4ac6_::operator() @ 0x180039338 (_lambda_8a55bc427d6c9ed6eac4470d880d4ac6_--operator().c)
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800CF064 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::CScenarioManager::ReceiveSetting(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        wchar_t *String,
        char a6,
        PSRWLOCK SRWLock)
{
  _QWORD *v7; // rbx
  _QWORD *v8; // rdi
  _QWORD *v10; // rcx
  char v11; // r12
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  __int64 v16; // rdi
  int v17; // ebx
  PSRWLOCK v18; // rbx
  __int64 *v19; // r15
  wchar_t *v20; // r14
  wchar_t *v21; // rcx
  wchar_t *v22; // rcx
  int v23; // eax
  RTL_SRWLOCK *v24; // rcx
  unsigned __int64 *v25; // rdx
  int v26; // ebx
  __int64 *v27; // rax
  __int64 v28; // rdi
  int v29; // ebx
  __int64 *v30; // r15
  wchar_t *v31; // r14
  wchar_t *v32; // rcx
  wchar_t *v33; // rcx
  __int64 v34; // rdi
  int v35; // ebx
  PSRWLOCK v36; // rbx
  __int64 *v37; // r15
  wchar_t *v38; // r14
  wchar_t *v39; // rcx
  int v40; // ecx
  int Ptr_high; // eax
  __int64 v42; // rdi
  int v43; // ebx
  int v44; // eax
  __int64 *v45; // r15
  wchar_t *v46; // r14
  wchar_t *v47; // rcx
  int v48; // eax
  int v49; // eax
  int v50; // eax
  RTL_SRWLOCK *v51; // [rsp+20h] [rbp-40h]
  __int64 v52[2]; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v53[5]; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]
  RTL_SRWLOCK *v55; // [rsp+A0h] [rbp+40h]
  RTL_SRWLOCK *v56; // [rsp+A8h] [rbp+48h]
  __int64 v57; // [rsp+B0h] [rbp+50h] BYREF
  PSRWLOCK v58; // [rsp+B8h] [rbp+58h]

  v57 = a3;
  v52[1] = -2LL;
  v7 = a4;
  v8 = a2;
  v53[0] = SRWLock;
  v53[1] = a1;
  v53[2] = a2;
  v53[3] = &v57;
  if ( a4[3] < 8uLL )
    v10 = a4;
  else
    v10 = (_QWORD *)*a4;
  v11 = 1;
  if ( !(unsigned int)_o__wcsicmp(v10, L"SampleRate") )
  {
    v16 = a1 + 448;
    SRWLock = (PSRWLOCK)(a1 + 448);
    v17 = *(_DWORD *)(a1 + 456);
    if ( v17 == GetCurrentThreadId() )
    {
      v18 = SRWLock;
      Ptr_high = HIDWORD(SRWLock[1].Ptr);
      if ( Ptr_high == -1 )
        Microsoft::Diagnostics::Utils::Os::FailFast(-1073741794, (unsigned __int64)SRWLock, retaddr);
      else
        HIDWORD(SRWLock[1].Ptr) = Ptr_high + 1;
    }
    else
    {
      AcquireSRWLockExclusive(SRWLock);
      _InterlockedExchange((volatile __int32 *)(a1 + 456), GetCurrentThreadId());
      v18 = SRWLock;
    }
    v19 = lambda_8a55bc427d6c9ed6eac4470d880d4ac6_::operator()((__int64)v53);
    v20 = String;
    if ( *((_QWORD *)String + 3) >= 8uLL )
      v21 = *(wchar_t **)String;
    else
      v21 = String;
    if ( (unsigned int)_o__wcsicmp(v21, L"Default") )
    {
      v22 = *((_QWORD *)v20 + 3) >= 8uLL ? *(wchar_t **)v20 : v20;
      if ( (unsigned int)_o__wcsicmp(v22, L"SystemDefault") )
      {
        if ( *((_QWORD *)v20 + 3) >= 8uLL )
          v20 = *(wchar_t **)v20;
        *(double *)v19 = _wtof(v20);
        *((_BYTE *)v19 + 12) = a6;
      }
    }
    v23 = HIDWORD(v18[1].Ptr);
    if ( !v23 )
    {
      _InterlockedExchange((volatile __int32 *)(v16 + 8), 0);
      v24 = SRWLock;
LABEL_30:
      ReleaseSRWLockExclusive(v24);
      return v11;
    }
LABEL_107:
    HIDWORD(v18[1].Ptr) = v23 - 1;
    return v11;
  }
  if ( v7[3] < 8uLL )
    v12 = v7;
  else
    v12 = (_QWORD *)*v7;
  if ( !(unsigned int)_o__wcsicmp(v12, L"UploadEnabled") )
  {
    v42 = a1 + 448;
    v55 = (RTL_SRWLOCK *)(a1 + 448);
    v43 = *(_DWORD *)(a1 + 456);
    if ( v43 == GetCurrentThreadId() )
    {
      v18 = (PSRWLOCK)(a1 + 448);
      v44 = *(_DWORD *)(a1 + 460);
      if ( v44 == -1 )
        Microsoft::Diagnostics::Utils::Os::FailFast(-1073741794, (unsigned __int64)v55, retaddr);
      else
        *(_DWORD *)(a1 + 460) = v44 + 1;
    }
    else
    {
      AcquireSRWLockExclusive(v55);
      _InterlockedExchange((volatile __int32 *)(a1 + 456), GetCurrentThreadId());
      v18 = (PSRWLOCK)(a1 + 448);
    }
    v45 = lambda_8a55bc427d6c9ed6eac4470d880d4ac6_::operator()((__int64)v53);
    v46 = String;
    if ( *((_QWORD *)String + 3) < 8uLL )
      v47 = String;
    else
      v47 = *(wchar_t **)String;
    if ( (unsigned int)_o__wcsicmp(v47, L"On") )
    {
      if ( *((_QWORD *)v46 + 3) >= 8uLL )
        v46 = *(wchar_t **)v46;
      if ( (unsigned int)_o__wcsicmp(v46, L"Off") )
      {
LABEL_93:
        v23 = HIDWORD(v18[1].Ptr);
        if ( !v23 )
        {
          _InterlockedExchange((volatile __int32 *)(v42 + 8), 0);
          v24 = v55;
          goto LABEL_30;
        }
        goto LABEL_107;
      }
      *((_WORD *)v45 + 5) = 1;
    }
    else
    {
      *((_WORD *)v45 + 5) = 2;
    }
    *((_BYTE *)v45 + 12) = a6;
    goto LABEL_93;
  }
  if ( v7[3] < 8uLL )
    v13 = v7;
  else
    v13 = (_QWORD *)*v7;
  if ( !(unsigned int)_o__wcsicmp(v13, L"Latency") )
  {
    v28 = a1 + 448;
    v56 = (RTL_SRWLOCK *)(a1 + 448);
    v29 = *(_DWORD *)(a1 + 456);
    if ( v29 == GetCurrentThreadId() )
    {
      v18 = (PSRWLOCK)(a1 + 448);
      v48 = *(_DWORD *)(a1 + 460);
      if ( v48 == -1 )
        Microsoft::Diagnostics::Utils::Os::FailFast(-1073741794, (unsigned __int64)v56, retaddr);
      else
        *(_DWORD *)(a1 + 460) = v48 + 1;
    }
    else
    {
      AcquireSRWLockExclusive(v56);
      _InterlockedExchange((volatile __int32 *)(a1 + 456), GetCurrentThreadId());
      v18 = (PSRWLOCK)(a1 + 448);
    }
    v30 = lambda_8a55bc427d6c9ed6eac4470d880d4ac6_::operator()((__int64)v53);
    v31 = String;
    if ( *((_QWORD *)String + 3) < 8uLL )
      v32 = String;
    else
      v32 = *(wchar_t **)String;
    if ( (unsigned int)_o__wcsicmp(v32, L"Normal") )
    {
      if ( *((_QWORD *)v31 + 3) < 8uLL )
        v33 = v31;
      else
        v33 = *(wchar_t **)v31;
      if ( (unsigned int)_o__wcsicmp(v33, L"CostDeferred") )
      {
        if ( *((_QWORD *)v31 + 3) >= 8uLL )
          v31 = *(wchar_t **)v31;
        if ( !(unsigned int)_o__wcsicmp(v31, L"Realtime") )
          *((_BYTE *)v30 + 8) = 2;
      }
      else
      {
        *((_BYTE *)v30 + 8) = 1;
      }
    }
    else
    {
      *((_BYTE *)v30 + 8) = 0;
    }
    v23 = HIDWORD(v18[1].Ptr);
    if ( !v23 )
    {
      _InterlockedExchange((volatile __int32 *)(v28 + 8), 0);
      v24 = v56;
      goto LABEL_30;
    }
    goto LABEL_107;
  }
  if ( v7[3] < 8uLL )
    v14 = v7;
  else
    v14 = (_QWORD *)*v7;
  if ( !(unsigned int)_o__wcsicmp(v14, L"Persistence") )
  {
    v34 = a1 + 448;
    v58 = (PSRWLOCK)(a1 + 448);
    v35 = *(_DWORD *)(a1 + 456);
    if ( v35 == GetCurrentThreadId() )
    {
      v36 = v58;
      v49 = HIDWORD(v58[1].Ptr);
      if ( v49 == -1 )
        Microsoft::Diagnostics::Utils::Os::FailFast(-1073741794, (unsigned __int64)v58, retaddr);
      else
        HIDWORD(v58[1].Ptr) = v49 + 1;
    }
    else
    {
      AcquireSRWLockExclusive(v58);
      _InterlockedExchange((volatile __int32 *)(a1 + 456), GetCurrentThreadId());
      v36 = v58;
    }
    v37 = lambda_8a55bc427d6c9ed6eac4470d880d4ac6_::operator()((__int64)v53);
    v38 = String;
    if ( *((_QWORD *)String + 3) < 8uLL )
      v39 = String;
    else
      v39 = *(wchar_t **)String;
    if ( (unsigned int)_o__wcsicmp(v39, L"Normal") )
    {
      if ( *((_QWORD *)v38 + 3) >= 8uLL )
        v38 = *(wchar_t **)v38;
      if ( !(unsigned int)_o__wcsicmp(v38, L"Critical") )
        *((_BYTE *)v37 + 9) = 1;
    }
    else
    {
      *((_BYTE *)v37 + 9) = 0;
    }
    v40 = HIDWORD(v36[1].Ptr);
    if ( v40 )
    {
      HIDWORD(v36[1].Ptr) = v40 - 1;
      return v11;
    }
    _InterlockedExchange((volatile __int32 *)(v34 + 8), 0);
    v24 = v58;
    goto LABEL_30;
  }
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  if ( (unsigned int)_o__wcsicmp(v7, L"CatName") )
    return 0;
  v11 = 0;
  v25 = v8 + 2;
  if ( v8[3] >= 8uLL )
    v8 = (_QWORD *)*v8;
  if ( std::_Traits_find_ch<std::char_traits<unsigned short>,unsigned __int64>((__int64)v8, *v25, 0LL, 58) != -1 )
  {
    v52[0] = 0LL;
    if ( Microsoft::Diagnostics::CSettingsManager::GetKeywordForCategoryName((__int64)xmmword_18024C4B0, String, v52) )
    {
      v51 = (RTL_SRWLOCK *)(a1 + 448);
      v26 = *(_DWORD *)(a1 + 456);
      if ( v26 == GetCurrentThreadId() )
      {
        v18 = (PSRWLOCK)(a1 + 448);
        v50 = *(_DWORD *)(a1 + 460);
        if ( v50 == -1 )
          Microsoft::Diagnostics::Utils::Os::FailFast(-1073741794, (unsigned __int64)v51, retaddr);
        else
          *(_DWORD *)(a1 + 460) = v50 + 1;
      }
      else
      {
        AcquireSRWLockExclusive(v51);
        _InterlockedExchange((volatile __int32 *)(a1 + 456), GetCurrentThreadId());
        v18 = (PSRWLOCK)(a1 + 448);
      }
      v27 = lambda_8a55bc427d6c9ed6eac4470d880d4ac6_::operator()((__int64)v53);
      v27[2] = v52[0];
      *((_BYTE *)v27 + 12) = a6;
      v11 = 1;
      v23 = HIDWORD(v18[1].Ptr);
      if ( !v23 )
      {
        _InterlockedExchange((volatile __int32 *)(a1 + 456), 0);
        v24 = (RTL_SRWLOCK *)(a1 + 448);
        goto LABEL_30;
      }
      goto LABEL_107;
    }
  }
  return v11;
}
