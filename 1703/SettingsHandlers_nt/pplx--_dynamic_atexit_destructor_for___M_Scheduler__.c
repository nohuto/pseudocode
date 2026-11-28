/*
 * XREFs of pplx::_dynamic_atexit_destructor_for___M_Scheduler__ @ 0x18004AB50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void pplx::_dynamic_atexit_destructor_for___M_Scheduler__()
{
  if ( qword_180410020 )
    std::_Ref_count_base::_Decref(qword_180410020);
}
