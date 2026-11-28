/*
 * XREFs of IPSecRefNlInterface @ 0x1C00A0198
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C009FF04 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecGetRefedProviderContext @ 0x1C00A0128 (IPSecGetRefedProviderContext.c)
 *     IPSecDeRefProviderContext @ 0x1C00A0154 (IPSecDeRefProviderContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall IPSecRefNlInterface(__int64 a1)
{
  _QWORD *RefedProviderContext; // rax
  _QWORD v3[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(v3, 0, 0x28uLL);
  RefedProviderContext = (_QWORD *)IPSecGetRefedProviderContext();
  if ( RefedProviderContext )
  {
    v3[0] = *RefedProviderContext;
    v3[3] = a1;
    (*(void (__fastcall **)(_QWORD *))(RefedProviderContext[1] + 232LL))(v3);
    IPSecDeRefProviderContext();
  }
}
