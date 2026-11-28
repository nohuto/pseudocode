/*
 * XREFs of ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x18005A904
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18005A1B0 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x18005AB30 (-OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z.c)
 * Callees:
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18005B6B4 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     DSA_DestroyCallback @ 0x180065B40 (DSA_DestroyCallback.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x180065C60 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     IListView_GetItemCount @ 0x180082D3C (IListView_GetItemCount.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_UpdateCachedItems(HDSA *this, int a2, int a3)
{
  signed int v3; // esi
  int v4; // r14d
  int v5; // r12d
  int v8; // ebx
  int v9; // ecx
  int v10; // r13d
  int *v11; // rdx
  int v12; // eax
  int v13; // r8d
  int v14; // eax
  int v15; // ecx
  int v16; // r15d
  struct _DSA *v17; // rbx
  int v18; // ebp
  int v19; // eax
  _QWORD *ItemPtr; // rax
  int v21; // [rsp+20h] [rbp-68h]
  int v22; // [rsp+24h] [rbp-64h]
  __int128 pitem; // [rsp+30h] [rbp-58h] BYREF

  v3 = 0;
  v4 = a3;
  v5 = a2;
  if ( *((_DWORD *)this + 46) != a2 || *((_DWORD *)this + 47) != a3 )
  {
    v8 = a3 - a2 + 1;
    if ( a3 - a2 == -1 )
    {
      CListViewHost::_ClearVisibleItemCache((CListViewHost *)this);
    }
    else
    {
      if ( *((_DWORD *)this + 218) )
        v9 = IListView_GetItemCount(this[108]) - 1;
      else
        v9 = a3;
      v10 = 0;
      if ( v5 - v8 / 3 >= 0 )
        v10 = v5 - v8 / 3;
      v11 = (int *)this[20];
      v12 = v8 + v5 + v8 / 3;
      if ( v9 < v12 )
        v12 = v9;
      v22 = v12;
      v13 = v12 - v10 + 1;
      if ( v11 )
        v14 = *v11;
      else
        v14 = 0;
      v15 = *((_DWORD *)this + 42);
      v21 = v15 + v14 - 1;
      if ( v11 )
        v16 = *v11;
      else
        v16 = 0;
      if ( v16 && v13 == v16 && v10 == v15 )
        goto LABEL_28;
      v17 = g_pfn_DSA_Create(16, v13);
      v3 = v17 == 0LL ? 0x8007000E : 0;
      if ( v17 )
      {
        v18 = v10;
        do
        {
          if ( v18 > v22 )
            break;
          pitem = 0uLL;
          if ( v16 )
          {
            v19 = *((_DWORD *)this + 42);
            if ( v18 >= v19 && v18 <= v21 )
            {
              ItemPtr = g_pfn_DSA_GetItemPtr(this[20], v18 - v19);
              pitem = *(_OWORD *)ItemPtr;
              *ItemPtr = 0LL;
              ItemPtr[1] = 0LL;
            }
          }
          if ( DSA_InsertItem(v17, 0x7FFFFFFF, &pitem) == -1 )
          {
            v3 = -2147024882;
            CListViewHost::s_ClearViewItemEntry(&pitem, 0LL);
          }
          else
          {
            v3 = 0;
          }
          ++v18;
        }
        while ( v3 >= 0 );
        v4 = a3;
        v5 = a2;
        if ( v3 >= 0 )
        {
          CListViewHost::_ClearVisibleItemCache((CListViewHost *)this);
          *((_DWORD *)this + 42) = v10;
          this[20] = v17;
          v17 = 0LL;
        }
        if ( v17 )
          g_pfn_DSA_DestroyCallback(v17, CListViewHost::s_ClearViewItemEntry, 0LL);
      }
    }
    if ( v3 < 0 )
      return (unsigned int)v3;
LABEL_28:
    *((_DWORD *)this + 46) = v5;
    *((_DWORD *)this + 47) = v4;
  }
  return (unsigned int)v3;
}
