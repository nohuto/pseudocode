/*
 * XREFs of ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1802DD8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800B8C80 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800B8D48 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800D4D20 (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18029D738 (-GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x18029DBF4 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x18029E08C (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1802DE060 (-GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     ?_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z @ 0x1802DEFB8 (-_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CItemThumbnail::Draw(CItemThumbnail *this, HDC a2, const struct tagRECT *a3, int a4)
{
  int ContentBounds; // ebx
  int v7; // r14d
  float v8; // xmm0_4
  int *v9; // rax
  int v10; // edi
  int v11; // r12d
  float v12; // xmm0_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  CThumbnailLookupTable *v15; // rcx
  LONG v16; // r14d
  LONG v17; // r15d
  int GangedImageList; // eax
  int v19; // ecx
  int v20; // r13d
  __int64 v21; // r8
  unsigned int v22; // r12d
  int left; // edi
  LONG right; // ebx
  int v25; // ebx
  LONG v26; // ecx
  bool v27; // zf
  int v28; // eax
  _QWORD **ItemPtr; // rax
  const ITEMIDLIST *v30; // rbx
  int v32; // [rsp+30h] [rbp-D0h]
  int v33; // [rsp+34h] [rbp-CCh]
  int v34; // [rsp+38h] [rbp-C8h]
  int v35; // [rsp+3Ch] [rbp-C4h]
  int v36; // [rsp+40h] [rbp-C0h]
  LONG v37; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v38; // [rsp+48h] [rbp-B8h] BYREF
  int v39; // [rsp+4Ch] [rbp-B4h]
  int v40; // [rsp+50h] [rbp-B0h]
  LONG v41; // [rsp+54h] [rbp-ACh] BYREF
  int v42; // [rsp+58h] [rbp-A8h]
  struct tagSIZE v43; // [rsp+60h] [rbp-A0h]
  const struct tagRECT *v44; // [rsp+68h] [rbp-98h]
  HDC v45; // [rsp+70h] [rbp-90h]
  struct _tagpropertykey v46; // [rsp+80h] [rbp-80h] BYREF
  __int128 v47; // [rsp+A0h] [rbp-60h] BYREF
  int v48; // [rsp+B0h] [rbp-50h]
  int v49; // [rsp+C0h] [rbp-40h] BYREF
  char v50[8]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v51; // [rsp+D0h] [rbp-30h]
  HDC v52; // [rsp+D8h] [rbp-28h]
  int v53; // [rsp+E0h] [rbp-20h]
  int v54; // [rsp+E4h] [rbp-1Ch]
  int v55; // [rsp+E8h] [rbp-18h]
  int v56; // [rsp+ECh] [rbp-14h]
  int v57; // [rsp+F8h] [rbp-8h]
  int v58; // [rsp+FCh] [rbp-4h]
  int v59; // [rsp+100h] [rbp+0h]
  tagRECT rc; // [rsp+120h] [rbp+20h] BYREF
  __int64 v61; // [rsp+130h] [rbp+30h] BYREF
  struct IImageList2 *v62; // [rsp+138h] [rbp+38h] BYREF
  void *ppvItem; // [rsp+140h] [rbp+40h] BYREF
  struct tagRECT v64; // [rsp+148h] [rbp+48h] BYREF
  __int128 v65; // [rsp+158h] [rbp+58h] BYREF
  int v66; // [rsp+168h] [rbp+68h]
  struct _tagpropertykey v67; // [rsp+16Ch] [rbp+6Ch]

  v44 = a3;
  v42 = a4;
  v45 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ItemThumbnail_Draw_Start);
  ContentBounds = CItemThumbnail::GetContentBounds(this, a3, &v64);
  if ( ContentBounds >= 0 )
  {
    v7 = v64.right - v64.left;
    v8 = (float)*((int *)this + 11);
    v40 = (int)(float)((float)((float)(v64.right - v64.left) * 0.00390625) * (float)*((int *)this + 10));
    v39 = (int)(float)((float)((float)(v64.bottom - v64.top) * 0.00390625) * v8);
    v9 = (int *)*((_QWORD *)this + 10);
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0;
    v11 = v10 - 1;
    v12 = (float)*((int *)this + 10);
    v34 = v10;
    v36 = v10 - 1;
    v62 = 0LL;
    v13 = (float)((float)v7 * 0.00390625) * v12;
    v14 = (float)*((int *)this + 11);
    v15 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
    v16 = v7 - (int)v13 * (v10 - 1);
    v43.cx = v16;
    v17 = v64.bottom - v64.top - (int)(float)((float)((float)(v64.bottom - v64.top) * 0.00390625) * v14) * (v10 - 1);
    v43.cy = v17;
    GangedImageList = CThumbnailLookupTable::GetGangedImageList(
                        v15,
                        &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                        (void **)&v62);
    v19 = 0;
    ContentBounds = GangedImageList;
    v35 = 0;
    if ( GangedImageList >= 0 )
    {
      v33 = 0;
      v32 = 0;
      do
      {
        if ( v19 >= v10 )
          break;
        v20 = v19;
        if ( (*((_BYTE *)this + 56) & 0x20) != 0 )
          v20 = v11;
        v22 = *(_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), v20);
        if ( (*((_BYTE *)this + 56) & 8) == 0
          || (int)CThumbnailLookupTable::GetTargetImageList(*((CThumbnailLookupTable **)this + 2), 0, v21, &v38) < 0
          || !CThumbnailLookupTable::IsDrawingSystemIcon(*((CThumbnailLookupTable **)this + 2), v22, v38) )
        {
          ContentBounds = CItemThumbnail::_GetImageScaledRect(this, v62, v22, v43, &rc);
          if ( ContentBounds >= 0 )
          {
            if ( !v42 || *((_DWORD *)this + 7) )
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
            memset_0(v50, 0, 0x50uLL);
            v25 = right - left;
            v52 = v45;
            v51 = v22;
            v26 = v44->left;
            v54 = rc.top + v44->top;
            v27 = *((_DWORD *)this + 6) == 0;
            v56 = rc.bottom - rc.top;
            v57 = -16777216;
            v58 = -16777216;
            v28 = 393217;
            v53 = left + v26;
            if ( !v27 )
              v28 = 425985;
            v49 = 88;
            v59 = v28;
            v55 = v25;
            if ( IsStartMenuEnabled() )
            {
              ItemPtr = (_QWORD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), v20);
              v30 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD *))(*ItemPtr[1] + 24LL))(ItemPtr[1]);
              if ( v30 )
              {
                ppvItem = 0LL;
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvItem);
                if ( SHCreateItemWithParent(
                       0LL,
                       *((IShellFolder **)this + 9),
                       v30,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppvItem) >= 0 )
                {
                  v65 = PKEY_AppUserModel_HostEnvironment;
                  v66 = 14;
                  v67 = PKEY_Tile_Background;
                  v61 = 0LL;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                              (__int64)&v61,
                              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppvItem,
                              1u,
                              (__int64)&v65,
                              2u) >= 0 )
                  {
                    v48 = 14;
                    v47 = PKEY_AppUserModel_HostEnvironment;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                (__int64)&v61,
                                &v47,
                                &v41) >= 0
                      && v41 == 1 )
                    {
                      v46 = PKEY_Tile_Background;
                      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                  (__int64)&v61,
                                  (__int128 *)&v46,
                                  &v37) >= 0 )
                      {
                        v59 &= ~1u;
                        v57 = (unsigned __int8)v37 | (BYTE2(v37) << 16) | (BYTE1(v37) << 8);
                      }
                    }
                  }
                  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v61);
                }
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvItem);
              }
            }
            v10 = v34;
            ContentBounds = ((__int64 (__fastcall *)(struct IImageList2 *, int *))v62->lpVtbl->Draw)(v62, &v49);
          }
        }
        v32 += v39;
        v19 = v35 + 1;
        v11 = v36 - 1;
        v33 += v40;
        ++v35;
        --v36;
      }
      while ( ContentBounds >= 0 );
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v62);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ItemThumbnail_Draw_Stop);
  return (unsigned int)ContentBounds;
}
