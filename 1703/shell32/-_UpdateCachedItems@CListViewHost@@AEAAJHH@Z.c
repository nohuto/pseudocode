/*
 * XREFs of ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x1800C7E38
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800C75D0 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x1800C7D70 (-OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     IListView_GetItemCount @ 0x1800C5BD4 (IListView_GetItemCount.c)
 *     DSA_DestroyCallback @ 0x1800C5E90 (DSA_DestroyCallback.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800C5FB0 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x1800C8DA4 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_UpdateCachedItems(CListViewHost *this, int a2, int a3)
{
  signed int v3; // esi
  int v4; // r15d
  int v5; // r12d
  int v8; // ebx
  int v9; // ecx
  int v10; // r13d
  int v11; // eax
  int v12; // edx
  _DWORD *v13; // rax
  int v14; // edx
  int v15; // ecx
  int *v16; // rax
  int v17; // r14d
  struct _DSA *v18; // rbx
  int v19; // ebp
  int v20; // eax
  _QWORD *ItemPtr; // rax
  int v22; // [rsp+20h] [rbp-68h]
  int v23; // [rsp+24h] [rbp-64h]
  __int128 pitem; // [rsp+30h] [rbp-58h] BYREF

  v3 = 0;
  v4 = a3;
  v5 = a2;
  if ( *((_DWORD *)this + 48) != a2 || *((_DWORD *)this + 49) != a3 )
  {
    v8 = a3 - a2 + 1;
    if ( a3 - a2 == -1 )
    {
      CListViewHost::_ClearVisibleItemCache(this);
    }
    else
    {
      if ( *((_DWORD *)this + 220) )
        v9 = IListView_GetItemCount(*((_QWORD *)this + 109)) - 1;
      else
        v9 = a3;
      v10 = 0;
      if ( v5 - v8 / 3 >= 0 )
        v10 = v5 - v8 / 3;
      v11 = v8 + v5 + v8 / 3;
      if ( v9 < v11 )
        v11 = v9;
      v12 = v11;
      v23 = v11;
      v13 = (_DWORD *)*((_QWORD *)this + 21);
      v14 = v12 - v10 + 1;
      if ( v13 )
        LODWORD(v13) = *v13;
      v15 = *((_DWORD *)this + 44);
      v22 = v15 + (_DWORD)v13 - 1;
      v16 = (int *)*((_QWORD *)this + 21);
      if ( v16 )
        v17 = *v16;
      else
        v17 = 0;
      if ( v17 && v14 == v17 && v10 == v15 )
        goto LABEL_28;
      v18 = g_pfn_DSA_Create(16, v14);
      v3 = v18 == 0LL ? 0x8007000E : 0;
      if ( v18 )
      {
        v19 = v10;
        do
        {
          if ( v19 > v23 )
            break;
          pitem = 0uLL;
          if ( v17 )
          {
            v20 = *((_DWORD *)this + 44);
            if ( v19 >= v20 && v19 <= v22 )
            {
              ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 21), v19 - v20);
              pitem = *(_OWORD *)ItemPtr;
              *ItemPtr = 0LL;
              ItemPtr[1] = 0LL;
            }
          }
          if ( DSA_InsertItem(v18, 0x7FFFFFFF, &pitem) == -1 )
          {
            v3 = -2147024882;
            CListViewHost::s_ClearViewItemEntry(&pitem, 0LL);
          }
          else
          {
            v3 = 0;
          }
          ++v19;
        }
        while ( v3 >= 0 );
        v4 = a3;
        v5 = a2;
        if ( v3 >= 0 )
        {
          CListViewHost::_ClearVisibleItemCache(this);
          *((_DWORD *)this + 44) = v10;
          *((_QWORD *)this + 21) = v18;
          v18 = 0LL;
        }
        if ( v18 )
          g_pfn_DSA_DestroyCallback(v18, (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
      }
    }
    if ( v3 < 0 )
      return (unsigned int)v3;
LABEL_28:
    *((_DWORD *)this + 48) = v5;
    *((_DWORD *)this + 49) = v4;
  }
  return (unsigned int)v3;
}
