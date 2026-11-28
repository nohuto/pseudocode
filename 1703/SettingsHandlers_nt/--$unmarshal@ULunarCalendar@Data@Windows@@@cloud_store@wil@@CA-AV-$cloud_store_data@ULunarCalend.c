/*
 * XREFs of ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1800DFDE8
 * Callers:
 *     ??$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x1800DCBE4 (--$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_data@ULunarCale.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Unmarshal@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@VInputBuffer@bond@@@bond@@YAXVInputBuffer@0@AEAV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1800DBAC4 (--$Unmarshal@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@VInputBuffer@bond@@@bond@@YA.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x1800E2CD0 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ?versioned_buffer_to_input_buffer@cloud_store@wil@@CA?AVInputBuffer@bond@@AEBVversioned_buffer@details@2@@Z @ 0x1800F1D90 (-versioned_buffer_to_input_buffer@cloud_store@wil@@CA-AVInputBuffer@bond@@AEBVversioned_buffer@d.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::LunarCalendar>(__int64 a1, __int64 *a2, char a3)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 v7; // r14
  __int64 v8; // rcx
  const char *v9; // r9
  volatile signed __int32 *v10; // rsi
  __int64 v12; // rcx
  _QWORD v13[2]; // [rsp+28h] [rbp-80h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v15[8]; // [rsp+48h] [rbp-60h] BYREF
  volatile signed __int32 *v16; // [rsp+50h] [rbp-58h]
  int v17; // [rsp+68h] [rbp-40h]
  __int64 v18; // [rsp+70h] [rbp-38h]
  _BYTE v19[32]; // [rsp+78h] [rbp-30h] BYREF
  int v20; // [rsp+98h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v18 = -2LL;
  v4 = a1;
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)(a1 + 24) = 257;
  if ( (a3 & 2) != 0 )
  {
    v5 = *a2;
    v6 = *(_QWORD *)(v4 + 8);
    *(_QWORD *)(v4 + 8) = *a2;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    *(_QWORD *)(v4 + 16) = a2[1];
  }
  else
  {
    v7 = a2[1];
    v13[1] = v7;
    v13[0] = 0LL;
    v8 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(v4 + 8) = 0LL;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    *(_QWORD *)(v4 + 16) = v7;
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v13);
    *(_BYTE *)(v4 + 24) = 0;
  }
  if ( *a2 )
  {
    wil::cloud_store::versioned_buffer_to_input_buffer(v15, a2);
    try
    {
      bond::blob::blob((bond::blob *)v19, (const struct bond::blob *)v15);
      v20 = v17;
      bond::Unmarshal<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::InputBuffer>(
        (const struct bond::blob *)v19,
        v4);
      *(_BYTE *)(v4 + 25) = 0;
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x386,
        (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
        v9);
      v14[1] = 0LL;
      v14[0] = 0LL;
      v12 = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(a1 + 8) = 0LL;
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      *(_QWORD *)(a1 + 16) = 0LL;
      ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v14);
      v4 = a1;
    }
    v10 = v16;
    if ( v16 )
    {
      if ( _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
        if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  return v4;
}
