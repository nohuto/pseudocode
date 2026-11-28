/*
 * XREFs of ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x1800EA390
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800E9610 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x1800EA340 (-OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800C3810 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     IListView_GetItemCount @ 0x1800CFC0C (IListView_GetItemCount.c)
 *     ?DestroyCallback@?$CDSA_Base@UVIEW_ITEM_ENTRY@@@@QEAAXP6AHPEAUVIEW_ITEM_ENTRY@@PEAX@Z1@Z @ 0x1800D4038 (-DestroyCallback@-$CDSA_Base@UVIEW_ITEM_ENTRY@@@@QEAAXP6AHPEAUVIEW_ITEM_ENTRY@@PEAX@Z1@Z.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x1800EAE98 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_UpdateCachedItems(CListViewHost *this, int a2, int a3)
{
  int v3; // ebp
  int v4; // r14d
  int v5; // r12d
  int v7; // edi
  int v9; // esi
  int v10; // ecx
  int v11; // r13d
  int v12; // eax
  int v13; // edx
  int *v14; // rax
  int v15; // edx
  int v16; // eax
  int v17; // ecx
  int *v18; // rax
  struct _DSA *v19; // r15
  int v20; // esi
  int v21; // eax
  _QWORD *ItemPtr; // rax
  int v25; // [rsp+28h] [rbp-60h]
  int v26; // [rsp+2Ch] [rbp-5Ch]
  HDSA v27; // [rsp+30h] [rbp-58h] BYREF
  __int128 pitem; // [rsp+38h] [rbp-50h] BYREF

  v3 = 0;
  v4 = a3;
  v5 = a2;
  v7 = 0;
  if ( *((_DWORD *)this + 46) != a2 || *((_DWORD *)this + 47) != a3 )
  {
    v9 = a3 - a2 + 1;
    if ( a3 - a2 == -1 )
    {
      CListViewHost::_ClearVisibleItemCache(this);
    }
    else
    {
      if ( *((_DWORD *)this + 78) )
        v10 = IListView_GetItemCount(*((_QWORD *)this + 38)) - 1;
      else
        v10 = a3;
      v11 = v5 - v9 / 3;
      if ( v11 < 0 )
        v11 = 0;
      v12 = v9 + v5 + v9 / 3;
      if ( v10 < v12 )
        v12 = v10;
      v13 = v12;
      v25 = v12;
      v14 = (int *)*((_QWORD *)this + 20);
      v15 = v13 - v11 + 1;
      if ( v14 )
        v16 = *v14;
      else
        v16 = 0;
      v17 = *((_DWORD *)this + 42);
      v26 = v17 + v16 - 1;
      v18 = (int *)*((_QWORD *)this + 20);
      if ( v18 )
        v3 = *v18;
      if ( v3 && v15 == v3 && v11 == v17 )
        goto LABEL_27;
      v27 = g_pfn_DSA_Create(16, v15);
      v19 = v27;
      if ( !v27 )
        return (unsigned int)-2147024882;
      v20 = v11;
      do
      {
        if ( v20 > v25 )
          break;
        pitem = 0LL;
        if ( v3 )
        {
          v21 = *((_DWORD *)this + 42);
          if ( v20 <= v26 && v20 >= v21 )
          {
            ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), v20 - v21);
            pitem = *(_OWORD *)ItemPtr;
            *ItemPtr = 0LL;
            ItemPtr[1] = 0LL;
          }
        }
        if ( DSA_InsertItem(v19, 0x7FFFFFFF, &pitem) == -1 )
        {
          v7 = -2147024882;
          CListViewHost::s_ClearViewItemEntry(&pitem, 0LL);
        }
        else
        {
          v7 = 0;
        }
        ++v20;
      }
      while ( v7 >= 0 );
      v4 = a3;
      v5 = a2;
      if ( v7 >= 0 )
      {
        CListViewHost::_ClearVisibleItemCache(this);
        *((_DWORD *)this + 42) = v11;
        v27 = 0LL;
        *((_QWORD *)this + 20) = v19;
      }
      CDSA_Base<VIEW_ITEM_ENTRY>::DestroyCallback(&v27);
    }
    if ( v7 < 0 )
      return (unsigned int)v7;
LABEL_27:
    *((_DWORD *)this + 46) = v5;
    *((_DWORD *)this + 47) = v4;
  }
  return (unsigned int)v7;
}
