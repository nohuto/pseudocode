/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18003D0EC
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x18003B51C (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ @ 0x18003B1E0 (-GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18003BB5C (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18003BC54 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x18003BDBC (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?Wil_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x18003C868 (-Wil_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x18003D0CC (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 *     ?Wil_RtlPublishWnfStateData@@YAJU__WIL__WNF_STATE_NAME@@PEAU__WIL__WNF_TYPE_ID@@PEBXKQEAX@Z @ 0x1802AD884 (-Wil_RtlPublishWnfStateData@@YAJU__WIL__WNF_STATE_NAME@@PEAU__WIL__WNF_TYPE_ID@@PEBXKQEAX@Z.c)
 */

void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  unsigned __int64 v4; // r14
  const struct __WIL__WNF_STATE_NAME *v6; // rdi
  const struct __WIL__WNF_TYPE_ID *v7; // rdx
  const void *v8; // r8
  unsigned int v9; // ebx
  unsigned int v10; // eax
  void *v11; // rdx
  void *v12; // rdx
  wil::details *v13; // rcx
  char v14; // r12
  __int64 v15; // r15
  FARPROC ProcAddress; // rax
  unsigned int v17; // esi
  __int64 v18; // rbx
  HMODULE NTDLLModuleHandle; // rax
  unsigned int v20; // ebx
  signed int v21; // eax
  const struct __WIL__WNF_STATE_NAME *v22; // [rsp+40h] [rbp-C0h]
  __int128 v23; // [rsp+48h] [rbp-B8h]
  void **v24; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v25; // [rsp+68h] [rbp-98h]
  _BYTE *v26; // [rsp+78h] [rbp-88h]
  void ***v27; // [rsp+C0h] [rbp-40h]
  unsigned int v28; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v29; // [rsp+CCh] [rbp-34h] BYREF
  __int64 v30; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v31; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v32[24]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v33; // [rsp+F8h] [rbp-8h]
  __int64 v34; // [rsp+100h] [rbp+0h]
  DirectUI *v35; // [rsp+110h] [rbp+10h]
  char v36; // [rsp+118h] [rbp+18h]
  char v37; // [rsp+119h] [rbp+19h]
  char v38[4096]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0LL;
  v31 = 0LL;
  v22 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v6 = this;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v32,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    v28 = 4096;
    v9 = Wil_NtQueryWnfStateData(v6, v7, v8, &v29, v38, &v28);
    wil::details::NtStatusToHr((wil::details *)v9);
    if ( v9 )
    {
      v10 = 0;
      v29 = 0;
      v28 = 0;
    }
    else
    {
      v10 = v28;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v32, v38, v10, (const char *)0x1000);
    if ( v37 )
      break;
    v30 = 0LL;
    *(_QWORD *)&v23 = &v30;
    *((_QWORD *)&v23 + 1) = &v31;
    v24 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_2f784ef15c303f2c8d3bec493a729414_,0>,wistd::details::function_allocator<wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>>,bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::`vftable';
    v27 = &v24;
    v25 = v23;
    v26 = v32;
    v14 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)&v24);
    v28 = v29;
    if ( v36 )
    {
      v15 = v33;
      ProcAddress = (FARPROC)`Wil_RtlTestAndPublishWnfStateData'::`2'::s_pfnRtlTestAndPublishWnfStateData;
      v17 = v34 - v33;
      v18 = *(_QWORD *)v6;
      if ( `Wil_RtlTestAndPublishWnfStateData'::`2'::s_pfnRtlTestAndPublishWnfStateData
        || (NTDLLModuleHandle = wil::details::GetNTDLLModuleHandle(v13),
            ProcAddress = GetProcAddress(NTDLLModuleHandle, "RtlTestAndPublishWnfStateData"),
            (`Wil_RtlTestAndPublishWnfStateData'::`2'::s_pfnRtlTestAndPublishWnfStateData = (__int64)ProcAddress) != 0) )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, unsigned int))ProcAddress)(
                v18,
                0LL,
                v15,
                v17,
                0LL,
                v28);
      }
      else
      {
        v20 = -1073741511;
      }
      v21 = wil::details::NtStatusToHr((wil::details *)v20);
      if ( v20 == -1073741823 )
      {
        ++v4;
        v14 = 0;
        goto LABEL_7;
      }
      if ( v21 < 0 )
      {
        Wil_RtlPublishWnfStateData(*(_QWORD *)v6, v12, v33, (unsigned int)(v34 - v33));
        wil::details::NtStatusToHr((wil::details *)v20);
      }
    }
    v6 = (const struct __WIL__WNF_STATE_NAME *)((char *)v6 + 8);
    v31 = v30;
LABEL_7:
    if ( v35 )
      DirectUI::HFree(v35, v12);
    if ( v14 || v6 >= v22 || v4 >= 0x32 )
      return;
  }
  if ( v35 )
    DirectUI::HFree(v35, v11);
}
