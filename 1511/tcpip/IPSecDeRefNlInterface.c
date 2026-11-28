/*
 * XREFs of IPSecDeRefNlInterface @ 0x1C00ADC94
 * Callers:
 *     IPSecDeRefItomIf @ 0x1C0090EB8 (IPSecDeRefItomIf.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C00911F0 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecGetRefedProviderContext @ 0x1C0091488 (IPSecGetRefedProviderContext.c)
 *     IPSecDeRefProviderContext @ 0x1C00914B4 (IPSecDeRefProviderContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall IPSecDeRefNlInterface(__int64 a1)
{
  _QWORD *RefedProviderContext; // rax
  _QWORD v3[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(v3, 0, 40);
  RefedProviderContext = (_QWORD *)IPSecGetRefedProviderContext();
  if ( RefedProviderContext )
  {
    v3[0] = *RefedProviderContext;
    v3[3] = a1;
    (*(void (__fastcall **)(_QWORD *))(RefedProviderContext[1] + 240LL))(v3);
    IPSecDeRefProviderContext();
  }
}
