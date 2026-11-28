/*
 * XREFs of _lambda_dc6a079022856083cbdc7b8dd940e29f_::operator() @ 0x1800FA854
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_dc6a079022856083cbdc7b8dd940e29f_@@@details@wil@@QEAA@XZ @ 0x1800FA704 (--1-$ScopeExitFn@V_lambda_dc6a079022856083cbdc7b8dd940e29f_@@@details@wil@@QEAA@XZ.c)
 *     ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800FAD20 (-SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

int *__fastcall lambda_dc6a079022856083cbdc7b8dd940e29f_::operator()(__int64 a1)
{
  int *result; // rax

  if ( **(_BYTE **)a1 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 72LL) + 136LL))(
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 72LL),
      0LL);
  result = *(int **)(a1 + 16);
  if ( *result < 0 )
    return (int *)Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
                    (__int64)&GUID_NULL,
                    (__int64)&GUID_NULL,
                    0x26u,
                    0x5DCu,
                    *result,
                    3,
                    (__int64)L"CTracer::SaveTraceToFile() failed");
  return result;
}
