/*
 * XREFs of ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18028BDC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001980C (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     SHCreateItemWithParent @ 0x1800324D0 (SHCreateItemWithParent.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180232A34 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_180232A34.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180250CF8 (-GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x18025100C (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x18025139C (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18028B3B4 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x18028C590 (-GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     ?_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z @ 0x18028D46C (-_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CItemThumbnail::Draw(CItemThumbnail *this, HDC a2, const struct tagRECT *a3, int a4)
{
  __int64 v6; // rcx
  int ContentBounds; // edi
  int *v8; // rax
  float v9; // xmm0_4
  int v10; // ecx
  int v11; // esi
  int v12; // r12d
  int v13; // eax
  CThumbnailLookupTable *v14; // rcx
  LONG v15; // r14d
  LONG v16; // r15d
  int v17; // r13d
  int v18; // eax
  struct _DSA *v19; // rcx
  _DWORD *ItemPtr; // rax
  __int64 v21; // r8
  bool v22; // zf
  int left; // esi
  LONG right; // edi
  int v25; // edi
  LONG v26; // ecx
  int v27; // eax
  struct _DSA *v28; // rcx
  _QWORD **v29; // rax
  const ITEMIDLIST *v30; // rdi
  int v32; // [rsp+30h] [rbp-D0h]
  int v33; // [rsp+34h] [rbp-CCh]
  int v34; // [rsp+38h] [rbp-C8h]
  unsigned int v35; // [rsp+3Ch] [rbp-C4h] BYREF
  int v36; // [rsp+40h] [rbp-C0h]
  LONG v37; // [rsp+44h] [rbp-BCh] BYREF
  LONG v38; // [rsp+48h] [rbp-B8h] BYREF
  int v39; // [rsp+4Ch] [rbp-B4h]
  int v40; // [rsp+50h] [rbp-B0h]
  struct tagSIZE v41; // [rsp+58h] [rbp-A8h]
  HDC v42; // [rsp+60h] [rbp-A0h]
  const struct tagRECT *v43; // [rsp+68h] [rbp-98h]
  __int128 v44; // [rsp+70h] [rbp-90h] BYREF
  int v45; // [rsp+80h] [rbp-80h]
  struct _tagpropertykey v46; // [rsp+90h] [rbp-70h] BYREF
  int v47; // [rsp+B0h] [rbp-50h] BYREF
  char v48[8]; // [rsp+B8h] [rbp-48h] BYREF
  int v49; // [rsp+C0h] [rbp-40h]
  HDC v50; // [rsp+C8h] [rbp-38h]
  int v51; // [rsp+D0h] [rbp-30h]
  int v52; // [rsp+D4h] [rbp-2Ch]
  int v53; // [rsp+D8h] [rbp-28h]
  int v54; // [rsp+DCh] [rbp-24h]
  int v55; // [rsp+E8h] [rbp-18h]
  int v56; // [rsp+ECh] [rbp-14h]
  int v57; // [rsp+F0h] [rbp-10h]
  void *ppvItem; // [rsp+110h] [rbp+10h] BYREF
  int i[2]; // [rsp+118h] [rbp+18h] BYREF
  tagRECT rc; // [rsp+120h] [rbp+20h] BYREF
  struct IImageList2 *v61; // [rsp+130h] [rbp+30h] BYREF
  struct tagRECT v62; // [rsp+138h] [rbp+38h] BYREF
  __int128 v63; // [rsp+148h] [rbp+48h] BYREF
  int v64; // [rsp+158h] [rbp+58h]
  struct _tagpropertykey v65; // [rsp+15Ch] [rbp+5Ch]

  v36 = a4;
  v43 = a3;
  v42 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_ItemThumbnail_Draw_Start);
  ContentBounds = CItemThumbnail::GetContentBounds(this, a3, &v62);
  if ( ContentBounds >= 0 )
  {
    v8 = (int *)*((_QWORD *)this + 10);
    v9 = (float)*((int *)this + 11);
    v10 = (int)(float)((float)((float)(v62.right - v62.left) * 0.00390625) * (float)*((int *)this + 10));
    v40 = v10;
    v39 = (int)(float)((float)((float)(v62.bottom - v62.top) * 0.00390625) * v9);
    if ( v8 )
      v11 = *v8;
    else
      v11 = 0;
    v61 = 0LL;
    v12 = v11 - 1;
    v34 = v11;
    v13 = v10 * (v11 - 1);
    v14 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
    v15 = v62.right - v62.left - v13;
    v41.cx = v15;
    v16 = v62.bottom - v62.top - (int)(float)((float)((float)(v62.bottom - v62.top) * 0.00390625) * v9) * (v11 - 1);
    v41.cy = v16;
    v17 = 0;
    ContentBounds = CThumbnailLookupTable::GetGangedImageList(
                      v14,
                      &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                      (void **)&v61);
    if ( ContentBounds >= 0 )
    {
      v33 = 0;
      v32 = 0;
      do
      {
        if ( v17 >= v11 )
          break;
        v18 = v17;
        v19 = (struct _DSA *)*((_QWORD *)this + 10);
        if ( (*((_BYTE *)this + 56) & 0x20) != 0 )
          v18 = v12;
        i[0] = v18;
        ItemPtr = g_pfn_DSA_GetItemPtr(v19, v18);
        v22 = (*((_BYTE *)this + 56) & 8) == 0;
        LODWORD(ppvItem) = *ItemPtr;
        if ( v22
          || (int)CThumbnailLookupTable::GetTargetImageList(*((CThumbnailLookupTable **)this + 2), 0, v21, &v35) < 0
          || !CThumbnailLookupTable::IsDrawingSystemIcon(
                *((CThumbnailLookupTable **)this + 2),
                (unsigned int)ppvItem,
                v35) )
        {
          ContentBounds = CItemThumbnail::_GetImageScaledRect(this, v61, (int)ppvItem, v41, &rc);
          if ( ContentBounds >= 0 )
          {
            if ( !v36 || *((_DWORD *)this + 7) )
            {
              right = rc.right;
              left = rc.left;
            }
            else
            {
              left = v15 - rc.right + rc.left;
              right = v15;
              rc.left = left;
              rc.right = v15;
            }
            if ( !*((_DWORD *)this + 7) )
            {
              OffsetRect(&rc, v33, v16 + rc.top + v32 - rc.bottom);
              right = rc.right;
              left = rc.left;
            }
            memset_0(v48, 0, 0x50uLL);
            v25 = right - left;
            v49 = (int)ppvItem;
            v26 = v43->left;
            v50 = v42;
            v52 = rc.top + v43->top;
            v22 = *((_DWORD *)this + 6) == 0;
            v54 = rc.bottom - rc.top;
            v55 = -16777216;
            v56 = -16777216;
            v27 = 393217;
            v51 = left + v26;
            if ( !v22 )
              v27 = 425985;
            v47 = 88;
            v28 = (struct _DSA *)*((_QWORD *)this + 10);
            v57 = v27;
            v53 = v25;
            v29 = (_QWORD **)g_pfn_DSA_GetItemPtr(v28, i[0]);
            v30 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD *))(*v29[1] + 24LL))(v29[1]);
            if ( v30 )
            {
              ppvItem = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
              if ( SHCreateItemWithParent(
                     0LL,
                     *((IShellFolder **)this + 9),
                     v30,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &ppvItem) >= 0 )
              {
                v63 = PKEY_AppUserModel_HostEnvironment;
                v64 = 14;
                v65 = PKEY_Tile_Background;
                *(_QWORD *)i = 0LL;
                if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                            (__int64)i,
                            (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppvItem,
                            1u,
                            (__int64)&v63,
                            2u) >= 0 )
                {
                  v45 = 14;
                  v44 = PKEY_AppUserModel_HostEnvironment;
                  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(i, &v44, &v37) >= 0
                    && (unsigned int)(v37 - 1) <= 1 )
                  {
                    v46 = PKEY_Tile_Background;
                    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                i,
                                (__int128 *)&v46,
                                &v38) >= 0 )
                    {
                      v57 &= ~1u;
                      v55 = (unsigned __int8)v38 | (BYTE2(v38) << 16) | (BYTE1(v38) << 8);
                    }
                  }
                }
                CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)i);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
            }
            v11 = v34;
            ContentBounds = ((__int64 (__fastcall *)(struct IImageList2 *, int *))v61->lpVtbl->Draw)(v61, &v47);
          }
        }
        ++v17;
        v32 += v39;
        --v12;
        v33 += v40;
      }
      while ( ContentBounds >= 0 );
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v61);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v6, (__int64)&Shell32_ItemThumbnail_Draw_Stop);
  return (unsigned int)ContentBounds;
}
