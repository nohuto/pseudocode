/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800D7A88
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800D7EBC (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Wil_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x1800D7C2C (-Wil_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1800D7CAC (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800D8D98 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800D9348 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x1800D9508 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ @ 0x1800D9A9C (-GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801D8F60 (_alloca_probe.c)
 *     ?Wil_RtlPublishWnfStateData@@YAJU__WIL__WNF_STATE_NAME@@PEAU__WIL__WNF_TYPE_ID@@PEBXKQEAX@Z @ 0x1802A8964 (-Wil_RtlPublishWnfStateData@@YAJU__WIL__WNF_STATE_NAME@@PEAU__WIL__WNF_TYPE_ID@@PEBXKQEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        unsigned __int16 *a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  const struct __WIL__WNF_STATE_NAME *v5; // rdi
  unsigned __int64 v6; // r14
  const struct __WIL__WNF_TYPE_ID *v7; // rdx
  const void *v8; // r8
  wil::details *v9; // rbx
  int v10; // edx
  unsigned int v11; // eax
  void *v12; // rdx
  void *v13; // rdx
  wil::details *v14; // rcx
  char v15; // r12
  __int64 v16; // r15
  unsigned int v17; // esi
  __int64 v18; // rbx
  FARPROC ProcAddress; // rax
  HMODULE NTDLLModuleHandle; // rax
  int v21; // edx
  unsigned int v22; // ebx
  int v23; // eax
  int v24; // edx
  void *v25; // [rsp+20h] [rbp-E0h]
  int v26; // [rsp+28h] [rbp-D8h]
  unsigned int v27; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v28; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  const struct __WIL__WNF_STATE_NAME *v31; // [rsp+60h] [rbp-A0h]
  __int128 v32; // [rsp+68h] [rbp-98h]
  _BYTE *v33; // [rsp+78h] [rbp-88h]
  _BYTE v34[24]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v35; // [rsp+98h] [rbp-68h]
  __int64 v36; // [rsp+A0h] [rbp-60h]
  DirectUI *v37; // [rsp+B0h] [rbp-50h]
  char v38; // [rsp+B8h] [rbp-48h]
  char v39; // [rsp+B9h] [rbp-47h]
  __int64 v40; // [rsp+C0h] [rbp-40h]
  void **v41; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v42; // [rsp+D0h] [rbp-30h]
  _BYTE *v43; // [rsp+E0h] [rbp-20h]
  void ***v44; // [rsp+128h] [rbp+28h]
  _BYTE v45[4096]; // [rsp+130h] [rbp+30h] BYREF

  v40 = -2LL;
  v5 = this;
  v31 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v6 = 0LL;
  v30 = 0LL;
  while ( 1 )
  {
    LOBYTE(v26) = *((_BYTE *)a3 + 8);
    LOWORD(v25) = a3[3];
    LOBYTE(a4) = *((_BYTE *)a3 + 4);
    wil::details_abi::RawUsageIndex::RawUsageIndex(v34, *a3, a3[1], a4, v25, v26);
    v27 = 4096;
    v9 = (wil::details *)(unsigned int)Wil_NtQueryWnfStateData(v5, v7, v8, &v28, v45, &v27);
    wil::details::NtStatusToHr(v9, v10);
    if ( (_DWORD)v9 )
    {
      v11 = 0;
      v27 = 0;
      v28 = 0;
    }
    else
    {
      v11 = v27;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v34, v45, v11, 0x1000uLL);
    if ( v39 )
      break;
    v29 = 0LL;
    *(_QWORD *)&v32 = &v29;
    *((_QWORD *)&v32 + 1) = &v30;
    v33 = v34;
    v41 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_2f784ef15c303f2c8d3bec493a729414_,0>,wistd::details::function_allocator<wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>>,bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::`vftable';
    v42 = v32;
    v43 = v34;
    v44 = &v41;
    v15 = wil::details_abi::RawUsageIndex::Iterate(a3, &v41);
    v27 = v28;
    if ( v38 )
    {
      v16 = v35;
      v17 = v36 - v35;
      v18 = *(_QWORD *)v5;
      ProcAddress = (FARPROC)`Wil_RtlTestAndPublishWnfStateData'::`2'::s_pfnRtlTestAndPublishWnfStateData;
      if ( `Wil_RtlTestAndPublishWnfStateData'::`2'::s_pfnRtlTestAndPublishWnfStateData
        || (NTDLLModuleHandle = wil::details::GetNTDLLModuleHandle(v14),
            ProcAddress = GetProcAddress(NTDLLModuleHandle, "RtlTestAndPublishWnfStateData"),
            (`Wil_RtlTestAndPublishWnfStateData'::`2'::s_pfnRtlTestAndPublishWnfStateData = (__int64)ProcAddress) != 0) )
      {
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, unsigned int))ProcAddress)(
                v18,
                0LL,
                v16,
                v17,
                0LL,
                v27);
      }
      else
      {
        v22 = -1073741511;
      }
      v23 = wil::details::NtStatusToHr((wil::details *)v22, v21);
      if ( v22 == -1073741823 )
      {
        ++v6;
        v15 = 0;
        goto LABEL_7;
      }
      if ( v23 < 0 )
      {
        Wil_RtlPublishWnfStateData(*(_QWORD *)v5, v13, v35, v36 - v35);
        wil::details::NtStatusToHr((wil::details *)v22, v24);
      }
    }
    v5 = (const struct __WIL__WNF_STATE_NAME *)((char *)v5 + 8);
    v30 = v29;
LABEL_7:
    if ( v37 )
      DirectUI::HFree(v37, v13);
    if ( v15 || v5 >= v31 || v6 >= 0x32 )
      return;
  }
  if ( v37 )
    DirectUI::HFree(v37, v12);
}
