/*
 * XREFs of TBCRegisterObjectParam @ 0x180030AF0
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800CE57C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     _TBCGetBindCtx @ 0x1800303A0 (_TBCGetBindCtx.c)
 *     ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x180030C20 (-Release@CThreadBindCtxLifetime@@UEAAKXZ.c)
 *     ?Release@CThreadBindCtx@@UEAAKXZ @ 0x180030D00 (-Release@CThreadBindCtx@@UEAAKXZ.c)
 *     BindCtx_RegisterObjectParam @ 0x180030D98 (BindCtx_RegisterObjectParam.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TBCRegisterObjectParam(__int64 a1, CThreadBindCtx *a2, void **a3)
{
  int v4; // eax
  HRESULT v5; // edi
  char *v6; // rax
  char *v7; // rbx
  CThreadBindCtx *v8; // rsi
  unsigned int (__fastcall *v9)(CThreadBindCtx *__hidden); // rax
  CThreadBindCtx *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v4 = TBCGetBindCtx(1, &v11);
  *a3 = 0LL;
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (char *)operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v7 = v6;
    if ( v6 )
    {
      memset_0(v6, 0, 0x20uLL);
      *((_QWORD *)v7 + 2) = 0LL;
      *((_QWORD *)v7 + 3) = 0LL;
      *(_QWORD *)v7 = &CThreadBindCtxLifetime::`vftable';
      *((_DWORD *)v7 + 2) = 1;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = v11;
    if ( v7 )
    {
      v5 = SHStrDupW(L"SyncShellExecute", (LPWSTR *)v7 + 3);
      if ( v5 >= 0 )
        v5 = BindCtx_RegisterObjectParam(v8, L"SyncShellExecute", 0LL, v7 + 16);
      if ( v5 >= 0 )
        v5 = QISearch(
               v7,
               &`CTRefBase<LegacyInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
               &GUID_00000000_0000_0000_c000_000000000046,
               a3);
      CThreadBindCtxLifetime::Release((CThreadBindCtxLifetime *)v7);
    }
    else
    {
      v5 = -2147024882;
    }
    v9 = *(unsigned int (__fastcall **)(CThreadBindCtx *__hidden))(*(_QWORD *)v8 + 16LL);
    if ( v9 == CThreadBindCtx::Release )
      CThreadBindCtx::Release(v8);
    else
      v9(v8);
  }
  return (unsigned int)v5;
}
