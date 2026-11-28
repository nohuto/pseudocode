/*
 * XREFs of ?_CancelViaToken@_Task_impl_base@details@Concurrency@@SAXPEAX@Z @ 0x180110880
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::_CancelViaToken(char *a1)
{
  (*(void (__fastcall **)(char *, _QWORD, _QWORD, _QWORD, char *))(*(_QWORD *)a1 + 8LL))(a1, 0LL, 0LL, 0LL, a1 + 24);
}
