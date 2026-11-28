/*
 * XREFs of CHomeOperationSink_CreateInstance @ 0x18007AE60
 * Callers:
 *     <none>
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000EE10 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileOperationProgressSink@@UIFileOperationProgressSinkPriv@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007AF70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileOperationPr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CHomeOperationSink@@QEAA@XZ @ 0x1800A9728 (--0CHomeOperationSink@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeOperationSink_CreateInstance(__int64 a1, __int64 a2, void **a3)
{
  CHomeOperationSink *v4; // rbx
  CHomeOperationSink *v6; // rax
  CHomeOperationSink *v7; // rdi
  __int64 v8; // r8
  int v9; // edi
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v4 = 0LL;
  v6 = (CHomeOperationSink *)operator new(0xE8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v6;
  if ( v6 && (memset_0(v6, 0, 0xE8uLL), (v4 = CHomeOperationSink::CHomeOperationSink(v7)) != 0LL) )
  {
    *a3 = 0LL;
    if ( !*(_DWORD *)a2
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      *a3 = v4;
      (*(void (__fastcall **)(CHomeOperationSink *))(*(_QWORD *)v4 + 8LL))(v4);
      goto LABEL_9;
    }
    if ( *(_DWORD *)a2 == 78705063
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2.Data4[4] )
    {
      *a3 = v4;
LABEL_8:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*a3 + 8LL))(*a3);
LABEL_9:
      v9 = 0;
      goto LABEL_10;
    }
    if ( InlineIsEqualGUID((const GUID *)a2, &GUID_691f2dbe_4b2a_42c8_8cf7_460a336b8a5d) )
    {
      *a3 = (void *)v8;
      v9 = 0;
    }
    else
    {
      v9 = -2147467262;
      if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v8 + 8), (const struct _GUID *)a2, a3) >= 0 )
        v9 = 0;
    }
    if ( v9 >= 0 )
      goto LABEL_8;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x20A,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v9,
      v11);
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x209,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)0x8007000ELL,
      v11);
  }
LABEL_10:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileOperationProgressSink,IFileOperationProgressSinkPriv,Microsoft::WRL::FtmBase>::Release(v4);
  return (unsigned int)v9;
}
