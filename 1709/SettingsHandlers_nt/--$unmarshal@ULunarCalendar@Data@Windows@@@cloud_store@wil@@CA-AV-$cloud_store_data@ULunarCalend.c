/*
 * XREFs of ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1800C84A8
 * Callers:
 *     ??$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x1800C773C (--$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_data@ULunarCale.c)
 * Callees:
 *     ??$Deserialize@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x180025774 (--$Deserialize@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V-$CompactBinaryReader@VIn.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z @ 0x1800C8994 (--0-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z.c)
 *     ??0?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@G@Z @ 0x1800C89B8 (--0-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@G@Z.c)
 *     ??1?$shared_ptr@D@boost@@QEAA@XZ @ 0x1800CA088 (--1-$shared_ptr@D@boost@@QEAA@XZ.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x1800CC428 (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x1800CCEA8 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?versioned_buffer_to_input_buffer@cloud_store@wil@@CA?AVInputBuffer@bond@@AEBVversioned_buffer@details@2@@Z @ 0x1800D0030 (-versioned_buffer_to_input_buffer@cloud_store@wil@@CA-AVInputBuffer@bond@@AEBVversioned_buffer@d.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::LunarCalendar>(__int64 a1, __int64 *a2, char a3)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 v7; // r14
  __int64 v8; // rcx
  bond *v9; // rcx
  __int64 v10; // rax
  const char *v11; // r9
  volatile signed __int32 *v12; // rsi
  __int64 v14; // rcx
  __int64 v15[2]; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v16[3]; // [rsp+38h] [rbp-B0h] BYREF
  _BYTE v17[8]; // [rsp+50h] [rbp-98h] BYREF
  volatile signed __int32 *v18; // [rsp+58h] [rbp-90h]
  _BYTE v19[48]; // [rsp+78h] [rbp-70h] BYREF
  _BYTE v20[56]; // [rsp+A8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v16[2] = -2LL;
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
    v15[1] = v7;
    v15[0] = 0LL;
    v8 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(v4 + 8) = 0LL;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    *(_QWORD *)(v4 + 16) = v7;
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v15);
    *(_BYTE *)(v4 + 24) = 0;
  }
  if ( *a2 )
  {
    wil::cloud_store::versioned_buffer_to_input_buffer(v17, a2);
    try
    {
      bond::CompactBinaryReader<bond::InputBuffer>::CompactBinaryReader<bond::InputBuffer>(v19, v17);
      if ( !(unsigned __int8)bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion(v19) )
        bond::UnknownProtocolException(v9);
      v10 = bond::CompactBinaryReader<bond::InputBuffer>::CompactBinaryReader<bond::InputBuffer>(v20, v19);
      bond::Deserialize<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::CompactBinaryReader<bond::InputBuffer>>(
        v10,
        v4);
      *(_BYTE *)(v4 + 25) = 0;
      boost::shared_ptr<char>::~shared_ptr<char>(v19);
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x3EA,
        (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
        v11);
      v16[1] = 0LL;
      v16[0] = 0LL;
      v14 = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(a1 + 8) = 0LL;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      *(_QWORD *)(a1 + 16) = 0LL;
      ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v16);
      v4 = a1;
    }
    v12 = v18;
    if ( v18 )
    {
      if ( _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
        if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  return v4;
}
