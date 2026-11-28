/*
 * XREFs of ?get_Count@CFolderItemVerbs@@UEAAJPEAJ@Z @ 0x18048B9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItemVerbs::get_Count(CFolderItemVerbs *this, int *a2)
{
  unsigned int v3; // ebx

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0;
  v3 = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
    *a2 = GetMenuItemCount(*((HMENU *)this + 11));
  return v3;
}
