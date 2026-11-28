/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCShellExperienceManagerFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18019A800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801151C0 (-QueryInterface@CShellExperienceManagerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18019A884 (--$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CShellExperienceManagerFactory,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // ebx
  __int64 (__fastcall *v7)(CShellExperienceManagerFactory *, const struct _GUID *, void **); // rax
  int Interface; // eax
  CShellExperienceManagerFactory *v10; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v10 = 0LL;
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CShellExperienceManagerFactory,IUnknown>(&v10);
    if ( v6 >= 0 )
    {
      v7 = **(__int64 (__fastcall ***)(CShellExperienceManagerFactory *, const struct _GUID *, void **))v10;
      if ( v7 == CShellExperienceManagerFactory::QueryInterface )
        Interface = CShellExperienceManagerFactory::QueryInterface(v10, a3, a4);
      else
        Interface = v7(v10, a3, a4);
      v6 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  }
  return (unsigned int)v6;
}
