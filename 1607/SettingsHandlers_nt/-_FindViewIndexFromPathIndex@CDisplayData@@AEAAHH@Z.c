/*
 * XREFs of ?_FindViewIndexFromPathIndex@CDisplayData@@AEAAHH@Z @ 0x1800DDF2C
 * Callers:
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800DAE60 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 *     ?_ValidateData@CDisplayData@@AEAAXXZ @ 0x1800E0658 (-_ValidateData@CDisplayData@@AEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1802913D0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDisplayData::_FindViewIndexFromPathIndex(CDisplayData *this, int a2)
{
  unsigned int v2; // ebx
  int *ItemPtr; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _DWORD *v8; // rax

  v2 = 0;
  if ( *((int *)this + 25) <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = (int *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), v2);
    if ( *(_BYTE *)ItemPtr )
    {
      v6 = ItemPtr[1];
      v7 = 0LL;
      if ( v6 > 0 )
        break;
    }
LABEL_7:
    if ( (signed int)++v2 >= *((_DWORD *)this + 25) )
      return 0xFFFFFFFFLL;
  }
  v8 = ItemPtr + 3;
  while ( *v8 != a2 )
  {
    ++v7;
    ++v8;
    if ( v7 >= v6 )
      goto LABEL_7;
  }
  return v2;
}
