/*
 * XREFs of ServiceProviderImpl::Make__lambda_c7413b35e0013080200513360364bdcd___ @ 0x180227F3C
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180228288 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___ @ 0x180228058 (ServiceProviderImpl--Details--CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___--.c)
 */

__int64 __fastcall ServiceProviderImpl::Make__lambda_c7413b35e0013080200513360364bdcd___(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rbx
  void *v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // rax
  unsigned int v8; // edi

  *a3 = 0LL;
  v4 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6
    && (v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___(
                                                                   v6,
                                                                   a1),
        (v4 = v7) != 0LL) )
  {
    v8 = (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a3);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v4 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v4)[2])(v4);
  return v8;
}
