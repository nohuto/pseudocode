/*
 * XREFs of IPSecRefNlInterface @ 0x1C00833FC
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C00831D0 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecDeRefProviderContext @ 0x1C0083464 (IPSecDeRefProviderContext.c)
 *     IPSecGetRefedProviderContext @ 0x1C0083484 (IPSecGetRefedProviderContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

_QWORD *__fastcall IPSecRefNlInterface(__int64 a1)
{
  _QWORD *result; // rax
  _QWORD *v3; // rbx
  _QWORD v4[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(v4, 0, 0x28uLL);
  result = (_QWORD *)IPSecGetRefedProviderContext();
  v3 = result;
  if ( result )
  {
    v4[0] = *result;
    v4[3] = a1;
    (*(void (__fastcall **)(_QWORD *))(result[1] + 232LL))(v4);
    return (_QWORD *)IPSecDeRefProviderContext(v3);
  }
  return result;
}
