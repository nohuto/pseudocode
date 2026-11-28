/*
 * XREFs of ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801C68C4
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180057970 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x18005816C (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CBackstackApp@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x1801C67E0 (--0CBackstackApp@@QEAA@PEAUIImmersiveApplication@@@Z.c)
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
  bool v10; // cl
  unsigned int v11; // edi

  *a4 = 0LL;
  v6 = 0LL;
  v8 = (CBackstackApp *)operator new(0x28uLL, &std::nothrow);
  v10 = 0;
  if ( v8 )
  {
    CBackstackApp::CBackstackApp(v8, pApp);
    v6 = v9;
    if ( v9 )
      v10 = 1;
  }
  v11 = !v10 ? 0x8007000E : 0;
  if ( v10 )
  {
    *(_BYTE *)(v6 + 32) = fExempt;
    BackstackHelpers::GetBackstackTimestampForApp(pApp, (_FILETIME *)(v6 + 24));
    v11 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v6)(v6, &GUID_cd9b3887_5228_4114_ae2c_70abdd8b2e76, a4);
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v11;
}
