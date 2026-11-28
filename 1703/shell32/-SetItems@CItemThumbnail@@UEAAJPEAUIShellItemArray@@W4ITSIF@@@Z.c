/*
 * XREFs of ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1802907A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800248EC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_DestroyCallback @ 0x1800C5E90 (DSA_DestroyCallback.c)
 *     SHGetSetSettings @ 0x1800CE880 (SHGetSetSettings.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1802909B4 (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x180290C00 (-_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x180291668 (-_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x180291BA4 (-_ReleaseItems@CItemThumbnail@@AEAAXXZ.c)
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x180291BF8 (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 */

__int64 __fastcall CItemThumbnail::SetItems(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // r8
  __int64 v7; // rcx
  signed int v8; // esi
  int v9; // eax
  HDSA v10; // rbx
  HRESULT v11; // eax
  int v12; // r14d
  HDSA v13; // rax
  int v14; // r15d
  const struct CItemThumbnail::CHILDID_AND_ITEM *ItemPtr; // rax
  HDSA hdsa; // [rsp+30h] [rbp-40h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v18; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-18h] BYREF

  v3 = a3;
  *(_DWORD *)(a1 + 28) = a3 & 0x10;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &Shell32_ItemThumbnail_SetItems_Start);
  v6 = *(unsigned int *)(a1 + 32);
  punk = 0LL;
  hdsa = 0LL;
  v8 = CItemThumbnail::_CreateChildIdArray(a1, a2, v6, &hdsa, &punk);
  if ( v8 >= 0 )
  {
    SHGetSetSettings(&v18, 0x1000000u, 0);
    if ( (*((_BYTE *)&v18 + 28) & 0x10) != 0 )
      v3 = v3 & 0xFFFFFFF6 | 1;
    v9 = v3 ^ *(_DWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 56) = v3;
    if ( (v9 & 1) != 0 || (v3 & 2) != 0 || !(unsigned int)CItemThumbnail::_NewItemsEqualToCurrent(a1, punk, &hdsa) )
    {
      CItemThumbnail::_ReleaseItems((CItemThumbnail *)a1);
      v11 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 64));
      v10 = hdsa;
      v8 = v11;
      if ( v11 < 0 )
        goto LABEL_20;
      v8 = CItemThumbnail::_ResetTLT((CItemThumbnail *)a1, 0, 0);
      if ( v8 < 0 )
        goto LABEL_20;
      if ( v10 )
        v12 = *(_DWORD *)v10;
      else
        v12 = 0;
      v13 = g_pfn_DSA_Create(32, v12);
      *(_QWORD *)(a1 + 80) = v13;
      v14 = 0;
      v8 = v13 == 0LL ? 0x8007000E : 0;
      if ( v13 )
      {
        do
        {
          if ( v14 >= v12 )
            break;
          ItemPtr = (const struct CItemThumbnail::CHILDID_AND_ITEM *)g_pfn_DSA_GetItemPtr(v10, v14++);
          v8 = CItemThumbnail::_AddItemImage((CItemThumbnail *)a1, (struct IShellFolder *)punk, ItemPtr);
        }
        while ( v8 >= 0 );
      }
      if ( v8 < 0 )
      {
LABEL_20:
        ++*(_DWORD *)(a1 + 36);
        CItemThumbnail::_ReleaseItems((CItemThumbnail *)a1);
      }
      else
      {
        ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 72), punk);
      }
    }
    else
    {
      v10 = hdsa;
      v8 = 1;
    }
    if ( v10 )
      g_pfn_DSA_DestroyCallback(v10, CItemThumbnail::s_ChildIdAndItemDestroyCB, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v7, &Shell32_ItemThumbnail_SetItems_Stop);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
  return (unsigned int)v8;
}
