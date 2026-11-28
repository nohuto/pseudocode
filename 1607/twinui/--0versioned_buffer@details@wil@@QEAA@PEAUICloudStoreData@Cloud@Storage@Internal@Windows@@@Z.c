/*
 * XREFs of ??0versioned_buffer@details@wil@@QEAA@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z @ 0x1803C0968
 * Callers:
 *     ?load_marshaled@cloud_store@wil@@AEAA?AVversioned_buffer@details@2@PEAUHSTRING__@@W4cloud_store_load_options@2@@Z @ 0x1803D4678 (-load_marshaled@cloud_store@wil@@AEAA-AVversioned_buffer@details@2@PEAUHSTRING__@@W4cloud_store_.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
wil::details::versioned_buffer *__fastcall wil::details::versioned_buffer::versioned_buffer(
        wil::details::versioned_buffer *this,
        struct Windows::Internal::Storage::Cloud::ICloudStoreData *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  if ( a2 )
  {
    v4 = *(_QWORD *)this;
    *(_QWORD *)this = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreData *, wil::details::versioned_buffer *))(*(_QWORD *)a2 + 56LL))(
           a2,
           this);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xDB,
        (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)(unsigned int)v5);
      __debugbreak();
    }
    v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreData *, char *))(*(_QWORD *)a2 + 64LL))(
           a2,
           (char *)this + 8);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xDC,
        (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)(unsigned int)v6);
  }
  return this;
}
