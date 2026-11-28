/*
 * XREFs of ?Skip@CEnumFolderItemVerbs@@UEAAJK@Z @ 0x18048B510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumFolderItemVerbs::Skip(CEnumFolderItemVerbs *this, int a2)
{
  unsigned int v3; // edi

  v3 = a2 + *((_DWORD *)this + 7);
  if ( v3 >= GetMenuItemCount(*(HMENU *)(*((_QWORD *)this + 4) + 88LL)) )
    return 1LL;
  *((_DWORD *)this + 7) = v3;
  return 0LL;
}
