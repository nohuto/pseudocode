/*
 * XREFs of ??$Make@V_lambda_c7413b35e0013080200513360364bdcd_@@@ServiceProviderImpl@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAXAEBV_lambda_c7413b35e0013080200513360364bdcd_@@@Z @ 0x180578554
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1805787D8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$CServiceProviderImpl@V_lambda_c7413b35e0013080200513360364bdcd_@@@Details@ServiceProviderImpl@@QEAA@PEAUIUnknown@@AEBV_lambda_c7413b35e0013080200513360364bdcd_@@@Z @ 0x180578680 (--0-$CServiceProviderImpl@V_lambda_c7413b35e0013080200513360364bdcd_@@@Details@ServiceProviderIm.c)
 */

__int64 __fastcall ServiceProviderImpl::Make<_lambda_c7413b35e0013080200513360364bdcd_>(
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
    && (v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))ServiceProviderImpl::Details::CServiceProviderImpl<_lambda_c7413b35e0013080200513360364bdcd_>::CServiceProviderImpl<_lambda_c7413b35e0013080200513360364bdcd_>(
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
