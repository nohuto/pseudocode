/*
 * XREFs of ServiceProviderImpl::Make__lambda_c7413b35e0013080200513360364bdcd___ @ 0x1804CB47C
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1804CB66C (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___ @ 0x1804CB508 (ServiceProviderImpl--Details--CServiceProviderImpl__lambda_c7413b35e001308020051336_ea_1804CB508.c)
 */

__int64 __fastcall ServiceProviderImpl::Make__lambda_c7413b35e0013080200513360364bdcd___(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rbx
  LPVOID v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // rax
  unsigned int v8; // edi

  *a3 = 0LL;
  v4 = 0LL;
  v6 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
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
