/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x14005904C
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1400588E0 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002D70 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ @ 0x14002702C (-GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x14002E560 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x14002E580 (_alloca_probe.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x14004B9CC (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x140057E0C (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x140058534 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?ReadWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@PEAE_KAEAVRawUsageIndex@12@PEAK@Z @ 0x14005880C (-ReadWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@PEAE_KAEAVRawUsageIndex@12@P.c)
 */

void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  unsigned __int64 v4; // r15
  wil::details_abi *v6; // rdi
  wil::details *v7; // rcx
  char v8; // bl
  int v9; // r12d
  __int64 v10; // r14
  FARPROC ProcAddress; // rax
  unsigned int v12; // esi
  __int64 v13; // rbx
  HMODULE NTDLLModuleHandle; // rax
  unsigned int v15; // esi
  signed int v16; // eax
  wil::details *v17; // rcx
  __int64 v18; // r12
  FARPROC v19; // rax
  unsigned int v20; // r14d
  __int64 v21; // rbx
  HMODULE v22; // rax
  char v23; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v24[4]; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  wil::details_abi *v27; // [rsp+58h] [rbp-A8h]
  __int128 v28; // [rsp+60h] [rbp-A0h]
  unsigned __int64 *v29; // [rsp+70h] [rbp-90h]
  unsigned __int64 v30[3]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v31; // [rsp+98h] [rbp-68h]
  __int64 v32; // [rsp+A0h] [rbp-60h]
  void *v33; // [rsp+B0h] [rbp-50h]
  char v34; // [rsp+B8h] [rbp-48h]
  void **v35; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v36; // [rsp+C8h] [rbp-38h]
  unsigned __int64 *v37; // [rsp+D8h] [rbp-28h]
  void ***v38; // [rsp+120h] [rbp+20h]
  _BYTE v39[4096]; // [rsp+130h] [rbp+30h] BYREF

  v4 = 0LL;
  v26 = 0LL;
  v27 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v6 = this;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v30,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    if ( !wil::details_abi::ReadWnfUsageBuffer(
            v6,
            (const struct __WIL__WNF_STATE_NAME *)v39,
            v24,
            (wil::details_abi::RawUsageIndex *)v30,
            (struct wil::details_abi::RawUsageIndex *)v24) )
      break;
    v25 = 0LL;
    *(_QWORD *)&v28 = &v25;
    *((_QWORD *)&v28 + 1) = &v26;
    v29 = v30;
    v35 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_2f784ef15c303f2c8d3bec493a729414_,0>,wistd::details::function_allocator<wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>>,bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::`vftable';
    v38 = &v35;
    v36 = v28;
    v37 = v30;
    v8 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)&v35);
    v9 = *(_DWORD *)v24;
    v23 = v8;
    if ( v34 )
    {
      v10 = v31;
      ProcAddress = (FARPROC)`Wil_RtlTestAndPublishWnfStateData'::`2'::s_pfnRtlTestAndPublishWnfStateData;
      v12 = v32 - v31;
      v13 = *(_QWORD *)v6;
      if ( `Wil_RtlTestAndPublishWnfStateData'::`2'::s_pfnRtlTestAndPublishWnfStateData
        || (NTDLLModuleHandle = wil::details::GetNTDLLModuleHandle(v7),
            ProcAddress = GetProcAddress(NTDLLModuleHandle, "RtlTestAndPublishWnfStateData"),
            (`Wil_RtlTestAndPublishWnfStateData'::`2'::s_pfnRtlTestAndPublishWnfStateData = (__int64)ProcAddress) != 0) )
      {
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, int))ProcAddress)(
                v13,
                0LL,
                v10,
                v12,
                0LL,
                v9);
      }
      else
      {
        v15 = -1073741511;
      }
      v16 = wil::details::NtStatusToHr((wil::details *)v15);
      if ( v15 == -1073741823 )
      {
        ++v4;
        v8 = 0;
        goto LABEL_16;
      }
      if ( v16 < 0 )
      {
        v18 = v31;
        v19 = (FARPROC)`Wil_RtlPublishWnfStateData'::`2'::s_pfnRtlPublishWnfStateData;
        v20 = v32 - v31;
        v21 = *(_QWORD *)v6;
        if ( `Wil_RtlPublishWnfStateData'::`2'::s_pfnRtlPublishWnfStateData
          || (v22 = wil::details::GetNTDLLModuleHandle(v17),
              v19 = GetProcAddress(v22, "RtlPublishWnfStateData"),
              (`Wil_RtlPublishWnfStateData'::`2'::s_pfnRtlPublishWnfStateData = (__int64)v19) != 0) )
        {
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))v19)(v21, 0LL, v18, v20, 0LL);
        }
        wil::details::NtStatusToHr((wil::details *)v15);
      }
      v8 = v23;
    }
    v6 = (wil::details_abi *)((char *)v6 + 8);
    v26 = v25;
LABEL_16:
    if ( v33 )
      MemoryFree(v33);
    if ( v8 || v6 >= v27 || v4 >= 0x32 )
      return;
  }
  if ( v33 )
    MemoryFree(v33);
}
