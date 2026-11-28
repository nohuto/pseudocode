/*
 * XREFs of ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1801514F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x180062380 (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800DCE28 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18015141C (-_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x180499B80 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x180499D40 (-_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement.c)
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x180499E1C (-_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@Di.c)
 *     ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z @ 0x180574000 (-DUI_GetNonClippedContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z.c)
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1805742D8 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 */

struct tagSIZE __fastcall MetadataLayout::UpdateDesiredSize(
        MetadataLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5,
        DirectUI::DCSurface *a6)
{
  struct DirectUI::Element *v7; // r14
  int v10; // r12d
  bool v11; // cf
  int v12; // r12d
  char *v13; // rdi
  int v14; // esi
  unsigned int v15; // ebp
  void *v16; // rdx
  int v17; // ecx
  unsigned int v18; // r14d
  __int64 v19; // rax
  DirectUI::DCSurface *v20; // rbp
  __int64 ChildFromLayoutIndex; // rax
  DirectUI *v23; // rcx
  char *v24; // rbp
  DirectUI::Element *v25; // rbp
  unsigned __int16 v26; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v28; // ax
  unsigned __int16 v29; // ax
  struct DirectUI::Value *Unset; // rax
  DirectUI::Element **v31; // rdi
  DirectUI::Element *v32; // rdi
  unsigned __int64 v33; // rcx
  unsigned int v34; // r9d
  unsigned int v35; // eax
  int v36; // eax
  __int64 v37; // rcx
  int v38; // edi
  int v39; // esi
  HDC HDC; // rax
  unsigned int v41; // ebp
  __int64 v42; // rdi
  int v43; // r15d
  __int64 v44; // rcx
  __int64 v45; // rcx
  DirectUI::Element *v46; // r14
  unsigned __int16 v47; // ax
  struct DirectUI::Element *v48; // rax
  int v49; // r8d
  int v50; // r9d
  struct DirectUI::Element *v51; // rsi
  LONG cx; // r14d
  const struct DirectUI::PropertyInfo *v53; // rax
  bool v54; // dl
  const struct DirectUI::PropertyInfo *v55; // rax
  __int64 v56; // rcx
  int v57; // eax
  const struct tagSIZE *DesiredSize; // rax
  LONG v59; // ecx
  __int64 v60; // r9
  LONG v61; // edx
  __int64 v62; // rdx
  int v63; // eax
  LONG v64; // [rsp+30h] [rbp-68h]
  int v65; // [rsp+34h] [rbp-64h]
  HDC i; // [rsp+40h] [rbp-58h]
  char v67; // [rsp+48h] [rbp-50h] BYREF
  int v68; // [rsp+A0h] [rbp+8h] BYREF
  struct DirectUI::Element *v69; // [rsp+A8h] [rbp+10h]
  struct DirectUI::Element *v70; // [rsp+B0h] [rbp+18h]
  int v71; // [rsp+B8h] [rbp+20h]

  v70 = a3;
  v69 = a2;
  v7 = a3;
  if ( !*((_BYTE *)this + 84) )
    MetadataLayout::_InitializeVerticalFlag(this, a3);
  v10 = (int)a5;
  v11 = *((_DWORD *)this + 20) != 0;
  *((_DWORD *)a2 + 1) = (_DWORD)a5;
  *(_DWORD *)a2 = a4;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 15) = 0;
  v12 = v10 - 2 * (v11 ? 8 : 3);
  if ( v12 < 0 )
    v12 = 0;
  MetadataLayout::_FreeLayoutObjects((DirectUI **)this, a2);
  v13 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  if ( v13 )
  {
    v14 = 0;
    v15 = 0;
    do
    {
      if ( v15 >= DirectUI::Layout::GetLayoutChildCount(this, v7) )
        break;
      ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(this, v7, v15, 0LL);
      v14 = ChildFromLayoutIndex
          ? DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
              v13,
              *(_DWORD *)v13 & 0xFFFFFFF,
              ChildFromLayoutIndex)
          : -2147418113;
      ++v15;
    }
    while ( v14 >= 0 );
    if ( v14 < 0 )
    {
      if ( (*(_DWORD *)v13 & 0x10000000) != 0 )
      {
        v23 = (DirectUI *)*((_QWORD *)v13 + 1);
        if ( v23 )
        {
          DirectUI::HFree(v23, v16);
          *((_QWORD *)v13 + 1) = 0LL;
        }
        *((_DWORD *)v13 + 4) = 0;
      }
      *(_DWORD *)v13 &= 0xE0000000;
      DirectUI::HFree((DirectUI *)v13, v16);
      v13 = 0LL;
    }
  }
  *((_QWORD *)this + 5) = v13;
  if ( *((_DWORD *)this + 18) != a4 || *((_DWORD *)this + 19) != v12 )
  {
    if ( v13 )
    {
      v17 = *(_DWORD *)v13;
      v18 = 0;
      if ( (*(_DWORD *)v13 & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( (v17 & 0x10000000) != 0 )
            v24 = (char *)*((_QWORD *)v13 + 1);
          else
            v24 = v13 + 8;
          v25 = *(DirectUI::Element **)&v24[8 * v18];
          if ( v25 )
          {
            v26 = StrToID(L"PreviewMetadataControl");
            Descendent = DirectUI::Element::FindDescendent(v25, v26);
            if ( Descendent
              || (v28 = StrToID(L"PreviewMetadataTitleControl"),
                  (Descendent = DirectUI::Element::FindDescendent(v25, v28)) != 0LL)
              || (v29 = StrToID(L"PreviewMetadataSubTitleControl"),
                  (Descendent = DirectUI::Element::FindDescendent(v25, v29)) != 0LL) )
            {
              Unset = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
              DirectUI::Element::SetValue(
                Descendent,
                (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
                1,
                Unset);
            }
          }
          v17 = *(_DWORD *)v13;
          ++v18;
        }
        while ( v18 < (*(_DWORD *)v13 & 0xFFFFFFFu) );
      }
      v7 = v70;
    }
    *((_DWORD *)this + 18) = a4;
    *((_DWORD *)this + 19) = v12;
  }
  v19 = *((_QWORD *)this + 5);
  if ( v19 && (*(_DWORD *)v19 & 0xFFFFFFF) != 0 )
  {
    if ( (*(_DWORD *)v19 & 0x10000000) != 0 )
      v31 = *(DirectUI::Element ***)(v19 + 8);
    else
      v31 = (DirectUI::Element **)(v19 + 8);
    v32 = *v31;
    v20 = a6;
    if ( v32 )
    {
      DirectUI::Element::_UpdateDesiredSize(v32, (unsigned int)&v68, a4, (struct DirectUI::Surface *)(unsigned int)v12);
      v33 = HIDWORD(*(unsigned __int64 *)DirectUI::Element::GetDesiredSize(v32));
      *((_DWORD *)this + 14) = v33;
      if ( (int)v33 > 0 )
        *((_DWORD *)this + 12) = v12 / (int)v33;
      MetadataLayout::_AddSpacerIfNeeded(this, v7, *((_QWORD *)this + 5));
      v34 = *((_DWORD *)this + 12);
      if ( v34 )
      {
        v35 = (v34 + (**((_DWORD **)this + 5) & 0xFFFFFFF) - 1) / v34;
        *((_DWORD *)this + 13) = v35;
        if ( v35 )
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
    v20 = a6;
  }
  if ( *((_QWORD *)this + 5) && *((_QWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 20) )
    {
      v36 = DirectUI::RelPixToPixel((DirectUI *)0x9F);
      v37 = 91LL;
    }
    else
    {
      v36 = DirectUI::RelPixToPixel((DirectUI *)0x73);
      v37 = 135LL;
    }
    LODWORD(a5) = v36;
    v68 = DirectUI::RelPixToPixel((DirectUI *)v37);
    v38 = v68;
    v64 = DirectUI::RelPixToPixel((DirectUI *)0xFA);
    v65 = 0;
    v39 = 0;
    v71 = a4 - v38;
    HDC = DirectUI::DCSurface::GetHDC(v20);
    v41 = 0;
    for ( i = HDC; v41 < *((_DWORD *)this + 13); ++v41 )
    {
      v42 = v41 * *((_DWORD *)this + 12);
      if ( *((_DWORD *)this + 12) )
      {
        v43 = -(int)v42;
        do
        {
          v44 = *((_QWORD *)this + 5);
          if ( (unsigned int)v42 >= (*(_DWORD *)v44 & 0xFFFFFFFu) )
            break;
          if ( (*(_DWORD *)v44 & 0x10000000) != 0 )
            v45 = *(_QWORD *)(v44 + 8);
          else
            v45 = v44 + 8;
          v46 = *(DirectUI::Element **)(v45 + 8 * v42);
          if ( v46 )
          {
            DirectUI::Element::_UpdateDesiredSize(
              v46,
              (unsigned int)&v67,
              a4,
              (struct DirectUI::Surface *)(unsigned int)v12);
            v47 = StrToID(L"PreviewMetadataLabel");
            v48 = DirectUI::Element::FindDescendent(v46, v47);
            v51 = v48;
            if ( v48 )
            {
              if ( *((_DWORD *)this + 20) )
              {
                cx = DUI_GetNonClippedContentStringSize(i, v48, v49, v50).cx;
                if ( cx <= v71 )
                {
                  v54 = 0;
                }
                else
                {
                  cx = v71;
                  v53 = DirectUI::Element::WidthProp();
                  DUI_SetAndScalePhysicalInt(v51, v53, cx);
                  v54 = 1;
                }
                DirectUI::Element::SetTooltip(v51, v54);
              }
              else
              {
                cx = (LONG)*DirectUI::Element::GetDesiredSize(v48);
                if ( cx > (int)a5 )
                {
                  cx = (int)a5;
                  v55 = DirectUI::Element::WidthProp();
                  DUI_SetAndScalePhysicalInt(v51, v55, cx);
                }
              }
              v56 = *((_QWORD *)this + 8);
              v57 = cx + v68;
              if ( *(_DWORD *)(v56 + 4LL * v41) > cx + v68 )
                v57 = *(_DWORD *)(v56 + 4LL * v41);
              *(_DWORD *)(v56 + 4LL * v41) = v57;
            }
            else
            {
              DesiredSize = DirectUI::Element::GetDesiredSize(v46);
              v59 = v64;
              v60 = *((_QWORD *)this + 8);
              if ( DesiredSize->cx < v64 )
                v59 = DesiredSize->cx;
              v61 = *(_DWORD *)(v60 + 4LL * v41);
              if ( v61 <= v59 )
              {
                v61 = v64;
                if ( DesiredSize->cx < v64 )
                  v61 = DesiredSize->cx;
              }
              *(_DWORD *)(v60 + 4LL * v41) = v61;
            }
          }
          v42 = (unsigned int)(v42 + 1);
        }
        while ( (unsigned int)(v43 + v42) < *((_DWORD *)this + 12) );
        v39 = v65;
      }
      v62 = *((_QWORD *)this + 8);
      v39 += *(_DWORD *)(v62 + 4LL * v41);
      v65 = v39;
      if ( v39 > a4 )
      {
        if ( !*((_DWORD *)this + 15) )
        {
          v63 = a4;
          if ( *(_DWORD *)(v62 + 4LL * v41) < a4 )
            v63 = *(_DWORD *)(v62 + 4LL * v41);
          *(_DWORD *)(v62 + 4LL * v41) = v63;
        }
      }
      else
      {
        *((_DWORD *)this + 15) = v41;
      }
    }
    if ( !*((_DWORD *)this + 20) )
      MetadataLayout::_AddSaveCancelButtons(this, v70);
  }
  return (struct tagSIZE)v69;
}
