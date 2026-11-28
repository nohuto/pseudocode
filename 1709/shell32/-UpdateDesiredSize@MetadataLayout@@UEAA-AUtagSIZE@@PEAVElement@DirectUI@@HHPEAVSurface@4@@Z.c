/*
 * XREFs of ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800FBF80
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x18007986C (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800E91D0 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1804146F8 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x180414894 (-_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement.c)
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x180414998 (-_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@Di.c)
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x1804B97B4 (-DUI_GetContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x1804B9A0C (-DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z.c)
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1804B9EA0 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 */

struct tagSIZE __fastcall MetadataLayout::UpdateDesiredSize(
        MetadataLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5,
        DirectUI::DCSurface *a6)
{
  struct DirectUI::Element *v6; // r12
  struct DirectUI::Element *v7; // r8
  int v8; // r13d
  struct DirectUI::Element *v10; // rdi
  __int64 v11; // rax
  char v12; // al
  int v13; // edx
  unsigned int v14; // esi
  bool v15; // cf
  void *v16; // rdx
  char *v17; // rdi
  int inserted; // esi
  unsigned int v19; // r14d
  void *v20; // rdx
  int v21; // ecx
  __int64 v22; // r15
  __int64 v23; // rax
  DirectUI::DCSurface *v24; // r14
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
  int v42; // edi
  __int64 v43; // rsi
  unsigned int v44; // r15d
  int v45; // r12d
  __int64 v46; // rcx
  __int64 v47; // r14
  DirectUI::Element *v48; // r14
  unsigned __int16 v49; // ax
  struct DirectUI::Element *v50; // rax
  DirectUI::Element *v51; // rdi
  bool HasContent; // al
  int v53; // r14d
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
  __int64 v65; // [rsp+20h] [rbp-58h]
  int v66; // [rsp+30h] [rbp-48h]
  LONG v67; // [rsp+34h] [rbp-44h]
  int v68; // [rsp+38h] [rbp-40h]
  LONG cx; // [rsp+40h] [rbp-38h]
  int v70; // [rsp+40h] [rbp-38h]
  HDC HDC; // [rsp+48h] [rbp-30h]
  char v72; // [rsp+50h] [rbp-28h] BYREF
  struct tagRECT v73; // [rsp+58h] [rbp-20h] BYREF
  __int64 *v74; // [rsp+C0h] [rbp+48h] BYREF
  struct DirectUI::Element *v75; // [rsp+C8h] [rbp+50h]
  struct DirectUI::Element *v76; // [rsp+D0h] [rbp+58h]
  int v77; // [rsp+D8h] [rbp+60h]

  v77 = a4;
  v76 = a3;
  v75 = a2;
  v6 = a3;
  v7 = a2;
  v8 = a4;
  if ( !*((_BYTE *)this + 84) )
  {
    v10 = 0LL;
    if ( v6 )
    {
      v11 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, struct DirectUI::Element *))(*(_QWORD *)v6 + 280LL))(
              v6,
              a2,
              a2);
      v12 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v11 + 80LL))(
              v11,
              CPreviewMetadataInner::Class);
      v7 = v75;
      if ( v12 )
        v10 = v6;
    }
    *((_DWORD *)this + 20) = *((_DWORD *)v10 + 90);
    *((_BYTE *)this + 84) = 1;
  }
  v13 = (int)a5;
  v14 = 0;
  v15 = *((_DWORD *)this + 20) != 0;
  *((_DWORD *)v7 + 1) = (_DWORD)a5;
  *(_DWORD *)v7 = v8;
  v16 = (void *)(v13 - (v15 ? 16 : 6));
  if ( (int)v16 >= 0 )
    v14 = (unsigned int)v16;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 15) = 0;
  LODWORD(a5) = v14;
  MetadataLayout::_FreeLayoutObjects((DirectUI **)this, v16);
  v17 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  if ( v17 )
  {
    inserted = 0;
    v19 = 0;
    do
    {
      if ( v19 >= DirectUI::Layout::GetLayoutChildCount(this, v6) )
        break;
      ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(this, v6, v19, 0LL, v65);
      if ( ChildFromLayoutIndex )
      {
        inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                     v17,
                     *(_DWORD *)v17 & 0xFFFFFFF,
                     &v74);
        if ( inserted >= 0 )
          *v74 = ChildFromLayoutIndex;
      }
      else
      {
        inserted = -2147418113;
      }
      ++v19;
    }
    while ( inserted >= 0 );
    if ( inserted < 0 )
    {
      if ( (*(_DWORD *)v17 & 0x10000000) != 0 )
      {
        v27 = (DirectUI *)*((_QWORD *)v17 + 1);
        if ( v27 )
        {
          DirectUI::HFree(v27, v20);
          *((_QWORD *)v17 + 1) = 0LL;
        }
        *((_DWORD *)v17 + 4) = 0;
      }
      *(_DWORD *)v17 &= 0xE0000000;
      DirectUI::HFree((DirectUI *)v17, v20);
      v17 = 0LL;
    }
    v14 = (unsigned int)a5;
  }
  *((_QWORD *)this + 5) = v17;
  if ( *((_DWORD *)this + 18) != v8 || *((_DWORD *)this + 19) != v14 )
  {
    if ( v17 )
    {
      v21 = *(_DWORD *)v17;
      v22 = 0LL;
      if ( (*(_DWORD *)v17 & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( (v21 & 0x10000000) != 0 )
            v28 = (char *)*((_QWORD *)v17 + 1);
          else
            v28 = v17 + 8;
          v29 = *(DirectUI::Element **)&v28[8 * v22];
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
          v21 = *(_DWORD *)v17;
          v22 = (unsigned int)(v22 + 1);
        }
        while ( (unsigned int)v22 < (*(_DWORD *)v17 & 0xFFFFFFFu) );
        v8 = v77;
        v14 = (unsigned int)a5;
      }
    }
    *((_DWORD *)this + 18) = v8;
    *((_DWORD *)this + 19) = v14;
  }
  v23 = *((_QWORD *)this + 5);
  if ( v23 && (*(_DWORD *)v23 & 0xFFFFFFF) != 0 )
  {
    if ( (*(_DWORD *)v23 & 0x10000000) != 0 )
      v35 = *(DirectUI::Element ***)(v23 + 8);
    else
      v35 = (DirectUI::Element **)(v23 + 8);
    v36 = *v35;
    v24 = a6;
    if ( v36 )
    {
      DirectUI::Element::_UpdateDesiredSize(v36, (unsigned int)&v74, v8, (struct DirectUI::Surface *)v14);
      v37 = HIDWORD(*(unsigned __int64 *)DirectUI::Element::GetDesiredSize(v36));
      *((_DWORD *)this + 14) = v37;
      if ( (int)v37 > 0 )
        *((_DWORD *)this + 12) = (int)v14 / (int)v37;
      MetadataLayout::_AddSpacerIfNeeded(this, v6, *((_QWORD *)this + 5));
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
            MetadataLayout::_AddSaveCancelButtons(this, v6);
          }
          *((_QWORD *)this + 8) = DirectUI::HAllocAndZero((DirectUI *)(4LL * *((unsigned int *)this + 13)));
        }
      }
    }
  }
  else
  {
    v24 = a6;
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
    v77 = v40;
    v66 = DirectUI::RelPixToPixel((DirectUI *)v41);
    v67 = DirectUI::RelPixToPixel((DirectUI *)0xFA);
    v42 = 0;
    v68 = 0;
    LODWORD(v74) = v8 - v66;
    v43 = 0LL;
    HDC = DirectUI::DCSurface::GetHDC(v24);
    if ( *((_DWORD *)this + 13) )
    {
      do
      {
        v44 = v43 * *((_DWORD *)this + 12);
        if ( *((_DWORD *)this + 12) )
        {
          v45 = v43 * *((_DWORD *)this + 12);
          do
          {
            v46 = *((_QWORD *)this + 5);
            if ( v44 >= (*(_DWORD *)v46 & 0xFFFFFFFu) )
              break;
            if ( (*(_DWORD *)v46 & 0x10000000) != 0 )
              v47 = *(_QWORD *)(v46 + 8);
            else
              v47 = v46 + 8;
            v48 = *(DirectUI::Element **)(v47 + 8LL * v44);
            if ( v48 )
            {
              DirectUI::Element::_UpdateDesiredSize(
                v48,
                (unsigned int)&v72,
                v8,
                (struct DirectUI::Surface *)(unsigned int)a5);
              v49 = StrToID(L"PreviewMetadataLabel");
              v50 = DirectUI::Element::FindDescendent(v48, v49);
              v51 = v50;
              if ( v50 )
              {
                if ( *((_DWORD *)this + 20) )
                {
                  cx = DUI_GetContentStringSize(HDC, v50).cx;
                  *(_QWORD *)&v73.left = 0LL;
                  *(_QWORD *)&v73.right = 0LL;
                  HasContent = DirectUI::Element::HasContent(v51);
                  DUI_GetExtentToContentMargins(v51, &v73, HasContent);
                  v70 = v73.left + v73.right + cx;
                  if ( v70 <= (int)v74 )
                  {
                    DirectUI::Element::SetTooltip(v51, 0);
                    v53 = v70;
                  }
                  else
                  {
                    v53 = (int)v74;
                    v54 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp((unsigned int)(v73.bottom + v73.top));
                    DUI_SetAndScalePhysicalInt(v51, v54, v53);
                    DirectUI::Element::SetTooltip(v51, 1);
                  }
                }
                else
                {
                  v55 = (__int64)*DirectUI::Element::GetDesiredSize(v50);
                  v53 = v55;
                  if ( (int)v55 > v77 )
                  {
                    v53 = v77;
                    v56 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp(v55);
                    DUI_SetAndScalePhysicalInt(v51, v56, v53);
                  }
                }
                v57 = *((_QWORD *)this + 8);
                v58 = v53 + v66;
                if ( *(_DWORD *)(v57 + 4 * v43) > v53 + v66 )
                  v58 = *(_DWORD *)(v57 + 4 * v43);
                *(_DWORD *)(v57 + 4 * v43) = v58;
              }
              else
              {
                DesiredSize = DirectUI::Element::GetDesiredSize(v48);
                v60 = v67;
                v61 = *((_QWORD *)this + 8);
                if ( DesiredSize->cx < v67 )
                  v60 = DesiredSize->cx;
                v62 = *(_DWORD *)(v61 + 4 * v43);
                if ( v62 <= v60 )
                {
                  v62 = v67;
                  if ( DesiredSize->cx < v67 )
                    v62 = DesiredSize->cx;
                }
                *(_DWORD *)(v61 + 4 * v43) = v62;
              }
            }
            ++v44;
          }
          while ( v44 - v45 < *((_DWORD *)this + 12) );
          v42 = v68;
        }
        v63 = *((_QWORD *)this + 8);
        v42 += *(_DWORD *)(v63 + 4 * v43);
        v68 = v42;
        if ( v42 > v8 )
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
        v43 = (unsigned int)(v43 + 1);
      }
      while ( (unsigned int)v43 < *((_DWORD *)this + 13) );
      v6 = v76;
    }
    if ( !*((_DWORD *)this + 20) )
      MetadataLayout::_AddSaveCancelButtons(this, v6);
  }
  return (struct tagSIZE)v75;
}
