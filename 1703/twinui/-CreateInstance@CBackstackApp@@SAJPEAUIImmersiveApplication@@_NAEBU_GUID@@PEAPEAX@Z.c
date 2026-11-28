/*
 * XREFs of ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801E6C24
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180042CC0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CBackstackApp@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x1801E6B40 (--0CBackstackApp@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x1801E6CCC (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CBackstackApp::CreateInstance(
        IImmersiveApplication *pApp,
        bool fExempt,
        const _GUID *ppv,
        void **a4)
{
  __int64 v6; // rbx
  CBackstackApp *v8; // rax
  __int64 v9; // rax
  unsigned int v10; // edi

  *a4 = 0LL;
  v6 = 0LL;
  v8 = (CBackstackApp *)operator new(0x28uLL, &std::nothrow);
  if ( v8 && (CBackstackApp::CBackstackApp(v8, pApp), (v6 = v9) != 0) )
  {
    *(_BYTE *)(v9 + 32) = fExempt;
    BackstackHelpers::GetBackstackTimestampForApp(pApp, (_FILETIME *)(v9 + 24));
    v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v6)(v6, &GUID_cd9b3887_5228_4114_ae2c_70abdd8b2e76, a4);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v10;
}
