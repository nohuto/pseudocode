/*
 * XREFs of ?get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z @ 0x18048A1F0
 * Callers:
 *     ?InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z @ 0x180489910 (-InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?_GetUIObjectOf@CFolderItemsMultiLevel@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180489FBC (-_GetUIObjectOf@CFolderItemsMultiLevel@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x180489FA0 (-_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::get_Count(CFolderItemsMultiLevel *this, int *a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  int v4; // eax

  v2 = *((_QWORD *)this + 11);
  v3 = -2147467259;
  if ( v2 )
  {
    v4 = -*(_DWORD *)(v2 + 24);
    v3 = v4 != 0 ? 0x80070005 : 0;
    if ( !v4 )
      *a2 = CFolderItemsMultiLevel::_GetHDPACount(this);
  }
  return v3;
}
