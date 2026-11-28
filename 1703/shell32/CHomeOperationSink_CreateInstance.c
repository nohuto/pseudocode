/*
 * XREFs of CHomeOperationSink_CreateInstance @ 0x18004E270
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180067CA0 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180002BD0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileOperationProgressSink@@U?$InterfaceList@UIFileOperationProgressSinkPriv@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004E4C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileOperationProgressSink@@U-$InterfaceList@UIFileOpe.c)
 *     InlineIsEqualGUID @ 0x18004E79C (InlineIsEqualGUID.c)
 *     ??0CHomeOperationSink@@QEAA@XZ @ 0x180052074 (--0CHomeOperationSink@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeOperationSink_CreateInstance(__int64 a1, const GUID *a2, void **a3)
{
  CHomeOperationSink *v5; // rbx
  CHomeOperationSink *v6; // rax
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  int CanCastTo; // edi
  __int64 v11; // r8
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v5 = 0LL;
  v6 = (CHomeOperationSink *)operator new(0xD0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( !v6 || (v5 = CHomeOperationSink::CHomeOperationSink(v6)) == 0LL )
  {
    CanCastTo = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FC,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)0x8007000ELL,
      v12);
    goto LABEL_10;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = v5;
    (*(void (__fastcall **)(CHomeOperationSink *))(*(_QWORD *)v5 + 8LL))(v5);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2) )
    {
      *a3 = v5;
LABEL_6:
      CanCastTo = 0;
LABEL_7:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*a3 + 8LL))(*a3);
      goto LABEL_8;
    }
    if ( InlineIsEqualGUID(v8, &GUID_691f2dbe_4b2a_42c8_8cf7_460a336b8a5d) )
    {
      *a3 = (void *)v11;
      goto LABEL_6;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v11 + 8), a2, a3);
    if ( CanCastTo >= 0 )
      goto LABEL_7;
  }
LABEL_8:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1FD,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)CanCastTo,
      v12);
  else
    CanCastTo = 0;
LABEL_10:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFileOperationProgressSink,Microsoft::WRL::Details::InterfaceList<IFileOperationProgressSinkPriv,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  return (unsigned int)CanCastTo;
}
