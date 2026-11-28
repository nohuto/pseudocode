/*
 * XREFs of ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800F7DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x18009C814 (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800E73BC (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x180411E0C (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x180411F98 (-_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement.c)
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x18041209C (-_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@Di.c)
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x1804B74F4 (-DUI_GetContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x1804B774C (-DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z.c)
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1804B7BE0 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 */

struct tagSIZE __fastcall MetadataLayout::UpdateDesiredSize(
        MetadataLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5,
        DirectUI::DCSurface *a6)
{
  unsigned int v6; // r15d
  struct DirectUI::Element *v7; // r12
  int v8; // r13d
  struct DirectUI::Element *v9; // r8
  int v11; // edx
  unsigned int v12; // esi
  bool v13; // cf
  void *v14; // rdx
  char *v15; // rdi
  int inserted; // esi
  unsigned int v17; // r14d
  void *v18; // rdx
  int v19; // ecx
  __int64 v20; // rax
  DirectUI::DCSurface *v21; // r14
  struct DirectUI::Element *v23; // rdi
  __int64 v24; // rax
  char v25; // al
  __int64 ChildFromLayoutIndex; // r15
  DirectUI *v27; // rcx
  char *v28; // r14
  DirectUI::Element *v29; // r14
  unsigned __int16 v30; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v32; // ax
  unsigned __int16 v33; // ax
  struct DirectUI::Value *Unset; // rax
  DirectUI::Element **v35; // rdi
  DirectUI::Element *v36; // rdi
  unsigned __int64 v37; // rcx
  unsigned int v38; // r9d
  unsigned int v39; // eax
  int v40; // eax
  __int64 v41; // rcx
  HDC HDC; // rax
  __int64 v43; // r14
  __int64 v44; // rdi
  int v45; // r12d
  __int64 v46; // rcx
  __int64 v47; // r15
  DirectUI::Element *v48; // r15
  unsigned __int16 v49; // ax
  struct DirectUI::Element *v50; // rax
  DirectUI::Element *v51; // rsi
  bool HasContent; // al
  int v53; // r15d
  const struct DirectUI::PropertyInfo *v54; // rax
  __int64 v55; // rcx
  const struct DirectUI::PropertyInfo *v56; // rax
  __int64 v57; // rcx
  int v58; // eax
  const struct tagSIZE *DesiredSize; // rax
  LONG v60; // ecx
  __int64 v61; // r9
  LONG v62; // edx
  __int64 v63; // rdx
  int v64; // eax
  int v65; // [rsp+30h] [rbp-48h]
  LONG v66; // [rsp+34h] [rbp-44h]
  unsigned int v67; // [rsp+38h] [rbp-40h]
  LONG cx; // [rsp+40h] [rbp-38h]
  int v69; // [rsp+40h] [rbp-38h]
  HDC v70; // [rsp+48h] [rbp-30h]
  char v71; // [rsp+50h] [rbp-28h] BYREF
  struct tagRECT v72; // [rsp+58h] [rbp-20h] BYREF
  __int64 *v73; // [rsp+C0h] [rbp+48h] BYREF
  struct DirectUI::Element *v74; // [rsp+C8h] [rbp+50h]
  struct DirectUI::Element *v75; // [rsp+D0h] [rbp+58h]
  int v76; // [rsp+D8h] [rbp+60h]

  v76 = a4;
  v75 = a3;
  v74 = a2;
  v6 = 0;
  v7 = a3;
  v8 = a4;
  v9 = a2;
  if ( !*((_BYTE *)this + 84) )
  {
    v23 = 0LL;
    if ( v7 )
    {
      v24 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, struct DirectUI::Element *))(*(_QWORD *)v7 + 280LL))(
              v7,
              a2,
              a2);
      v25 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v24 + 80LL))(
              v24,
              CPreviewMetadataInner::Class);
      v9 = v74;
      if ( v25 )
        v23 = v7;
    }
    *((_DWORD *)this + 20) = *((_DWORD *)v23 + 90);
    *((_BYTE *)this + 84) = 1;
  }
  v11 = (int)a5;
  v12 = 0;
  v13 = *((_DWORD *)this + 20) != 0;
  *((_DWORD *)v9 + 1) = (_DWORD)a5;
  *(_DWORD *)v9 = v8;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 15) = 0;
  v14 = (void *)(v11 - (v13 ? 16 : 6));
  if ( (int)v14 >= 0 )
    v12 = (unsigned int)v14;
  LODWORD(a5) = v12;
  MetadataLayout::_FreeLayoutObjects((DirectUI **)this, v14);
  v15 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  if ( v15 )
  {
    inserted = 0;
    v17 = 0;
    do
    {
      if ( v17 >= DirectUI::Layout::GetLayoutChildCount(this, v7) )
        break;
      ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(this, v7, v17, 0LL);
      if ( ChildFromLayoutIndex )
      {
        inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                     v15,
                     *(_DWORD *)v15 & 0xFFFFFFF,
                     &v73);
        if ( inserted >= 0 )
          *v73 = ChildFromLayoutIndex;
      }
      else
      {
        inserted = -2147418113;
      }
      ++v17;
      v6 = 0;
    }
    while ( inserted >= 0 );
    if ( inserted < 0 )
    {
      if ( (*(_DWORD *)v15 & 0x10000000) != 0 )
      {
        v27 = (DirectUI *)*((_QWORD *)v15 + 1);
        if ( v27 )
        {
          DirectUI::HFree(v27, v18);
          *((_QWORD *)v15 + 1) = 0LL;
        }
        *((_DWORD *)v15 + 4) = 0;
      }
      *(_DWORD *)v15 &= 0xE0000000;
      DirectUI::HFree((DirectUI *)v15, v18);
      v15 = 0LL;
    }
    v12 = (unsigned int)a5;
  }
  *((_QWORD *)this + 5) = v15;
  if ( *((_DWORD *)this + 18) != v8 || *((_DWORD *)this + 19) != v12 )
  {
    if ( v15 )
    {
      v19 = *(_DWORD *)v15;
      if ( (*(_DWORD *)v15 & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( (v19 & 0x10000000) != 0 )
            v28 = (char *)*((_QWORD *)v15 + 1);
          else
            v28 = v15 + 8;
          v29 = *(DirectUI::Element **)&v28[8 * v6];
          if ( v29 )
          {
            v30 = StrToID(L"PreviewMetadataControl");
            Descendent = DirectUI::Element::FindDescendent(v29, v30);
            if ( Descendent
              || (v32 = StrToID(L"PreviewMetadataTitleControl"),
                  (Descendent = DirectUI::Element::FindDescendent(v29, v32)) != 0LL)
              || (v33 = StrToID(L"PreviewMetadataSubTitleControl"),
                  (Descendent = DirectUI::Element::FindDescendent(v29, v33)) != 0LL) )
            {
              Unset = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
              DirectUI::Element::SetValue(
                Descendent,
                (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
                1,
                Unset);
            }
          }
          v19 = *(_DWORD *)v15;
          ++v6;
        }
        while ( v6 < (*(_DWORD *)v15 & 0xFFFFFFFu) );
        v8 = v76;
        v12 = (unsigned int)a5;
      }
      v6 = 0;
    }
    *((_DWORD *)this + 18) = v8;
    *((_DWORD *)this + 19) = v12;
  }
  v20 = *((_QWORD *)this + 5);
  if ( v20 && (*(_DWORD *)v20 & 0xFFFFFFF) != 0 )
  {
    if ( (*(_DWORD *)v20 & 0x10000000) != 0 )
      v35 = *(DirectUI::Element ***)(v20 + 8);
    else
      v35 = (DirectUI::Element **)(v20 + 8);
    v36 = *v35;
    v21 = a6;
    if ( v36 )
    {
      DirectUI::Element::_UpdateDesiredSize(v36, (unsigned int)&v73, v8, (struct DirectUI::Surface *)v12);
      v37 = HIDWORD(*(unsigned __int64 *)DirectUI::Element::GetDesiredSize(v36));
      *((_DWORD *)this + 14) = v37;
      if ( (int)v37 > 0 )
        *((_DWORD *)this + 12) = (int)v12 / (int)v37;
      MetadataLayout::_AddSpacerIfNeeded(this, v7, *((_QWORD *)this + 5));
      v38 = *((_DWORD *)this + 12);
      if ( v38 )
      {
        v39 = (v38 + (**((_DWORD **)this + 5) & 0xFFFFFFF) - 1) / v38;
        *((_DWORD *)this + 13) = v39;
        if ( v39 )
        {
          if ( *((_DWORD *)this + 20) )
          {
            *((_DWORD *)this + 13) = 1;
            MetadataLayout::_AddSaveCancelButtons(this, v7);
          }
          *((_QWORD *)this + 8) = DirectUI::HAllocAndZero((DirectUI *)(4LL * *((unsigned int *)this + 13)));
        }
      }
    }
  }
  else
  {
    v21 = a6;
  }
  if ( *((_QWORD *)this + 5) && *((_QWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 20) )
    {
      v40 = DirectUI::RelPixToPixel((DirectUI *)0x9F);
      v41 = 91LL;
    }
    else
    {
      v40 = DirectUI::RelPixToPixel((DirectUI *)0x73);
      v41 = 135LL;
    }
    v76 = v40;
    v65 = DirectUI::RelPixToPixel((DirectUI *)v41);
    v66 = DirectUI::RelPixToPixel((DirectUI *)0xFA);
    v67 = 0;
    LODWORD(v73) = v8 - v65;
    HDC = DirectUI::DCSurface::GetHDC(v21);
    v43 = 0LL;
    v70 = HDC;
    if ( *((_DWORD *)this + 13) )
    {
      do
      {
        v44 = (unsigned int)(v43 * *((_DWORD *)this + 12));
        if ( *((_DWORD *)this + 12) )
        {
          v45 = -(int)v44;
          do
          {
            v46 = *((_QWORD *)this + 5);
            if ( (unsigned int)v44 >= (*(_DWORD *)v46 & 0xFFFFFFFu) )
              break;
            if ( (*(_DWORD *)v46 & 0x10000000) != 0 )
              v47 = *(_QWORD *)(v46 + 8);
            else
              v47 = v46 + 8;
            v48 = *(DirectUI::Element **)(v47 + 8 * v44);
            if ( v48 )
            {
              DirectUI::Element::_UpdateDesiredSize(v48, (unsigned int)&v71, v8, (struct DirectUI::Surface *)v12);
              v49 = StrToID(L"PreviewMetadataLabel");
              v50 = DirectUI::Element::FindDescendent(v48, v49);
              v51 = v50;
              if ( v50 )
              {
                if ( *((_DWORD *)this + 20) )
                {
                  cx = DUI_GetContentStringSize(v70, v50).cx;
                  *(_QWORD *)&v72.left = 0LL;
                  *(_QWORD *)&v72.right = 0LL;
                  HasContent = DirectUI::Element::HasContent(v51);
                  DUI_GetExtentToContentMargins(v51, &v72, HasContent);
                  v69 = v72.left + v72.right + cx;
                  if ( v69 <= (int)v73 )
                  {
                    DirectUI::Element::SetTooltip(v51, 0);
                    v53 = v69;
                  }
                  else
                  {
                    v53 = (int)v73;
                    v54 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp((unsigned int)(v72.bottom + v72.top));
                    DUI_SetAndScalePhysicalInt(v51, v54, v53);
                    DirectUI::Element::SetTooltip(v51, 1);
                  }
                }
                else
                {
                  v55 = (__int64)*DirectUI::Element::GetDesiredSize(v50);
                  v53 = v55;
                  if ( (int)v55 > v76 )
                  {
                    v53 = v76;
                    v56 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp(v55);
                    DUI_SetAndScalePhysicalInt(v51, v56, v53);
                  }
                }
                v57 = *((_QWORD *)this + 8);
                v58 = v53 + v65;
                if ( *(_DWORD *)(v57 + 4 * v43) > v53 + v65 )
                  v58 = *(_DWORD *)(v57 + 4 * v43);
                *(_DWORD *)(v57 + 4 * v43) = v58;
              }
              else
              {
                DesiredSize = DirectUI::Element::GetDesiredSize(v48);
                v60 = v66;
                v61 = *((_QWORD *)this + 8);
                if ( DesiredSize->cx < v66 )
                  v60 = DesiredSize->cx;
                v62 = *(_DWORD *)(v61 + 4 * v43);
                if ( v62 <= v60 )
                {
                  v62 = v66;
                  if ( DesiredSize->cx < v66 )
                    v62 = DesiredSize->cx;
                }
                *(_DWORD *)(v61 + 4 * v43) = v62;
              }
            }
            v12 = (unsigned int)a5;
            v44 = (unsigned int)(v44 + 1);
          }
          while ( (unsigned int)(v45 + v44) < *((_DWORD *)this + 12) );
          v6 = v67;
        }
        v63 = *((_QWORD *)this + 8);
        v6 += *(_DWORD *)(v63 + 4 * v43);
        v67 = v6;
        if ( (int)v6 > v8 )
        {
          if ( !*((_DWORD *)this + 15) )
          {
            v64 = v8;
            if ( *(_DWORD *)(v63 + 4 * v43) < v8 )
              v64 = *(_DWORD *)(v63 + 4 * v43);
            *(_DWORD *)(v63 + 4 * v43) = v64;
          }
        }
        else
        {
          *((_DWORD *)this + 15) = v43;
        }
        v12 = (unsigned int)a5;
        v43 = (unsigned int)(v43 + 1);
      }
      while ( (unsigned int)v43 < *((_DWORD *)this + 13) );
      v7 = v75;
    }
    if ( !*((_DWORD *)this + 20) )
      MetadataLayout::_AddSaveCancelButtons(this, v7);
  }
  return (struct tagSIZE)v74;
}
