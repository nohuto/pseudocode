/*
 * XREFs of ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1802ED1DC
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x18015AFE0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x18015A9A4 (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0CBackstackApp@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x1802ED0E4 (--0CBackstackApp@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CBackstackApp::CreateInstance(
        struct IImmersiveApplication *this,
        char a2,
        const struct _GUID *a3,
        void **a4)
{
  CBackstackApp *v6; // rbx
  CBackstackApp *v8; // rax
  CBackstackApp *v9; // rax
  struct _FILETIME *v10; // r8
  unsigned int v11; // edi

  *a4 = 0LL;
  v6 = 0LL;
  v8 = (CBackstackApp *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 && (v9 = CBackstackApp::CBackstackApp(v8, this), (v6 = v9) != 0LL) )
  {
    *((_BYTE *)v9 + 32) = a2;
    BackstackHelpers::GetBackstackTimestampForApp(this, (CBackstackApp *)((char *)v9 + 24), v10);
    v11 = (**(__int64 (__fastcall ***)(CBackstackApp *, GUID *, void **))v6)(
            v6,
            &GUID_cd9b3887_5228_4114_ae2c_70abdd8b2e76,
            a4);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(CBackstackApp *))(*(_QWORD *)v6 + 16LL))(v6);
  return v11;
}
