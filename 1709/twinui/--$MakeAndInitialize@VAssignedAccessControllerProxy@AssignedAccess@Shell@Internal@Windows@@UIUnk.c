/*
 * XREFs of ??$MakeAndInitialize@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800884F8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180086440 (-CreateInstance@-$SimpleClassFactory@VAssignedAccessControllerProxy@AssignedAccess@Shell@Interna.c)
 * Callees:
 *     ?QueryInterface@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180086690 (-QueryInterface@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJAEBU_G.c)
 *     ??0AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QEAA@XZ @ 0x180086698 (--0AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QEAAJXZ @ 0x180086B68 (-RuntimeClassInitialize@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QEA.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAKXZ @ 0x180086BD0 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy,IUnknown,>(
        IUnknown **result)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v2; // rax
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v3; // rax
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v4; // rbx
  int v5; // edi
  __int64 (__fastcall *QueryInterface)(Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *, const _GUID *, void **); // rax
  int Interface; // eax
  unsigned int (__fastcall *Release)(IUnknown *); // rax

  *result = 0LL;
  v2 = (Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)operator new(0xC8uLL, &std::nothrow);
  if ( v2 )
  {
    Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::AssignedAccessControllerProxy(v2);
    v4 = v3;
    v5 = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
    {
      QueryInterface = (__int64 (__fastcall *)(Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *, const _GUID *, void **))v4->QueryInterface;
      if ( QueryInterface == Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::QueryInterface )
        Interface = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::QueryInterface(
                      v4,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      (void **)result);
      else
        Interface = QueryInterface(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
      v5 = Interface;
    }
    if ( v4 )
    {
      Release = v4->Release;
      if ( (char *)Release == (char *)Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::Release )
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::Release(v4);
      else
        Release(v4);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
