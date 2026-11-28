/*
 * XREFs of ?AddMonitorW@IconLayout@@AEAAJPEBUtagRECT@@@Z @ 0x1800329FC
 * Callers:
 *     ?DetermineMonitorSetup@IconLayout@@QEAAJXZ @ 0x180032AD0 (-DetermineMonitorSetup@IconLayout@@QEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 */

__int64 __fastcall IconLayout::AddMonitorW(HDSA *this, const struct tagRECT *a2)
{
  int v4; // edi
  int v5; // ebx
  int inserted; // eax
  unsigned int v7; // ecx
  LONG *ItemPtr; // rax

  if ( *this )
    v4 = *(_DWORD *)*this;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 > 0 )
  {
    while ( 1 )
    {
      ItemPtr = (LONG *)g_pfn_DSA_GetItemPtr(*this, v5);
      if ( !ItemPtr )
        return (unsigned int)-2147467259;
      if ( a2->left >= *ItemPtr && (a2->left != *ItemPtr || a2->top >= ItemPtr[1]) && ++v5 < v4 )
        continue;
      goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    inserted = DSA_InsertItem(*this, v5, a2);
    v7 = -2147024882;
    if ( inserted != -1 )
      return 0;
  }
  return v7;
}
