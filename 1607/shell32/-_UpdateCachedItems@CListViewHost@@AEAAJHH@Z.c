/*
 * XREFs of ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x1800BBEBC
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800BB154 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x1800BBE20 (-OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     IListView_GetItemCount @ 0x18007FA30 (IListView_GetItemCount.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x180093850 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x1800BC8F8 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     DSA_DestroyCallback @ 0x180120BF0 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_UpdateCachedItems(CListViewHost *this, int a2, int a3)
{
  int v3; // r15d
  int v4; // r12d
  int v6; // esi
  int v8; // ebx
  int v9; // ecx
  int v10; // r13d
  int v11; // eax
  int v12; // edx
  int *v13; // rax
  int v14; // edx
  int v15; // eax
  int v16; // ecx
  int *v17; // rax
  int v18; // r14d
  struct _DSA *v19; // rbx
  int v20; // ebp
  int v21; // eax
  _QWORD *ItemPtr; // rax
  int v23; // [rsp+20h] [rbp-68h]
  int v24; // [rsp+24h] [rbp-64h]
  __int128 pitem; // [rsp+30h] [rbp-58h] BYREF

  v3 = a3;
  v4 = a2;
  v6 = 0;
  if ( *((_DWORD *)this + 46) != a2 || *((_DWORD *)this + 47) != a3 )
  {
    v8 = a3 - a2 + 1;
    if ( a3 - a2 == -1 )
    {
      CListViewHost::_ClearVisibleItemCache(this);
    }
    else
    {
      if ( *((_DWORD *)this + 78) )
        v9 = IListView_GetItemCount(*((_QWORD *)this + 38)) - 1;
      else
        v9 = a3;
      v10 = v4 - v8 / 3;
      if ( v10 < 0 )
        v10 = 0;
      v11 = v8 + v4 + v8 / 3;
      if ( v9 < v11 )
        v11 = v9;
      v12 = v11;
      v24 = v11;
      v13 = (int *)*((_QWORD *)this + 20);
      v14 = v12 - v10 + 1;
      if ( v13 )
        v15 = *v13;
      else
        v15 = 0;
      v16 = *((_DWORD *)this + 42);
      v23 = v16 + v15 - 1;
      v17 = (int *)*((_QWORD *)this + 20);
      if ( v17 )
        v18 = *v17;
      else
        v18 = 0;
      if ( v18 && v14 == v18 && v10 == v16 )
        goto LABEL_28;
      v19 = g_pfn_DSA_Create(16, v14);
      if ( !v19 )
        return (unsigned int)-2147024882;
      v20 = v10;
      do
      {
        if ( v20 > v24 )
          break;
        pitem = 0LL;
        if ( v18 )
        {
          v21 = *((_DWORD *)this + 42);
          if ( v20 <= v23 && v20 >= v21 )
          {
            ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), v20 - v21);
            pitem = *(_OWORD *)ItemPtr;
            *ItemPtr = 0LL;
            ItemPtr[1] = 0LL;
          }
        }
        if ( DSA_InsertItem(v19, 0x7FFFFFFF, &pitem) == -1 )
        {
          v6 = -2147024882;
          CListViewHost::s_ClearViewItemEntry(&pitem, 0LL);
        }
        else
        {
          v6 = 0;
        }
        ++v20;
      }
      while ( v6 >= 0 );
      v3 = a3;
      v4 = a2;
      if ( v6 >= 0 )
      {
        CListViewHost::_ClearVisibleItemCache(this);
        *((_DWORD *)this + 42) = v10;
        *((_QWORD *)this + 20) = v19;
        v19 = 0LL;
      }
      if ( v19 )
        g_pfn_DSA_DestroyCallback(v19, (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
    }
    if ( v6 < 0 )
      return (unsigned int)v6;
LABEL_28:
    *((_DWORD *)this + 46) = v4;
    *((_DWORD *)this + 47) = v3;
  }
  return (unsigned int)v6;
}
