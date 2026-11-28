/*
 * XREFs of ?HandleAssociationChanged@CIconCache@@QEAAXXZ @ 0x180010BBC
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x180010AD0 (IconCacheHandleAssociationChanged.c)
 * Callees:
 *     ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x180010C4C (-_BlindPurgeSystemIcon@@YAXH@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?IsExemptFromPurging@@YAHH@Z @ 0x18008E56C (-IsExemptFromPurging@@YAHH@Z.c)
 */

void __fastcall CIconCache::HandleAssociationChanged(CIconCache *this)
{
  CIconCache *v1; // rbx
  int *v2; // rax
  int v3; // edi
  char *ItemPtr; // rax
  int v5; // ecx
  char *v6; // rax
  int *v7; // rax
  int v8; // edi
  int v9; // ebx

  v1 = g_pIconCache;
  v2 = (int *)*((_QWORD *)g_pIconCache + 1);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  ItemPtr = (char *)g_pfn_DSA_GetItemPtr(*((HDSA *)g_pIconCache + 1), 0);
  v5 = v3 - 1;
  if ( v3 - 1 >= 0 )
  {
    v6 = ItemPtr + 6;
    do
    {
      *(_DWORD *)(v6 + 2) = -1;
      --v5;
      *(_WORD *)v6 = 0x8000;
      v6 += 24;
    }
    while ( v5 >= 0 );
  }
  v7 = (int *)*((_QWORD *)v1 + 5);
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  v9 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
  while ( ++v9 < v8 )
  {
    if ( !(unsigned int)IsExemptFromPurging(v9) )
      _BlindPurgeSystemIcon(v9);
  }
}
