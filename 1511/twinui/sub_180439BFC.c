/*
 * XREFs of sub_180439BFC @ 0x180439BFC
 * Callers:
 *     ?dtor$1@?0??_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z@4HA_4 @ 0x18043B89D (-dtor$1@-0--_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexc_ea_18043B89D.c)
 * Callees:
 *     sub_18043CA30 @ 0x18043CA30 (sub_18043CA30.c)
 */

__int64 __fastcall sub_180439BFC(_BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return sub_18043CA30(*(_QWORD *)(*(_QWORD *)a1 + 8LL));
  }
  return result;
}
