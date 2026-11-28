/*
 * XREFs of ?versioned_buffer_to_input_buffer@cloud_store@wil@@CA?AVInputBuffer@bond@@AEBVversioned_buffer@details@2@@Z @ 0x1800F1D90
 * Callers:
 *     ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1800DFDE8 (--$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@ULunarCalend.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1802123E0 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1802125F8 (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$query@UIBufferByteAccess@Streams@Storage@Windows@@@?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIBufferByteAccess@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800DF76C (--$query@UIBufferByteAccess@Streams@Storage@Windows@@@-$com_ptr_t@UIBuffer@Streams@Storage@Windo.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x1800E2CD0 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=5
bond::blob *__fastcall wil::cloud_store::versioned_buffer_to_input_buffer(bond::blob *a1, _QWORD *a2)
{
  int v4; // eax
  int v5; // eax
  volatile signed __int32 *v6; // rbx
  __int128 v8; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h]
  int v10; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v12; // [rsp+88h] [rbp+28h] BYREF
  __int64 v13; // [rsp+90h] [rbp+30h] BYREF
  __int64 v14; // [rsp+98h] [rbp+38h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a2 + 56LL))(*a2, &v12);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      925LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::query<Windows::Storage::Streams::IBufferByteAccess>(
    a2,
    (__int64)&v13);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, &v14);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      929LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  v8 = 0LL;
  v9 = v14;
  v10 = v12;
  bond::blob::blob(a1, (const struct bond::blob *)&v8);
  *((_DWORD *)a1 + 8) = 0;
  v6 = (volatile signed __int32 *)*((_QWORD *)&v8 + 1);
  if ( *((_QWORD *)&v8 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v8 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  return a1;
}
