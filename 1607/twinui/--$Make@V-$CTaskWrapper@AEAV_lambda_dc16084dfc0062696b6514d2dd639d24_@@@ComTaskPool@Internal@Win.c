/*
 * XREFs of ??$Make@V?$CTaskWrapper@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@Z @ 0x18035512C
 * Callers:
 *     ??$WrapWithTask@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@Z @ 0x180355314 (--$WrapWithTask@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@ComTaskPool@Internal@Windows@@SA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@?$CTaskWrapper@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@ComTaskPool@Internal@Windows@@QEAA@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@Z @ 0x1803550B8 (--$-0AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@-$CTaskWrapper@AEAV_lambda_dc16084dfc006269.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_dc16084dfc0062696b6514d2dd639d24_ &>,_lambda_dc16084dfc0062696b6514d2dd639d24_ &>(
        __int64 *a1,
        __int64 *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_dc16084dfc0062696b6514d2dd639d24_ &>::CTaskWrapper<_lambda_dc16084dfc0062696b6514d2dd639d24_ &>(
           (__int64)v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
