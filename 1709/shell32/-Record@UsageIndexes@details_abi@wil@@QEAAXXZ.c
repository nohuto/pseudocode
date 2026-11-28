/*
 * XREFs of ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x180047C30
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800464C0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180047670 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x1801A4BD4 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x180047034 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180048168 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1800482D0 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18007C234 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x18007C410 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18007C4A0 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     ?_Tidy@?$_Func_class@XAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ @ 0x180082530 (-_Tidy@-$_Func_class@XAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@U_Nil@wistd@@U34@U34@U34.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18019CD3C (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

void __fastcall wil::details_abi::UsageIndexes::Record(
        wil::details_abi::UsageIndexes *this,
        __int64 a2,
        __int64 a3,
        const struct __WIL__WNF_TYPE_ID *a4)
{
  const struct __WIL__WNF_STATE_NAME *v5; // r15
  unsigned __int64 v6; // r12
  unsigned __int16 v7; // dx
  char v8; // cl
  __int64 v9; // rax
  FARPROC ProcAddress; // rax
  HMODULE NtDllModuleHandle; // rax
  int v12; // edx
  unsigned int v13; // ebx
  unsigned int v14; // eax
  void *v15; // rdx
  __int64 v16; // rcx
  unsigned __int8 *v17; // rcx
  __int128 v18; // xmm0
  char v19; // al
  unsigned __int8 *v20; // rbx
  unsigned __int64 v21; // rdi
  unsigned __int16 v22; // ax
  int v23; // ebx
  char v24; // bl
  int updated; // eax
  char *v26; // [rsp+20h] [rbp-E0h]
  __int64 (__fastcall **v27)(); // [rsp+40h] [rbp-C0h] BYREF
  __int128 v28; // [rsp+48h] [rbp-B8h]
  _WORD *v29; // [rsp+58h] [rbp-A8h]
  wil::details::in1diag3 *v30; // [rsp+A8h] [rbp-58h]
  __int128 v31; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v34; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 Destination; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int8 *v36; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v37[4]; // [rsp+F0h] [rbp-10h] BYREF
  _WORD v38[2]; // [rsp+100h] [rbp+0h] BYREF
  char v39; // [rsp+104h] [rbp+4h]
  unsigned __int16 v40; // [rsp+106h] [rbp+6h]
  char v41; // [rsp+108h] [rbp+8h]
  __int64 v42; // [rsp+110h] [rbp+10h]
  void *v43; // [rsp+118h] [rbp+18h]
  __int64 v44; // [rsp+120h] [rbp+20h]
  __int64 v45; // [rsp+128h] [rbp+28h]
  DirectUI *v46; // [rsp+130h] [rbp+30h]
  __int16 v47; // [rsp+138h] [rbp+38h]
  char v48; // [rsp+13Ah] [rbp+3Ah]
  __int64 v49; // [rsp+140h] [rbp+40h] BYREF
  __int64 v50; // [rsp+148h] [rbp+48h] BYREF
  __int64 v51; // [rsp+150h] [rbp+50h] BYREF
  __int64 v52; // [rsp+158h] [rbp+58h] BYREF
  __int64 v53; // [rsp+160h] [rbp+60h] BYREF
  __int64 v54; // [rsp+168h] [rbp+68h]
  __int64 v55; // [rsp+170h] [rbp+70h]
  __int64 v56; // [rsp+178h] [rbp+78h] BYREF
  __int64 v57; // [rsp+180h] [rbp+80h]
  __int128 v58; // [rsp+188h] [rbp+88h]
  __int64 v59; // [rsp+198h] [rbp+98h]
  __int64 v60; // [rsp+1A0h] [rbp+A0h]
  char v61[4096]; // [rsp+1B0h] [rbp+B0h] BYREF

  if ( !*((_BYTE *)this + 56) )
    goto LABEL_53;
  v5 = (const struct __WIL__WNF_STATE_NAME *)&v53;
  v53 = 0x418A073AA3BC1C75LL;
  v6 = 0LL;
  v54 = 0x418A073AA3BC2475LL;
  v55 = 0x418A073AA3BC2C75LL;
  v50 = 0LL;
  while ( 1 )
  {
    v7 = *((_WORD *)this + 3);
    v8 = *((_BYTE *)this + 8);
    v38[0] = *(_WORD *)this;
    v38[1] = *((_WORD *)this + 1);
    v39 = *((_BYTE *)this + 4);
    v40 = v7;
    v41 = v8;
    if ( v7 )
    {
      v9 = v7;
      if ( v8 == 1 )
      {
        v42 = v7 + 2LL;
      }
      else
      {
        if ( v8 == 2 )
          v9 = v7 + 4LL;
        v42 = v9;
      }
    }
    else
    {
      v42 = 0LL;
    }
    ProcAddress = (FARPROC)g_wil_details_pfnNtQueryWnfStateData;
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0;
    v48 = 0;
    LODWORD(v36) = 4096;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(NtDllModuleHandle, "NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (int (*)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *))ProcAddress) != 0LL) )
    {
      v26 = v61;
      v13 = ((__int64 (__fastcall *)(const struct __WIL__WNF_STATE_NAME *, _QWORD, _QWORD, unsigned int *))ProcAddress)(
              v5,
              0LL,
              0LL,
              v37);
    }
    else
    {
      v13 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v13, v12);
    if ( v13 )
    {
      v14 = 0;
      v37[0] = 0;
      LODWORD(v36) = 0;
    }
    else
    {
      v14 = (unsigned int)v36;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v38, v61, v14, (const char *)0x1000);
    if ( HIBYTE(v47) )
      break;
    v16 = *((_QWORD *)this + 3);
    *(_QWORD *)&v31 = &v49;
    v17 = (unsigned __int8 *)(v16 + 10);
    v49 = 0LL;
    *((_QWORD *)&v31 + 1) = &v50;
    v18 = v31;
    *(_QWORD *)&v32 = v38;
    v30 = (wil::details::in1diag3 *)&v27;
    LOWORD(v31) = *((_WORD *)this + 1);
    BYTE2(v31) = *((_BYTE *)this + 4);
    LOWORD(v56) = *((_WORD *)this + 3);
    v19 = *((_BYTE *)this + 8);
    v28 = v18;
    BYTE2(v56) = v19;
    v27 = off_1804F9988;
    v29 = v38;
    DWORD1(v31) = 0;
    WORD4(v31) = 0;
    v32 = 0LL;
    HIDWORD(v56) = 0;
    LOWORD(v57) = 0;
    v58 = 0LL;
    do
    {
LABEL_19:
      v20 = v17;
      v21 = *((_QWORD *)this + 4);
      if ( BYTE2(v31) == 1 )
      {
        v20 = v17 + 2;
        if ( (unsigned __int64)(v17 + 2) > v21 )
          goto LABEL_36;
        *(_QWORD *)&v32 = v17;
        memcpy_s(&Destination, 2uLL, v17, 2uLL);
        DWORD1(v31) = Destination;
      }
      else if ( BYTE2(v31) == 2 )
      {
        v20 = v17 + 4;
        if ( (unsigned __int64)(v17 + 4) > v21 )
          goto LABEL_36;
        *(_QWORD *)&v32 = v17;
        memcpy_s((char *)&v31 + 4, 4uLL, v17, 4uLL);
      }
      v22 = v31;
      WORD4(v31) = v31;
      if ( !(_WORD)v31 )
      {
        if ( (unsigned __int64)(v20 + 2) > v21 )
          goto LABEL_36;
        memcpy_s((char *)&v31 + 8, 2uLL, v20, 2uLL);
        v22 = WORD4(v31);
        v20 += 2;
      }
      v17 = &v20[v22];
      if ( (unsigned __int64)v17 > v21 )
      {
LABEL_36:
        if ( v30 )
        {
          LOBYTE(v15) = v30 != (wil::details::in1diag3 *)&v27;
          (*(void (__fastcall **)(wil::details::in1diag3 *, void *))(*(_QWORD *)v30 + 24LL))(v30, v15);
          v30 = 0LL;
        }
        v24 = 1;
        goto LABEL_39;
      }
      *((_QWORD *)&v32 + 1) = v20;
      v23 = 0;
      v36 = v17;
    }
    while ( !DWORD1(v31) );
    while ( 1 )
    {
      if ( !wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v56,
              &v36,
              *((unsigned __int8 **)this + 4)) )
      {
LABEL_34:
        v17 = v36;
        goto LABEL_19;
      }
      v37[2] = HIDWORD(v56);
      v51 = (unsigned __int16)v57;
      v33 = *((_QWORD *)&v58 + 1);
      v52 = WORD4(v31);
      v34 = *((_QWORD *)&v32 + 1);
      if ( !v30 )
        wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
      v26 = (char *)&v51;
      if ( !(*(unsigned __int8 (__fastcall **)(wil::details::in1diag3 *, __int64 *, __int64 *, __int64 *))(*(_QWORD *)v30 + 16LL))(
              v30,
              &v34,
              &v52,
              &v33) )
        break;
      if ( (unsigned int)++v23 >= DWORD1(v31) )
        goto LABEL_34;
    }
    wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(&v27);
    wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(&v27);
    v24 = 0;
LABEL_39:
    if ( (_BYTE)v47 )
    {
      updated = wil_details_NtUpdateWnfStateData(v5, v43, (int)v44 - (int)v43, a4, v26, v37[0], 1u);
      if ( updated == -1073741823 )
      {
        ++v6;
        v24 = 0;
        goto LABEL_44;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v5, v43, v44 - (_DWORD)v43, a4, v26, 0, 0);
    }
    v5 = (const struct __WIL__WNF_STATE_NAME *)((char *)v5 + 8);
    v50 = v49;
LABEL_44:
    if ( v46 )
      DirectUI::HFree(v46, v15);
    if ( v24 || v5 >= (const struct __WIL__WNF_STATE_NAME *)&v56 || v6 >= 0x32 )
      goto LABEL_53;
  }
  if ( v46 )
    DirectUI::HFree(v46, v15);
LABEL_53:
  if ( *((_BYTE *)this + 120) )
  {
    v53 = 0x418A073AA3BC3475LL;
    v54 = 0x418A073AA3BC3C75LL;
    v55 = 0x418A073AA3BC4475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v53,
      (const struct __WIL__WNF_STATE_NAME *)3,
      (unsigned __int64)this + 64,
      a4);
  }
  if ( *((_BYTE *)this + 184) )
  {
    v56 = 0x418A073AA3BC4C75LL;
    v57 = 0x418A073AA3BC5475LL;
    *(_QWORD *)&v58 = 0x418A073AA3BC5C75LL;
    *((_QWORD *)&v58 + 1) = 0x418A073AA3BC6475LL;
    v59 = 0x418A073AA3BC6C75LL;
    v60 = 0x418A073AA3BC7475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v56,
      (const struct __WIL__WNF_STATE_NAME *)6,
      (unsigned __int64)this + 128,
      a4);
  }
}
