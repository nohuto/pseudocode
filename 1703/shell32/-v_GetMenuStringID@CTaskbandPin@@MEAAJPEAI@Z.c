/*
 * XREFs of ?v_GetMenuStringID@CTaskbandPin@@MEAAJPEAI@Z @ 0x1803362E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTaskbandPin::v_GetMenuStringID(CTaskbandPin *this, unsigned int *a2)
{
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoPinningToTaskbar) )
    return 2147942405LL;
  *a2 = *((_DWORD *)this + 18) + 5386;
  return 0LL;
}
