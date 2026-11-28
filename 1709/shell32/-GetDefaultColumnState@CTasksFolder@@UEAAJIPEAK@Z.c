/*
 * XREFs of ?GetDefaultColumnState@CTasksFolder@@UEAAJIPEAK@Z @ 0x1803126B0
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
    *a3 = *((_DWORD *)&unk_180529D04 + 8 * a2);
    return 0LL;
  }
}
