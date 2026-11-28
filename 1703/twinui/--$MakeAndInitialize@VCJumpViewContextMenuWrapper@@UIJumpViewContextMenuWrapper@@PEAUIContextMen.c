/*
 * XREFs of ??$MakeAndInitialize@VCJumpViewContextMenuWrapper@@UIJumpViewContextMenuWrapper@@PEAUIContextMenu@@@Details@WRL@Microsoft@@YAJPEAPEAUIJumpViewContextMenuWrapper@@$$QEAPEAUIContextMenu@@@Z @ 0x1802DF1DC
 * Callers:
 *     ?GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@@@Z @ 0x1802DF710 (-GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CJumpViewContextMenuWrapper@@QEAA@XZ @ 0x1802DF454 (--0CJumpViewContextMenuWrapper@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CJumpViewContextMenuWrapper,IJumpViewContextMenuWrapper,IContextMenu *>(
        IJumpViewContextMenuWrapper **ppvObject,
        IContextMenu **arg1)
{
  CJumpViewContextMenuWrapper *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rbx
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // edi
  Microsoft::WRL::ComPtr<ITaskService> v13; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  v4 = (CJumpViewContextMenuWrapper *)operator new(0x30uLL, &std::nothrow);
  if ( v4 )
  {
    CJumpViewContextMenuWrapper::CJumpViewContextMenuWrapper(v4);
    v5 = (__int64)*arg1;
    v7 = v6;
    if ( *(_QWORD *)(v6 + 40) != v5 )
    {
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      v13.ptr_ = *(ITaskService **)(v7 + 40);
      *(_QWORD *)(v7 + 40) = v5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    v8 = v7 + 16;
    v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, IJumpViewContextMenuWrapper **))(v7 + 16))(
           v7 + 16,
           &GUID_dcf1427b_9f2f_4bb5_8aa2_ec625e2b2082,
           ppvObject);
    v10 = v7 + 16;
    v11 = v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
