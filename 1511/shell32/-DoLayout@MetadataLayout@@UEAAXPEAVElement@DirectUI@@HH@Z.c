/*
 * XREFs of ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x180151470
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x180062380 (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800DCE28 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18015141C (-_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@HH@Z @ 0x180499EF4 (-_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@DirectU.c)
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1805742D8 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 */

void __fastcall MetadataLayout::DoLayout(MetadataLayout *this, struct DirectUI::Element *a2, int a3, int a4)
{
  int v4; // r10d
  int v6; // r13d
  int v7; // r9d
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // ebx
  unsigned __int64 v12; // rdx
  unsigned int v13; // esi
  __int64 v14; // rbp
  __int64 v15; // rcx
  __int64 v16; // r15
  DirectUI::Element *v17; // r15
  unsigned __int16 v18; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v20; // r12
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // r14d
  int v24; // ebx
  const struct DirectUI::PropertyInfo *v25; // rax
  int v26; // ecx
  int v27; // ebx
  int v28; // r12d
  const struct DirectUI::PropertyInfo *v29; // rax
  unsigned __int16 v30; // ax
  const struct DirectUI::PropertyInfo *v31; // rax
  struct DirectUI::Element *v32; // rcx
  int v33; // r8d
  unsigned __int16 v34; // ax
  struct DirectUI::Element *v35; // rbx
  unsigned __int16 v36; // ax
  __int64 v37; // rcx
  int v38; // [rsp+40h] [rbp-68h]
  int v39; // [rsp+44h] [rbp-64h]
  int v40; // [rsp+48h] [rbp-60h]
  unsigned int v41; // [rsp+4Ch] [rbp-5Ch]
  __int64 v42; // [rsp+50h] [rbp-58h]
  struct DirectUI::Element *v43; // [rsp+50h] [rbp-58h]
  int v44; // [rsp+B0h] [rbp+8h]
  struct DirectUI::Element *v45; // [rsp+B8h] [rbp+10h]
  int v47; // [rsp+C8h] [rbp+20h]

  v45 = a2;
  v4 = a3;
  v6 = *((_DWORD *)this + 20) != 0 ? 8 : 3;
  v7 = a4 - 2 * v6;
  v8 = 0;
  if ( v7 > 0 )
    v8 = v7;
  v40 = v8;
  if ( !*((_BYTE *)this + 84) )
  {
    MetadataLayout::_InitializeVerticalFlag(this, a2);
    v8 = v40;
    v4 = a3;
    LODWORD(a2) = (_DWORD)v45;
  }
  if ( *((_QWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 18) == v4 && *((_DWORD *)this + 19) == v8 )
    {
      v9 = *((_QWORD *)this + 5);
      if ( v9 )
      {
        MetadataLayout::_HideElements((_DWORD)this, (_DWORD)a2, v9, v4, v8);
        v10 = 91LL;
        if ( !*((_DWORD *)this + 20) )
          v10 = 135LL;
        v11 = 0;
        v47 = DirectUI::RelPixToPixel((DirectUI *)v10);
        v13 = 0;
        v38 = 0;
        if ( *((_DWORD *)this + 13) )
        {
          while ( 1 )
          {
            if ( v13 > *((_DWORD *)this + 15) )
              goto LABEL_47;
            v14 = v13 * *((_DWORD *)this + 12);
            if ( *((_DWORD *)this + 12) )
              break;
LABEL_46:
            v37 = v13++;
            v11 += *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v37);
            v38 = v11;
            if ( v13 >= *((_DWORD *)this + 13) )
              goto LABEL_47;
          }
          v12 = (unsigned int)-(int)v14;
          v41 = -(int)v14;
          while ( 1 )
          {
            v15 = *((_QWORD *)this + 5);
            if ( (unsigned int)v14 >= (*(_DWORD *)v15 & 0xFFFFFFFu) )
              goto LABEL_46;
            v16 = (*(_DWORD *)v15 & 0x10000000) != 0 ? *(_QWORD *)(v15 + 8) : v15 + 8;
            v17 = *(DirectUI::Element **)(v16 + 8 * v14);
            v39 = v11;
            v44 = *((_DWORD *)this + 14) * (v12 + v14);
            if ( v17 )
              break;
LABEL_45:
            v14 = (unsigned int)(v14 + 1);
            if ( (unsigned int)(v12 + v14) >= *((_DWORD *)this + 12) )
              goto LABEL_46;
          }
          v18 = StrToID(L"PreviewMetadataLabel");
          Descendent = DirectUI::Element::FindDescendent(v17, v18);
          v20 = Descendent;
          if ( Descendent )
          {
            v21 = (__int64)*DirectUI::Element::GetDesiredSize(Descendent);
            v22 = *((_QWORD *)this + 8);
            HIDWORD(v42) = HIDWORD(v21);
            v23 = v47 + v21;
            if ( v47 + (int)v21 >= a3 )
              v23 = a3;
            if ( !*((_DWORD *)this + 20) )
            {
              v26 = *(_DWORD *)(v22 + 4LL * v13);
              v39 = v11 + v26 - v23;
              goto LABEL_31;
            }
            v24 = *(_DWORD *)(v22 + 4LL * v13) - v47;
            if ( v24 > 0 )
            {
              v25 = DirectUI::Element::WidthProp();
              DUI_SetAndScalePhysicalInt(v20, v25, v24);
            }
            v26 = *(_DWORD *)(*((_QWORD *)this + 8) + 4LL * v13);
          }
          else
          {
            v42 = (__int64)*DirectUI::Element::GetDesiredSize(v17);
            v26 = *(_DWORD *)(*((_QWORD *)this + 8) + 4LL * v13);
          }
          v23 = v26;
LABEL_31:
          v27 = 0;
          if ( v13 == *((_DWORD *)this + 15) )
          {
            v27 = a3 - v26 - v38;
            v23 += v27;
          }
          if ( v17 == *((DirectUI::Element **)this + 4) )
          {
            v44 += v6;
            v28 = v6 + *((_DWORD *)this + 14);
            if ( SHIDWORD(v42) > v28 )
              v28 = 0;
            v29 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp();
            DUI_SetAndScalePhysicalInt(*((struct DirectUI::Element **)this + 4), v29, v28);
          }
          else
          {
            v28 = HIDWORD(v42);
          }
          v30 = StrToID(L"PreviewMetadataControl");
          v43 = DirectUI::Element::FindDescendent(v17, v30);
          if ( v43 )
          {
            v31 = DirectUI::Element::WidthProp();
            v32 = v43;
            v33 = v47 + v27;
          }
          else
          {
            v34 = StrToID(L"PreviewMetadataTitleControl");
            v35 = DirectUI::Element::FindDescendent(v17, v34);
            if ( !v35 )
            {
              v36 = StrToID(L"PreviewMetadataSubTitleControl");
              v35 = DirectUI::Element::FindDescendent(v17, v36);
              if ( !v35 )
                goto LABEL_44;
            }
            v31 = DirectUI::Element::WidthProp();
            v33 = v23;
            v32 = v35;
          }
          DUI_SetAndScalePhysicalInt(v32, v31, v33);
LABEL_44:
          DirectUI::Layout::UpdateLayoutRect(v45, a3, v40, v17, v39, v44, v23, v28);
          v12 = v41;
          v11 = v38;
          goto LABEL_45;
        }
LABEL_47:
        MetadataLayout::_FreeLayoutObjects((DirectUI **)this, (void *)v12);
      }
    }
  }
}
