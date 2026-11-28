/*
 * XREFs of ??$MakeAndInitialize@VCJumpViewContextMenuWrapper@@UIJumpViewContextMenuWrapper@@PEAUIContextMenu@@@Details@WRL@Microsoft@@YAJPEAPEAUIJumpViewContextMenuWrapper@@$$QEAPEAUIContextMenu@@@Z @ 0x1802B2934
 * Callers:
 *     ?GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@@@Z @ 0x1802B2E50 (-GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CJumpViewContextMenuWrapper@@QEAA@XZ @ 0x1802B2BA4 (--0CJumpViewContextMenuWrapper@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CJumpViewContextMenuWrapper,IJumpViewContextMenuWrapper,IContextMenu *>(
        IJumpViewContextMenuWrapper **result,
        IContextMenu **<args_0>)
{
  CJumpViewContextMenuWrapper *v4; // rax
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  unsigned int v10; // eax
  __int64 v11; // rcx
  Microsoft::WRL::ComPtr<ITaskService> v13; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (CJumpViewContextMenuWrapper *)operator new(0x30uLL, &std::nothrow);
  if ( v4 )
  {
    CJumpViewContextMenuWrapper::CJumpViewContextMenuWrapper(v4);
    v6 = (__int64)*<args_0>;
    v8 = v7;
    if ( *(_QWORD *)(v7 + 40) != v6 )
    {
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      v13.ptr_ = *(ITaskService **)(v8 + 40);
      *(_QWORD *)(v8 + 40) = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    v9 = v8 + 16;
    v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, IJumpViewContextMenuWrapper **))(v8 + 16))(
            v8 + 16,
            &GUID_dcf1427b_9f2f_4bb5_8aa2_ec625e2b2082,
            result);
    v11 = v8 + 16;
    v5 = v10;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
