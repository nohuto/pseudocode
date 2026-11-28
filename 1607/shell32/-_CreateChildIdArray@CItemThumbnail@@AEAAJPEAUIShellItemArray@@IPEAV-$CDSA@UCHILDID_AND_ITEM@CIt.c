/*
 * XREFs of ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x180004470
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x180005240 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     ?GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180002F6C (-GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UCHILDID_AND_ITEM@CItemThumbnail@@@@QEAAXP6AHPEAUCHILDID_AND_ITEM@CItemThumbnail@@PEAX@Z1@Z @ 0x180003070 (-DestroyCallback@-$CDSA_Base@UCHILDID_AND_ITEM@CItemThumbnail@@@@QEAAXP6AHPEAUCHILDID_AND_ITEM@C.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     GetParentAndChildIDListFromItem @ 0x180079DA8 (GetParentAndChildIDListFromItem.c)
 *     ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z @ 0x180097498 (-CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemThumbnail::_CreateChildIdArray(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        struct _DSA **a4,
        _QWORD *a5)
{
  int ParentAndChildIDListFromItem; // ebx
  int v9; // edx
  HDSA v10; // rax
  unsigned int v11; // edi
  __int64 v12; // rax
  const struct _GUID *v13; // rdx
  int v14; // edx
  struct _DSA *v15; // rcx
  struct IChildId *v17; // [rsp+20h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-48h] BYREF
  struct IChildId *pitem; // [rsp+30h] [rbp-40h] BYREF
  void *v20; // [rsp+38h] [rbp-38h]
  unsigned int v21; // [rsp+40h] [rbp-30h] BYREF
  struct IUnknown *v22; // [rsp+48h] [rbp-28h] BYREF
  void *v23; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, _QWORD *); // [rsp+58h] [rbp-18h] BYREF

  *a5 = 0LL;
  ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a2 + 56))(a2, &v21);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    v9 = v21;
    if ( v21 >= a3 )
      v9 = a3;
    v21 = v9;
    if ( v9 )
    {
      v10 = g_pfn_DSA_Create(16, v9);
      *a4 = v10;
      if ( v10 )
      {
        ParentAndChildIDListFromItem = 0;
        v11 = 0;
        do
        {
          if ( v11 >= v21 )
            break;
          v12 = *a2;
          v24 = 0LL;
          v23 = 0LL;
          v22 = 0LL;
          ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct IUnknown **))(v12 + 64))(
                                           a2,
                                           v11,
                                           &v22);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                             v22,
                                             &GUID_000214e6_0000_0000_c000_000000000046,
                                             &v24,
                                             &pv);
            if ( ParentAndChildIDListFromItem >= 0 )
              GetCachedItemFromShellItem(v22, v13, &v23);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v22);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            ParentAndChildIDListFromItem = CChildId_CreateInstanceEx((struct _ITEMID_CHILD **)&pv, v14, &v17);
            if ( ParentAndChildIDListFromItem >= 0 )
            {
              v15 = *a4;
              pitem = v17;
              v20 = v23;
              if ( DSA_InsertItem(v15, 0x7FFFFFFF, &pitem) == -1 )
              {
                ParentAndChildIDListFromItem = -2147024882;
              }
              else
              {
                ParentAndChildIDListFromItem = 0;
                (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)pitem + 8LL))(pitem);
                if ( v20 )
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 8LL))(v20);
                if ( !*a5 )
                  ParentAndChildIDListFromItem = (**v24)(v24, &GUID_000214e6_0000_0000_c000_000000000046, a5);
              }
              (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)v17 + 16LL))(v17);
            }
            CoTaskMemFree(pv);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v23);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v24);
          ++v11;
        }
        while ( ParentAndChildIDListFromItem >= 0 );
        if ( ParentAndChildIDListFromItem < 0 )
        {
          SafeRelease<IViewSettings>(a5);
          CDSA_Base<CItemThumbnail::CHILDID_AND_ITEM>::DestroyCallback(a4);
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
