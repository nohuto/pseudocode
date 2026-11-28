/*
 * XREFs of ?ReceiveSetting@CScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N2@Z @ 0x1800BB210
 * Callers:
 *     <none>
 * Callees:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x18008083C (-FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 *     ?GetKeywordForCategoryName@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@Z @ 0x1800A141C (-GetKeywordForCategoryName@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$.c)
 *     _lambda_e426a903753527d124a5c763b8b7e7b5_::operator() @ 0x1800B8E00 (_lambda_e426a903753527d124a5c763b8b7e7b5_--operator().c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::CScenarioManager::ReceiveSetting(
        __int64 a1,
        char *a2,
        __int64 a3,
        _QWORD *a4,
        wchar_t *String,
        char a6,
        char a7)
{
  _QWORD *v7; // rbx
  _QWORD *v10; // rcx
  __int64 v11; // rdi
  int v12; // ebx
  PSRWLOCK v13; // rbx
  int Ptr_high; // eax
  _QWORD *v15; // r15
  wchar_t *v16; // r14
  wchar_t *v17; // rcx
  wchar_t *v18; // rcx
  int v19; // eax
  RTL_SRWLOCK *v20; // rcx
  _QWORD *v21; // rcx
  __int64 v22; // rdi
  int v23; // ebx
  int v24; // eax
  _QWORD *v25; // r15
  wchar_t *v26; // r14
  wchar_t *v27; // rcx
  _QWORD *v28; // rcx
  ULONG_PTR v29; // rdi
  int v30; // ebx
  int v31; // eax
  _QWORD *v32; // r15
  wchar_t *v33; // r14
  wchar_t *v34; // rcx
  wchar_t *v35; // rcx
  _QWORD *v36; // rcx
  int v37; // ebx
  ULONG_PTR v38; // rbx
  int v39; // eax
  _QWORD *v40; // r15
  wchar_t *v41; // r14
  wchar_t *v42; // rcx
  int v43; // ecx
  char v45; // r14
  ULONG_PTR v46; // rdi
  int v47; // ebx
  ULONG_PTR v48; // rbx
  int v49; // eax
  _QWORD *v50; // rax
  int v51; // ecx
  __int64 v52[2]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v53[5]; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  __int16 v55; // [rsp+B0h] [rbp+40h] BYREF
  PSRWLOCK SRWLock; // [rsp+B8h] [rbp+48h]
  __int64 v57; // [rsp+C0h] [rbp+50h] BYREF
  PSRWLOCK v58; // [rsp+C8h] [rbp+58h]

  v57 = a3;
  v52[1] = -2LL;
  v7 = a4;
  v53[0] = &a7;
  v53[1] = a1;
  v53[2] = a2;
  v53[3] = &v57;
  if ( a4[3] < 8uLL )
    v10 = a4;
  else
    v10 = (_QWORD *)*a4;
  if ( !(unsigned int)_o__wcsicmp(v10) )
  {
    v11 = a1 + 408;
    SRWLock = (PSRWLOCK)v11;
    v12 = *(_DWORD *)(v11 + 8);
    if ( v12 == GetCurrentThreadId() )
    {
      v13 = SRWLock;
      Ptr_high = HIDWORD(SRWLock[1].Ptr);
      if ( Ptr_high == -1 )
        Microsoft::Diagnostics::Utils::FailFast(0xC000001E, (ULONG_PTR)SRWLock, retaddr);
      else
        HIDWORD(SRWLock[1].Ptr) = Ptr_high + 1;
    }
    else
    {
      AcquireSRWLockExclusive(SRWLock);
      _InterlockedExchange((volatile __int32 *)(v11 + 8), GetCurrentThreadId());
      v13 = SRWLock;
    }
    v15 = lambda_e426a903753527d124a5c763b8b7e7b5_::operator()((__int64)v53);
    v16 = String;
    if ( *((_QWORD *)String + 3) < 8uLL )
      v17 = String;
    else
      v17 = *(wchar_t **)String;
    if ( (unsigned int)_o__wcsicmp(v17) )
    {
      v18 = *((_QWORD *)v16 + 3) < 8uLL ? v16 : *(wchar_t **)v16;
      if ( (unsigned int)_o__wcsicmp(v18) )
      {
        if ( *((_QWORD *)v16 + 3) >= 8uLL )
          v16 = *(wchar_t **)v16;
        *(double *)v15 = _wtof(v16);
        *((_BYTE *)v15 + 12) = a6;
      }
    }
    v19 = HIDWORD(v13[1].Ptr);
    if ( !v19 )
    {
      _InterlockedExchange((volatile __int32 *)(v11 + 8), 0);
      v20 = SRWLock;
LABEL_89:
      ReleaseSRWLockExclusive(v20);
      return 1;
    }
    goto LABEL_68;
  }
  if ( v7[3] < 8uLL )
    v21 = v7;
  else
    v21 = (_QWORD *)*v7;
  if ( !(unsigned int)_o__wcsicmp(v21) )
  {
    v22 = a1 + 408;
    v58 = (PSRWLOCK)v22;
    v23 = *(_DWORD *)(v22 + 8);
    if ( v23 == GetCurrentThreadId() )
    {
      v13 = v58;
      v24 = HIDWORD(v58[1].Ptr);
      if ( v24 == -1 )
        Microsoft::Diagnostics::Utils::FailFast(0xC000001E, (ULONG_PTR)v58, retaddr);
      else
        HIDWORD(v58[1].Ptr) = v24 + 1;
    }
    else
    {
      AcquireSRWLockExclusive(v58);
      _InterlockedExchange((volatile __int32 *)(v22 + 8), GetCurrentThreadId());
      v13 = v58;
    }
    v25 = lambda_e426a903753527d124a5c763b8b7e7b5_::operator()((__int64)v53);
    v26 = String;
    if ( *((_QWORD *)String + 3) < 8uLL )
      v27 = String;
    else
      v27 = *(wchar_t **)String;
    if ( (unsigned int)_o__wcsicmp(v27) )
    {
      if ( *((_QWORD *)v26 + 3) >= 8uLL )
        v26 = *(wchar_t **)v26;
      if ( (unsigned int)_o__wcsicmp(v26) )
      {
LABEL_42:
        v19 = HIDWORD(v13[1].Ptr);
        if ( !v19 )
        {
          _InterlockedExchange((volatile __int32 *)(v22 + 8), 0);
          v20 = v58;
          goto LABEL_89;
        }
LABEL_68:
        HIDWORD(v13[1].Ptr) = v19 - 1;
        return 1;
      }
      *((_WORD *)v25 + 5) = 1;
    }
    else
    {
      *((_WORD *)v25 + 5) = 2;
    }
    *((_BYTE *)v25 + 12) = a6;
    goto LABEL_42;
  }
  if ( v7[3] < 8uLL )
    v28 = v7;
  else
    v28 = (_QWORD *)*v7;
  if ( !(unsigned int)_o__wcsicmp(v28) )
  {
    v29 = a1 + 408;
    v30 = *(_DWORD *)(v29 + 8);
    if ( v30 == GetCurrentThreadId() )
    {
      v13 = (PSRWLOCK)v29;
      v31 = *(_DWORD *)(v29 + 12);
      if ( v31 == -1 )
        Microsoft::Diagnostics::Utils::FailFast(0xC000001E, v29, retaddr);
      else
        *(_DWORD *)(v29 + 12) = v31 + 1;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)v29);
      _InterlockedExchange((volatile __int32 *)(v29 + 8), GetCurrentThreadId());
      v13 = (PSRWLOCK)v29;
    }
    v32 = lambda_e426a903753527d124a5c763b8b7e7b5_::operator()((__int64)v53);
    v33 = String;
    if ( *((_QWORD *)String + 3) < 8uLL )
      v34 = String;
    else
      v34 = *(wchar_t **)String;
    if ( (unsigned int)_o__wcsicmp(v34) )
    {
      if ( *((_QWORD *)v33 + 3) < 8uLL )
        v35 = v33;
      else
        v35 = *(wchar_t **)v33;
      if ( (unsigned int)_o__wcsicmp(v35) )
      {
        if ( *((_QWORD *)v33 + 3) >= 8uLL )
          v33 = *(wchar_t **)v33;
        if ( !(unsigned int)_o__wcsicmp(v33) )
          *((_BYTE *)v32 + 8) = 2;
      }
      else
      {
        *((_BYTE *)v32 + 8) = 1;
      }
    }
    else
    {
      *((_BYTE *)v32 + 8) = 0;
    }
    v19 = HIDWORD(v13[1].Ptr);
    if ( v19 )
      goto LABEL_68;
LABEL_88:
    _InterlockedExchange((volatile __int32 *)(v29 + 8), 0);
    v20 = (RTL_SRWLOCK *)v29;
    goto LABEL_89;
  }
  if ( v7[3] < 8uLL )
    v36 = v7;
  else
    v36 = (_QWORD *)*v7;
  if ( !(unsigned int)_o__wcsicmp(v36) )
  {
    v29 = a1 + 408;
    v37 = *(_DWORD *)(v29 + 8);
    if ( v37 == GetCurrentThreadId() )
    {
      v38 = v29;
      v39 = *(_DWORD *)(v29 + 12);
      if ( v39 == -1 )
        Microsoft::Diagnostics::Utils::FailFast(0xC000001E, v29, retaddr);
      else
        *(_DWORD *)(v29 + 12) = v39 + 1;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)v29);
      _InterlockedExchange((volatile __int32 *)(v29 + 8), GetCurrentThreadId());
      v38 = v29;
    }
    v40 = lambda_e426a903753527d124a5c763b8b7e7b5_::operator()((__int64)v53);
    v41 = String;
    if ( *((_QWORD *)String + 3) < 8uLL )
      v42 = String;
    else
      v42 = *(wchar_t **)String;
    if ( (unsigned int)_o__wcsicmp(v42) )
    {
      if ( *((_QWORD *)v41 + 3) >= 8uLL )
        v41 = *(wchar_t **)v41;
      if ( !(unsigned int)_o__wcsicmp(v41) )
        *((_BYTE *)v40 + 9) = 1;
    }
    else
    {
      *((_BYTE *)v40 + 9) = 0;
    }
    v43 = *(_DWORD *)(v38 + 12);
    if ( v43 )
    {
      *(_DWORD *)(v38 + 12) = v43 - 1;
      return 1;
    }
    goto LABEL_88;
  }
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  if ( (unsigned int)_o__wcsicmp(v7) )
    return 0;
  v45 = 0;
  v55 = 58;
  if ( std::wstring::find(a2, &v55, 0LL, 1uLL) != -1 )
  {
    v52[0] = 0LL;
    if ( Microsoft::Diagnostics::CSettingsManager::GetKeywordForCategoryName((__int64)xmmword_1801CEF90, String, v52) )
    {
      v46 = a1 + 408;
      v47 = *(_DWORD *)(v46 + 8);
      if ( v47 == GetCurrentThreadId() )
      {
        v48 = v46;
        v49 = *(_DWORD *)(v46 + 12);
        if ( v49 == -1 )
          Microsoft::Diagnostics::Utils::FailFast(0xC000001E, v46, retaddr);
        else
          *(_DWORD *)(v46 + 12) = v49 + 1;
      }
      else
      {
        AcquireSRWLockExclusive((PSRWLOCK)v46);
        _InterlockedExchange((volatile __int32 *)(v46 + 8), GetCurrentThreadId());
        v48 = v46;
      }
      v50 = lambda_e426a903753527d124a5c763b8b7e7b5_::operator()((__int64)v53);
      v50[2] = v52[0];
      *((_BYTE *)v50 + 12) = a6;
      v45 = 1;
      v51 = *(_DWORD *)(v48 + 12);
      if ( v51 )
      {
        *(_DWORD *)(v48 + 12) = v51 - 1;
      }
      else
      {
        _InterlockedExchange((volatile __int32 *)(v46 + 8), 0);
        ReleaseSRWLockExclusive((PSRWLOCK)v46);
      }
    }
  }
  return v45;
}
