/*
 * XREFs of ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x18004CF10
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x18001465C (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x18001D4E8 (-_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@Di.c)
 *     ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x18001D57C (-_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement.c)
 *     ?_GetLayoutList@MetadataLayout@@AEAAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAVElement@3@@Z @ 0x18004CB2C (-_GetLayoutList@MetadataLayout@@AEAAPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAV.c)
 *     ?_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18004D2A0 (-_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_ResetWidth@MetadataLayout@@AEAAXPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x18004D310 (-_ResetWidth@MetadataLayout@@AEAAXPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z.c)
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x18004D484 (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x18004D518 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z @ 0x180550BA4 (-DUI_GetNonClippedContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z.c)
 */

struct tagSIZE __fastcall MetadataLayout::UpdateDesiredSize(
        unsigned int **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        signed int a4,
        struct DirectUI::Surface *a5,
        DirectUI::DCSurface *a6)
{
  signed int v6; // ebp
  struct DirectUI::Element *v8; // r13
  struct DirectUI::Element *v9; // r14
  int v11; // esi
  bool v12; // cf
  int v13; // esi
  unsigned int *LayoutList; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int *v17; // rax
  DirectUI::Element **v18; // rdi
  DirectUI::Element *v19; // rdi
  DirectUI::DCSurface *v20; // r15
  unsigned __int64 v21; // rcx
  unsigned int v22; // r9d
  unsigned int *v23; // r8
  unsigned int v24; // eax
  int v25; // eax
  int v26; // edx
  __int64 v27; // rcx
  int v28; // edi
  int v29; // edx
  HDC HDC; // rax
  __int64 v31; // r15
  __int64 v32; // rdi
  int v33; // r13d
  unsigned int *v34; // rcx
  unsigned int *v35; // rcx
  DirectUI::Element *v36; // r14
  unsigned __int16 v37; // ax
  struct DirectUI::Element *Descendent; // rax
  int v39; // r8d
  int v40; // r9d
  struct DirectUI::Element *v41; // rbp
  const struct tagSIZE *DesiredSize; // rax
  LONG v43; // ecx
  unsigned int *v44; // r9
  LONG v45; // edx
  unsigned int *v46; // rdx
  LONG cx; // r14d
  unsigned int *v49; // rcx
  unsigned int v50; // eax
  const struct DirectUI::PropertyInfo *v51; // rax
  bool v52; // dl
  const struct DirectUI::PropertyInfo *v53; // rax
  unsigned int v54; // eax
  LONG v55; // [rsp+30h] [rbp-68h]
  int v56; // [rsp+34h] [rbp-64h]
  HDC v57; // [rsp+40h] [rbp-58h]
  char v58; // [rsp+48h] [rbp-50h] BYREF
  int v59; // [rsp+A0h] [rbp+8h] BYREF
  struct DirectUI::Element *v60; // [rsp+A8h] [rbp+10h]
  struct DirectUI::Element *v61; // [rsp+B0h] [rbp+18h]
  int v62; // [rsp+B8h] [rbp+20h]

  v61 = a3;
  v60 = a2;
  v6 = 0;
  v8 = a3;
  v9 = a2;
  if ( !*((_BYTE *)this + 84) )
    MetadataLayout::_InitializeVerticalFlag((MetadataLayout *)this, a3);
  v11 = (int)a5;
  v12 = *((_DWORD *)this + 20) != 0;
  *((_DWORD *)v9 + 1) = (_DWORD)a5;
  *(_DWORD *)v9 = a4;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 15) = 0;
  v13 = v11 - 2 * (v12 ? 8 : 3);
  if ( v13 < 0 )
    v13 = 0;
  MetadataLayout::_FreeLayoutObjects((MetadataLayout *)this);
  LayoutList = (unsigned int *)MetadataLayout::_GetLayoutList((DirectUI::Layout *)this, v8);
  this[5] = LayoutList;
  if ( *((_DWORD *)this + 18) != a4 || *((_DWORD *)this + 19) != v13 )
  {
    if ( LayoutList )
      MetadataLayout::_ResetWidth(v16, LayoutList);
    *((_DWORD *)this + 18) = a4;
    *((_DWORD *)this + 19) = v13;
  }
  v17 = this[5];
  if ( v17 && (*v17 & 0xFFFFFFF) != 0 )
  {
    if ( (*v17 & 0x10000000) != 0 )
      v18 = (DirectUI::Element **)*((_QWORD *)v17 + 1);
    else
      v18 = (DirectUI::Element **)(v17 + 2);
    v19 = *v18;
    v20 = a6;
    if ( v19 )
    {
      DirectUI::Element::_UpdateDesiredSize(v19, (unsigned int)&v59, a4, (struct DirectUI::Surface *)(unsigned int)v13);
      v21 = HIDWORD(*(unsigned __int64 *)DirectUI::Element::GetDesiredSize(v19));
      *((_DWORD *)this + 14) = v21;
      if ( (int)v21 > 0 )
        *((_DWORD *)this + 12) = v13 / (int)v21;
      MetadataLayout::_AddSpacerIfNeeded((__int64)this, v8, this[5]);
      v22 = *((_DWORD *)this + 12);
      if ( v22 )
      {
        v23 = this[5];
        v15 = (v22 + (*v23 & 0xFFFFFFF) - 1) % v22;
        v24 = (v22 + (*v23 & 0xFFFFFFF) - 1) / v22;
        *((_DWORD *)this + 13) = v24;
        if ( v24 )
        {
          if ( *((_DWORD *)this + 20) )
          {
            *((_DWORD *)this + 13) = 1;
            MetadataLayout::_AddSaveCancelButtons((__int64)this, v8, (__int64)v23, v22);
          }
          this[8] = (unsigned int *)DirectUI::HAllocAndZero((DirectUI *)(4LL * *((unsigned int *)this + 13)), v15);
        }
      }
    }
  }
  else
  {
    v20 = a6;
  }
  if ( this[5] && this[8] )
  {
    if ( *((_DWORD *)this + 20) )
    {
      v25 = DirectUI::RelPixToPixel((DirectUI *)0x9F, v15);
      v27 = 91LL;
    }
    else
    {
      v25 = DirectUI::RelPixToPixel((DirectUI *)0x73, v15);
      v27 = 135LL;
    }
    LODWORD(a5) = v25;
    v59 = DirectUI::RelPixToPixel((DirectUI *)v27, v26);
    v28 = v59;
    v55 = DirectUI::RelPixToPixel((DirectUI *)0xFA, v29);
    v56 = 0;
    v62 = a4 - v28;
    HDC = DirectUI::DCSurface::GetHDC(v20);
    v31 = 0LL;
    v57 = HDC;
    if ( *((_DWORD *)this + 13) )
    {
      do
      {
        v32 = (unsigned int)(v31 * *((_DWORD *)this + 12));
        if ( *((_DWORD *)this + 12) )
        {
          v33 = -(int)v32;
          do
          {
            v34 = this[5];
            if ( (unsigned int)v32 >= (*v34 & 0xFFFFFFF) )
              break;
            if ( (*v34 & 0x10000000) != 0 )
              v35 = (unsigned int *)*((_QWORD *)v34 + 1);
            else
              v35 = v34 + 2;
            v36 = *(DirectUI::Element **)&v35[2 * v32];
            if ( v36 )
            {
              DirectUI::Element::_UpdateDesiredSize(
                v36,
                (unsigned int)&v58,
                a4,
                (struct DirectUI::Surface *)(unsigned int)v13);
              v37 = StrToID(L"PreviewMetadataLabel");
              Descendent = DirectUI::Element::FindDescendent(v36, v37);
              v41 = Descendent;
              if ( Descendent )
              {
                if ( *((_DWORD *)this + 20) )
                {
                  cx = DUI_GetNonClippedContentStringSize(v57, Descendent, v39, v40).cx;
                  if ( cx <= v62 )
                  {
                    v52 = 0;
                  }
                  else
                  {
                    cx = v62;
                    v51 = DirectUI::Element::WidthProp();
                    DUI_SetAndScalePhysicalInt(v41, v51, cx);
                    v52 = 1;
                  }
                  DirectUI::Element::SetTooltip(v41, v52);
                }
                else
                {
                  cx = (LONG)*DirectUI::Element::GetDesiredSize(Descendent);
                  if ( cx > (int)a5 )
                  {
                    cx = (int)a5;
                    v53 = DirectUI::Element::WidthProp();
                    DUI_SetAndScalePhysicalInt(v41, v53, cx);
                  }
                }
                v49 = this[8];
                v50 = cx + v59;
                if ( (int)v49[v31] > cx + v59 )
                  v50 = v49[v31];
                v49[v31] = v50;
              }
              else
              {
                DesiredSize = DirectUI::Element::GetDesiredSize(v36);
                v43 = v55;
                v44 = this[8];
                if ( DesiredSize->cx < v55 )
                  v43 = DesiredSize->cx;
                v45 = v44[v31];
                if ( v45 <= v43 )
                {
                  v45 = v55;
                  if ( DesiredSize->cx < v55 )
                    v45 = DesiredSize->cx;
                }
                v44[v31] = v45;
              }
            }
            v32 = (unsigned int)(v32 + 1);
          }
          while ( (unsigned int)(v32 + v33) < *((_DWORD *)this + 12) );
          v6 = v56;
        }
        v46 = this[8];
        v6 += v46[v31];
        v56 = v6;
        if ( v6 > a4 )
        {
          if ( !*((_DWORD *)this + 15) )
          {
            v54 = a4;
            if ( (int)v46[v31] < a4 )
              v54 = v46[v31];
            v46[v31] = v54;
          }
        }
        else
        {
          *((_DWORD *)this + 15) = v31;
        }
        v31 = (unsigned int)(v31 + 1);
      }
      while ( (unsigned int)v31 < *((_DWORD *)this + 13) );
      v8 = v61;
      v9 = v60;
    }
    if ( !*((_DWORD *)this + 20) )
      MetadataLayout::_AddSaveCancelButtons(
        (__int64)this,
        v8,
        (__int64)this[5],
        *((_DWORD *)this + 12) * (*((_DWORD *)this + 15) + 1));
  }
  return (struct tagSIZE)v9;
}
