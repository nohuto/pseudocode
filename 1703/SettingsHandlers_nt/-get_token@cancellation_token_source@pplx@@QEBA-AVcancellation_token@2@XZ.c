/*
 * XREFs of ?get_token@cancellation_token_source@pplx@@QEBA?AVcancellation_token@2@XZ @ 0x18010B5A8
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x18010A63C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall pplx::cancellation_token_source::get_token(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rax

  v2 = *a1;
  if ( *a1 == 2 )
    v2 = 0LL;
  *a2 = v2;
  if ( v2 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 8), 1u);
  return a2;
}
