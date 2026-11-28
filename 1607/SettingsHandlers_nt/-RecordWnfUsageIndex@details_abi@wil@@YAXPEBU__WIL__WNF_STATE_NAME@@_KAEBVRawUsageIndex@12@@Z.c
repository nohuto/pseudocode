/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18007C434
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x18007BC4C (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18003FB10 (_alloca_probe.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180050208 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ @ 0x180050AC0 (-GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x18007A8DC (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18007B508 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x18007B8E4 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?ReadWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@PEAE_KAEAVRawUsageIndex@12@PEAK@Z @ 0x18007BAD0 (-ReadWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@PEAE_KAEAVRawUsageIndex@12@P.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  wil::details_abi *v5; // rdi
  unsigned __int64 v6; // r15
  unsigned __int8 *v7; // r8
  wil::details *v8; // rcx
  char v9; // bl
  int v10; // r12d
  __int64 v11; // r14
  unsigned int v12; // esi
  __int64 v13; // rbx
  FARPROC ProcAddress; // rax
  HMODULE NTDLLModuleHandle; // rax
  unsigned int v16; // esi
  signed int v17; // eax
  wil::details *v18; // rcx
  __int64 v19; // r12
  unsigned int v20; // r14d
  __int64 v21; // rbx
  FARPROC v22; // rax
  HMODULE v23; // rax
  char v24; // [rsp+40h] [rbp-C0h]
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  wil::details_abi *v28; // [rsp+58h] [rbp-A8h]
  __int128 v29; // [rsp+60h] [rbp-A0h]
  unsigned __int64 *v30; // [rsp+70h] [rbp-90h]
  unsigned __int64 v31[3]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v32; // [rsp+98h] [rbp-68h]
  __int64 v33; // [rsp+A0h] [rbp-60h]
  void *v34; // [rsp+B0h] [rbp-50h]
  char v35; // [rsp+B8h] [rbp-48h]
  __int64 v36; // [rsp+C0h] [rbp-40h]
  void ***v37; // [rsp+C8h] [rbp-38h]
  void **v38; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v39; // [rsp+D8h] [rbp-28h]
  unsigned __int64 *v40; // [rsp+E8h] [rbp-18h]
  void ***v41; // [rsp+130h] [rbp+30h]
  _BYTE v42[4096]; // [rsp+140h] [rbp+40h] BYREF

  v36 = -2LL;
  v5 = this;
  v28 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v6 = 0LL;
  v27 = 0LL;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v31,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    if ( !wil::details_abi::ReadWnfUsageBuffer(
            v5,
            (const struct __WIL__WNF_STATE_NAME *)v42,
            v7,
            (wil::details_abi::RawUsageIndex *)v31,
            (struct wil::details_abi::RawUsageIndex *)&v25) )
      break;
    v26 = 0LL;
    v37 = &v38;
    *(_QWORD *)&v29 = &v26;
    *((_QWORD *)&v29 + 1) = &v27;
    v30 = v31;
    v38 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_2f784ef15c303f2c8d3bec493a729414_,0>,wistd::details::function_allocator<wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>>,bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::`vftable';
    v39 = v29;
    v40 = v31;
    v41 = &v38;
    v9 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)&v38);
    v24 = v9;
    v10 = v25;
    if ( !v35 )
      goto LABEL_16;
    v11 = v32;
    v12 = v33 - v32;
    v13 = *(_QWORD *)v5;
    ProcAddress = (FARPROC)`Wil_RtlTestAndPublishWnfStateData'::`2'::s_pfnRtlTestAndPublishWnfStateData;
    if ( `Wil_RtlTestAndPublishWnfStateData'::`2'::s_pfnRtlTestAndPublishWnfStateData
      || (NTDLLModuleHandle = wil::details::GetNTDLLModuleHandle(v8),
          ProcAddress = GetProcAddress(NTDLLModuleHandle, "RtlTestAndPublishWnfStateData"),
          (`Wil_RtlTestAndPublishWnfStateData'::`2'::s_pfnRtlTestAndPublishWnfStateData = (__int64)ProcAddress) != 0) )
    {
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, int))ProcAddress)(
              v13,
              0LL,
              v11,
              v12,
              0LL,
              v10);
    }
    else
    {
      v16 = -1073741511;
    }
    v17 = wil::details::NtStatusToHr((wil::details *)v16);
    if ( v16 != -1073741823 )
    {
      if ( v17 < 0 )
      {
        v19 = v32;
        v20 = v33 - v32;
        v21 = *(_QWORD *)v5;
        v22 = (FARPROC)`Wil_RtlPublishWnfStateData'::`2'::s_pfnRtlPublishWnfStateData;
        if ( `Wil_RtlPublishWnfStateData'::`2'::s_pfnRtlPublishWnfStateData
          || (v23 = wil::details::GetNTDLLModuleHandle(v18),
              v22 = GetProcAddress(v23, "RtlPublishWnfStateData"),
              (`Wil_RtlPublishWnfStateData'::`2'::s_pfnRtlPublishWnfStateData = (__int64)v22) != 0) )
        {
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))v22)(v21, 0LL, v19, v20, 0LL);
        }
        wil::details::NtStatusToHr((wil::details *)v16);
      }
      v9 = v24;
LABEL_16:
      v5 = (wil::details_abi *)((char *)v5 + 8);
      v27 = v26;
      goto LABEL_17;
    }
    ++v6;
    v9 = 0;
LABEL_17:
    if ( v34 )
      MemoryFree(v34);
    if ( v9 || v5 >= v28 || v6 >= 0x32 )
      return;
  }
  if ( v34 )
    MemoryFree(v34);
}
