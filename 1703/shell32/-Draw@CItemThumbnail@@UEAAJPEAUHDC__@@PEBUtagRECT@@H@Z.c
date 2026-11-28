/*
 * XREFs of ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18028F8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180010814 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemWithParent @ 0x18008F270 (SHCreateItemWithParent.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180230E34 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_180230E34.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180253278 (-GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x18025358C (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x18025391C (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18028EEA4 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1802900B0 (-GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     ?_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z @ 0x180290FA0 (-_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CItemThumbnail::Draw(CItemThumbnail *this, HDC a2, const struct tagRECT *a3, int a4)
{
  __int64 v6; // rcx
  int ContentBounds; // edi
  int v8; // r14d
  float v9; // xmm0_4
  int *v10; // rax
  int v11; // r13d
  __m128i v12; // xmm0
  int v13; // esi
  float v14; // xmm1_4
  CThumbnailLookupTable *v15; // rcx
  LONG v16; // r14d
  LONG v17; // r15d
  int v18; // r12d
  int v19; // r13d
  int *ItemPtr; // rax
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
  int v35; // [rsp+3Ch] [rbp-C4h]
  unsigned int v36; // [rsp+40h] [rbp-C0h] BYREF
  int v37; // [rsp+44h] [rbp-BCh]
  LONG v38; // [rsp+48h] [rbp-B8h] BYREF
  LONG v39; // [rsp+4Ch] [rbp-B4h] BYREF
  int v40; // [rsp+50h] [rbp-B0h]
  int v41; // [rsp+54h] [rbp-ACh]
  struct tagSIZE v42; // [rsp+58h] [rbp-A8h]
  HDC v43; // [rsp+60h] [rbp-A0h]
  const struct tagRECT *v44; // [rsp+68h] [rbp-98h]
  __int128 v45; // [rsp+70h] [rbp-90h] BYREF
  int v46; // [rsp+80h] [rbp-80h]
  struct _tagpropertykey v47; // [rsp+90h] [rbp-70h] BYREF
  int v48; // [rsp+B0h] [rbp-50h] BYREF
  char v49[8]; // [rsp+B8h] [rbp-48h] BYREF
  int v50; // [rsp+C0h] [rbp-40h]
  HDC v51; // [rsp+C8h] [rbp-38h]
  int v52; // [rsp+D0h] [rbp-30h]
  int v53; // [rsp+D4h] [rbp-2Ch]
  int v54; // [rsp+D8h] [rbp-28h]
  int v55; // [rsp+DCh] [rbp-24h]
  int v56; // [rsp+E8h] [rbp-18h]
  int v57; // [rsp+ECh] [rbp-14h]
  int v58; // [rsp+F0h] [rbp-10h]
  int v59[2]; // [rsp+110h] [rbp+10h] BYREF
  tagRECT rc; // [rsp+118h] [rbp+18h] BYREF
  void *ppvItem; // [rsp+128h] [rbp+28h] BYREF
  struct IImageList2 *v62; // [rsp+130h] [rbp+30h] BYREF
  struct tagRECT v63; // [rsp+138h] [rbp+38h] BYREF
  __int128 v64; // [rsp+148h] [rbp+48h] BYREF
  int v65; // [rsp+158h] [rbp+58h]
  struct _tagpropertykey v66; // [rsp+15Ch] [rbp+5Ch]

  v37 = a4;
  v44 = a3;
  v43 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_ItemThumbnail_Draw_Start);
  ContentBounds = CItemThumbnail::GetContentBounds(this, a3, &v63);
  if ( ContentBounds >= 0 )
  {
    v8 = v63.right - v63.left;
    v9 = (float)*((int *)this + 11);
    v41 = (int)(float)((float)((float)(v63.right - v63.left) * 0.00390625) * (float)*((int *)this + 10));
    v40 = (int)(float)((float)((float)(v63.bottom - v63.top) * 0.00390625) * v9);
    v10 = (int *)*((_QWORD *)this + 10);
    if ( v10 )
      v11 = *v10;
    else
      v11 = 0;
    v12 = _mm_cvtsi32_si128(*((_DWORD *)this + 10));
    v13 = v11 - 1;
    v62 = 0LL;
    v35 = v11;
    v34 = v11 - 1;
    v14 = (float)((float)v8 * 0.00390625) * _mm_cvtepi32_ps(v12).m128_f32[0];
    *(float *)v12.m128i_i32 = (float)*((int *)this + 11);
    v15 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
    v16 = v8 - (int)v14 * (v11 - 1);
    v42.cx = v16;
    v17 = v63.bottom
        - v63.top
        - (int)(float)((float)((float)(v63.bottom - v63.top) * 0.00390625) * *(float *)v12.m128i_i32) * (v11 - 1);
    v42.cy = v17;
    v18 = 0;
    ContentBounds = CThumbnailLookupTable::GetGangedImageList(
                      v15,
                      &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                      (void **)&v62);
    if ( ContentBounds >= 0 )
    {
      v33 = 0;
      v32 = 0;
      do
      {
        if ( v18 >= v11 )
          break;
        v19 = v18;
        if ( (*((_BYTE *)this + 56) & 0x20) != 0 )
          v19 = v13;
        ItemPtr = (int *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), v19);
        v22 = (*((_BYTE *)this + 56) & 8) == 0;
        v59[0] = *ItemPtr;
        if ( v22
          || (int)CThumbnailLookupTable::GetTargetImageList(*((CThumbnailLookupTable **)this + 2), 0, v21, &v36) < 0
          || !CThumbnailLookupTable::IsDrawingSystemIcon(*((CThumbnailLookupTable **)this + 2), v59[0], v36) )
        {
          ContentBounds = CItemThumbnail::_GetImageScaledRect(this, v62, v59[0], v42, &rc);
          if ( ContentBounds >= 0 )
          {
            if ( !v37 || *((_DWORD *)this + 7) )
            {
              right = rc.right;
              left = rc.left;
            }
            else
            {
              left = v16 - rc.right + rc.left;
              right = v16;
              rc.left = left;
              rc.right = v16;
            }
            if ( !*((_DWORD *)this + 7) )
            {
              OffsetRect(&rc, v33, v17 + rc.top + v32 - rc.bottom);
              right = rc.right;
              left = rc.left;
            }
            memset_0(v49, 0, 0x50uLL);
            v25 = right - left;
            v50 = v59[0];
            v26 = v44->left;
            v51 = v43;
            v53 = rc.top + v44->top;
            v22 = *((_DWORD *)this + 6) == 0;
            v55 = rc.bottom - rc.top;
            v56 = -16777216;
            v57 = -16777216;
            v27 = 393217;
            v52 = left + v26;
            if ( !v22 )
              v27 = 425985;
            v48 = 88;
            v28 = (struct _DSA *)*((_QWORD *)this + 10);
            v58 = v27;
            v54 = v25;
            v29 = (_QWORD **)g_pfn_DSA_GetItemPtr(v28, v19);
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
                v64 = PKEY_AppUserModel_HostEnvironment;
                v65 = 14;
                v66 = PKEY_Tile_Background;
                *(_QWORD *)v59 = 0LL;
                if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                            (__int64)v59,
                            (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppvItem,
                            1u,
                            (__int64)&v64,
                            2u) >= 0 )
                {
                  v46 = 14;
                  v45 = PKEY_AppUserModel_HostEnvironment;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(v59, &v45, &v38) >= 0
                    && (unsigned int)(v38 - 1) <= 1 )
                  {
                    v47 = PKEY_Tile_Background;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                v59,
                                (__int128 *)&v47,
                                &v39) >= 0 )
                    {
                      v58 &= ~1u;
                      v56 = (unsigned __int8)v39 | (BYTE2(v39) << 16) | (BYTE1(v39) << 8);
                    }
                  }
                }
                CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)v59);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
            }
            v13 = v34;
            ContentBounds = ((__int64 (__fastcall *)(struct IImageList2 *, int *))v62->lpVtbl->Draw)(v62, &v48);
          }
        }
        --v13;
        v32 += v40;
        ++v18;
        v33 += v41;
        v11 = v35;
        v34 = v13;
      }
      while ( ContentBounds >= 0 );
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v62);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v6, &Shell32_ItemThumbnail_Draw_Stop);
  return (unsigned int)ContentBounds;
}
