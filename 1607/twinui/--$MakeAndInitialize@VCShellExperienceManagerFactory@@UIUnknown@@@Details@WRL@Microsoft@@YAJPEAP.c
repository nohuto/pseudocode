/*
 * XREFs of ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18019A884
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellExperienceManagerFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18019A800 (-CreateInstance@-$SimpleClassFactory@VCShellExperienceManagerFactory@@$0A@@WRL@Microsoft@@UEAAJP.c)
 * Callees:
 *     ??0CShellExperienceManagerFactory@@QEAA@XZ @ 0x1801152DC (--0CShellExperienceManagerFactory@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ @ 0x18011541C (-RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ.c)
 *     ?Release@CShellExperienceManagerFactory@@UEAAKXZ @ 0x180115950 (-Release@CShellExperienceManagerFactory@@UEAAKXZ.c)
 *     ??$CopyTo@UIUnknown@@@?$ComPtr@VCShellExperienceManagerFactory@@@WRL@Microsoft@@QEBAJPEAPEAUIUnknown@@@Z @ 0x18019A91C (--$CopyTo@UIUnknown@@@-$ComPtr@VCShellExperienceManagerFactory@@@WRL@Microsoft@@QEBAJPEAPEAUIUnk.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShellExperienceManagerFactory,IUnknown>(_QWORD *a1)
{
  CShellExperienceManagerFactory *v2; // rbx
  CShellExperienceManagerFactory *v3; // rax
  volatile int *v4; // rdx
  int v5; // edi
  CShellExperienceManagerFactory *v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h]

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (CShellExperienceManagerFactory *)operator new(0x130uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = CShellExperienceManagerFactory::CShellExperienceManagerFactory(v3);
    v7 = v2;
    v8 = 0LL;
    v5 = CShellExperienceManagerFactory::RuntimeClassInitialize(v2);
    if ( v5 >= 0 )
      v5 = Microsoft::WRL::ComPtr<CShellExperienceManagerFactory>::CopyTo<IUnknown>(&v7, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
    CShellExperienceManagerFactory::Release(v2, v4);
  return (unsigned int)v5;
}
