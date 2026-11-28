/*
 * XREFs of ?GetDefaultColumnState@CTasksFolder@@UEAAJIPEAK@Z @ 0x1803AA090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTasksFolder::GetDefaultColumnState(CTasksFolder *this, unsigned int a2, unsigned int *a3)
{
  if ( a2 >= 4 )
  {
    *a3 = 0;
    return 2147942487LL;
  }
  else
  {
    *a3 = *((_DWORD *)&unk_1805D73F4 + 8 * a2);
    return 0LL;
  }
}
