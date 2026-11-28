/*
 * XREFs of ?GetDefaultColumnState@CControlPanelFolder@@UEAAJIPEAK@Z @ 0x1803D1730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::GetDefaultColumnState(
        CControlPanelFolder *this,
        unsigned int a2,
        unsigned int *a3)
{
  __int64 result; // rax

  if ( a2 >= 2 )
  {
    *a3 = 0;
    return 2147942487LL;
  }
  else
  {
    result = 0LL;
    *a3 = *((_DWORD *)&unk_180584914 + 8 * a2) | 0x200;
  }
  return result;
}
