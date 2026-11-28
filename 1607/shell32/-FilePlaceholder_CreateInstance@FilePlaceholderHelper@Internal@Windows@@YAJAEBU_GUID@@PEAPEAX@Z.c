/*
 * XREFs of ?FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18040DF3C
 * Callers:
 *     ?_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ @ 0x18040B04C (-_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_3bfc3b5ee15e58d12224efb2651682ad_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_3bfc3b5ee15e58d12224efb2651682ad_@@@Z @ 0x1804387DC (--$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_3bfc3b5ee15e58d12224efb2651682ad_.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_abd8877a83302ca6469a63a3b2a0efd4_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_abd8877a83302ca6469a63a3b2a0efd4_@@@Z @ 0x180438940 (--$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_abd8877a83302ca6469a63a3b2a0efd4_.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@W4FileAccessMode@Storage@Windows@@V_lambda_fd664934e6919271d95b378643a3bff6_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@W4FileAccessMode@Storage@2@W4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_fd664934e6919271d95b378643a3bff6_@@@Z @ 0x180438AAC (--$CreateStreamObject_PlaceholderCapableWithFindData@W4FileAccessMode@Storage@Windows@@V_lambda_.c)
 *     ?BindToFilePlaceholderHandler@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180462EB4 (-BindToFilePlaceholderHandler@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBi.c)
 * Callees:
 *     ??0CFilePlaceholder@@QEAA@XZ @ 0x18005B314 (--0CFilePlaceholder@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x18025D1A0 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??1?$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18025D1DC (--1-$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholder_CreateInstance(
        Windows::Internal::FilePlaceholderHelper *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v5; // rbx
  void *v6; // rax
  CFilePlaceholder *v7; // rax
  unsigned int v8; // edi
  void *v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  v5 = 0LL;
  v11 = 0LL;
  v6 = operator new((DirectUI *)0x310, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = v6;
  if ( v6 )
  {
    v7 = CFilePlaceholder::CFilePlaceholder((CFilePlaceholder *)v6);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(&v11, (__int64)v7);
    v10 = 0LL;
    v5 = v11;
  }
  Microsoft::WRL::Details::MakeAllocator<CFilePlaceholder>::~MakeAllocator<CFilePlaceholder>(&v10);
  if ( v5 )
  {
    v8 = (**(__int64 (__fastcall ***)(__int64, Windows::Internal::FilePlaceholderHelper *, const struct _GUID *))v5)(
           v5,
           this,
           a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
