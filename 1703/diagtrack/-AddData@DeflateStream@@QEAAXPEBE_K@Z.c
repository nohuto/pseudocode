/*
 * XREFs of ?AddData@DeflateStream@@QEAAXPEBE_K@Z @ 0x18001F49C
 * Callers:
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x18001EA98 (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@XZ @ 0x18001F434 (-Finish@DeflateStream@@QEAA-AV-$vector@EV-$allocator@E@std@@@std@@XZ.c)
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800212D0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$u.c)
 * Callees:
 *     ??$insert@PEAE@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEAE1@Z @ 0x180021C80 (--$insert@PEAE@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_.c)
 *     deflate @ 0x180021F84 (deflate.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180088E00 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DeflateStream::AddData(DeflateStream *this, const unsigned __int8 *a2, __int64 a3)
{
  bool v4; // di
  int v5; // esi
  int v6; // [rsp+20h] [rbp-1038h]
  char v7; // [rsp+30h] [rbp-1028h] BYREF
  _BYTE v8[4096]; // [rsp+40h] [rbp-1018h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1058h] [rbp+0h]

  *(_QWORD *)this = a2;
  *((_DWORD *)this + 2) = a3;
  v4 = a3 == 0;
  v5 = 0;
  do
  {
    if ( !*((_DWORD *)this + 2) && !v4 )
      break;
    *((_DWORD *)this + 6) = 4096;
    *((_QWORD *)this + 2) = v8;
    v5 = deflate(this, v4 ? 4 : 0);
    std::vector<unsigned char>::insert<unsigned char *>(
      (_DWORD)this + 88,
      (unsigned int)&v7,
      *((_QWORD *)this + 12),
      (unsigned int)v8,
      (__int64)&v8[4096 - *((_DWORD *)this + 6)]);
  }
  while ( !v5 );
  if ( v5 != v4 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147500037LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x4B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\DeflateStream.h",
      (const char *)0x80004005LL,
      v6);
    JUMPOUT(0x1800A1754LL);
  }
}
