/*
 * XREFs of ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x180005240
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UCHILDID_AND_ITEM@CItemThumbnail@@@@QEAAXP6AHPEAUCHILDID_AND_ITEM@CItemThumbnail@@PEAX@Z1@Z @ 0x180003070 (-DestroyCallback@-$CDSA_Base@UCHILDID_AND_ITEM@CItemThumbnail@@@@QEAAXP6AHPEAUCHILDID_AND_ITEM@C.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x180004110 (-_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x180004470 (-_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x180004644 (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x180004740 (-_ReleaseItems@CItemThumbnail@@AEAAXXZ.c)
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x180004798 (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     SHGetSetSettings @ 0x1800417C0 (SHGetSetSettings.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CItemThumbnail::SetItems(__int64 a1, __int64 *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // r8d
  __int64 v7; // rcx
  int v8; // esi
  int v9; // eax
  struct _DSA *v10; // rbx
  int v11; // r14d
  HDSA v12; // rax
  int v13; // r15d
  const struct CItemThumbnail::CHILDID_AND_ITEM *ItemPtr; // rax
  HDSA hdsa; // [rsp+30h] [rbp-40h] BYREF
  $D321FDA48A4D82B6F6ABB6499405B63E v17; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-18h] BYREF

  v3 = a3;
  *(_DWORD *)(a1 + 28) = a3 & 0x10;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &Shell32_ItemThumbnail_SetItems_Start);
  v6 = *(_DWORD *)(a1 + 32);
  punk = 0LL;
  hdsa = 0LL;
  v8 = CItemThumbnail::_CreateChildIdArray(a1, a2, v6, &hdsa, &punk);
  if ( v8 >= 0 )
  {
    SHGetSetSettings(&v17, 0x1000000u, 0);
    if ( (*((_BYTE *)&v17 + 28) & 0x10) != 0 )
      v3 = v3 & 0xFFFFFFF6 | 1;
    v9 = *(_BYTE *)(a1 + 56) & 1;
    *(_DWORD *)(a1 + 56) = v3;
    if ( (v3 & 1) != v9 || (v3 & 2) != 0 || !(unsigned int)CItemThumbnail::_NewItemsEqualToCurrent(a1, punk, &hdsa) )
    {
      CItemThumbnail::_ReleaseItems((CItemThumbnail *)a1);
      v8 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 64));
      if ( v8 >= 0 )
      {
        v8 = CItemThumbnail::_ResetTLT((CItemThumbnail *)a1, 0, 0);
        if ( v8 >= 0 )
        {
          v10 = hdsa;
          if ( hdsa )
            v11 = *(_DWORD *)hdsa;
          else
            v11 = 0;
          v12 = g_pfn_DSA_Create(32, v11);
          *(_QWORD *)(a1 + 80) = v12;
          if ( v12 )
          {
            v8 = 0;
            v13 = 0;
            do
            {
              if ( v13 >= v11 )
                break;
              ItemPtr = (const struct CItemThumbnail::CHILDID_AND_ITEM *)g_pfn_DSA_GetItemPtr(v10, v13++);
              v8 = CItemThumbnail::_AddItemImage((CItemThumbnail *)a1, (struct IShellFolder *)punk, ItemPtr);
            }
            while ( v8 >= 0 );
            if ( v8 >= 0 )
            {
              ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 72), punk);
LABEL_19:
              CDSA_Base<CItemThumbnail::CHILDID_AND_ITEM>::DestroyCallback(&hdsa);
              goto LABEL_20;
            }
          }
          else
          {
            v8 = -2147024882;
          }
        }
      }
      ++*(_DWORD *)(a1 + 36);
      CItemThumbnail::_ReleaseItems((CItemThumbnail *)a1);
      goto LABEL_19;
    }
    v8 = 1;
    goto LABEL_19;
  }
LABEL_20:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v7, &Shell32_ItemThumbnail_SetItems_Stop);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
  return (unsigned int)v8;
}
