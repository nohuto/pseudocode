/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_IPopupCommandHandler__lambda_49c7f639766ab656496bc5e729e619cf__const_&___ptr64_2__1_::Invoke @ 0x1802C10A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_IPopupCommandHandler__lambda_49c7f639766ab656496bc5e729e619cf__const_____ptr64_2__1_::Invoke(
        __int64 a1,
        __int64 a2)
{
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
  *(_BYTE *)(*(_QWORD *)(a1 + 16) + 16LL) = 1;
  return 0LL;
}
