/*
 * XREFs of ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x18004CBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x18001465C (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 *     ?_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@HH@Z @ 0x18001D438 (-_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@DirectU.c)
 *     ?_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18004D2A0 (-_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x18004D484 (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x18004D518 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 */

void __fastcall MetadataLayout::DoLayout(MetadataLayout *this, struct DirectUI::Element *a2, int a3, int a4)
{
  int v4; // r10d
  int v6; // r13d
  int v7; // r9d
  int v8; // eax
  _DWORD *v9; // r8
  int v10; // edx
  __int64 v11; // rcx
  int v12; // ebx
  unsigned int v13; // esi
  __int64 v14; // rbp
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // r15
  DirectUI::Element *v18; // r15
  unsigned __int16 v19; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v21; // r12
  int v22; // ecx
  int v23; // r14d
  int v24; // ebx
  int v25; // r12d
  unsigned __int16 v26; // ax
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // rbx
  unsigned __int16 v29; // ax
  const struct DirectUI::PropertyInfo *v30; // rax
  int v31; // r8d
  struct DirectUI::Element *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // ebx
  const struct DirectUI::PropertyInfo *v37; // rax
  const struct DirectUI::PropertyInfo *v38; // rax
  int v39; // [rsp+40h] [rbp-68h]
  int v40; // [rsp+44h] [rbp-64h]
  int v41; // [rsp+48h] [rbp-60h]
  int v42; // [rsp+4Ch] [rbp-5Ch]
  MetadataLayout *v43; // [rsp+50h] [rbp-58h]
  MetadataLayout *v44; // [rsp+50h] [rbp-58h]
  int v45; // [rsp+B0h] [rbp+8h]
  struct DirectUI::Element *v46; // [rsp+B8h] [rbp+10h]
  int v48; // [rsp+C8h] [rbp+20h]

  v46 = a2;
  v4 = a3;
  v6 = *((_DWORD *)this + 20) != 0 ? 8 : 3;
  v7 = a4 - 2 * v6;
  v8 = 0;
  if ( v7 > 0 )
    v8 = v7;
  v41 = v8;
  if ( !*((_BYTE *)this + 84) )
  {
    MetadataLayout::_InitializeVerticalFlag(this, a2);
    v8 = v41;
    v4 = a3;
    a2 = v46;
  }
  if ( *((_QWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 18) == v4 && *((_DWORD *)this + 19) == v8 )
    {
      v9 = (_DWORD *)*((_QWORD *)this + 5);
      if ( v9 )
      {
        MetadataLayout::_HideElements((__int64)this, a2, v9, v4, v8);
        v11 = 91LL;
        if ( !*((_DWORD *)this + 20) )
          v11 = 135LL;
        v12 = 0;
        v48 = DirectUI::RelPixToPixel((DirectUI *)v11, v10);
        v13 = 0;
        v39 = 0;
        if ( *((_DWORD *)this + 13) )
        {
          while ( 1 )
          {
            if ( v13 > *((_DWORD *)this + 15) )
              goto LABEL_34;
            v14 = v13 * *((_DWORD *)this + 12);
            if ( *((_DWORD *)this + 12) )
              break;
LABEL_33:
            v33 = v13++;
            v12 += *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v33);
            v39 = v12;
            if ( v13 >= *((_DWORD *)this + 13) )
              goto LABEL_34;
          }
          v15 = -(int)v14;
          v42 = -(int)v14;
          while ( 1 )
          {
            v16 = *((_QWORD *)this + 5);
            if ( (unsigned int)v14 >= (*(_DWORD *)v16 & 0xFFFFFFFu) )
              goto LABEL_33;
            v17 = (*(_DWORD *)v16 & 0x10000000) != 0 ? *(_QWORD *)(v16 + 8) : v16 + 8;
            v18 = *(DirectUI::Element **)(v17 + 8 * v14);
            v40 = v12;
            v45 = *((_DWORD *)this + 14) * (v15 + v14);
            if ( v18 )
              break;
LABEL_32:
            v14 = (unsigned int)(v14 + 1);
            if ( (unsigned int)(v15 + v14) >= *((_DWORD *)this + 12) )
              goto LABEL_33;
          }
          v19 = StrToID(L"PreviewMetadataLabel");
          Descendent = DirectUI::Element::FindDescendent(v18, v19);
          v21 = Descendent;
          if ( Descendent )
          {
            v34 = (__int64)*DirectUI::Element::GetDesiredSize(Descendent);
            v35 = *((_QWORD *)this + 8);
            HIDWORD(v43) = HIDWORD(v34);
            v23 = v48 + v34;
            if ( v48 + (int)v34 >= a3 )
              v23 = a3;
            if ( !*((_DWORD *)this + 20) )
            {
              v22 = *(_DWORD *)(v35 + 4LL * v13);
              v40 = v12 + v22 - v23;
LABEL_22:
              v24 = 0;
              if ( v13 == *((_DWORD *)this + 15) )
              {
                v24 = a3 - v22 - v39;
                v23 += v24;
              }
              if ( v18 == *((DirectUI::Element **)this + 4) )
              {
                v45 += v6;
                v25 = v6 + *((_DWORD *)this + 14);
                if ( SHIDWORD(v43) > v25 )
                  v25 = 0;
                v38 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp();
                DUI_SetAndScalePhysicalInt(*((struct DirectUI::Element **)this + 4), v38, v25);
              }
              else
              {
                v25 = HIDWORD(v43);
              }
              v26 = StrToID(L"PreviewMetadataControl");
              v44 = DirectUI::Element::FindDescendent(v18, v26);
              if ( v44 )
              {
                v30 = DirectUI::Element::WidthProp();
                v32 = v44;
                v31 = v48 + v24;
              }
              else
              {
                v27 = StrToID(L"PreviewMetadataTitleControl");
                v28 = DirectUI::Element::FindDescendent(v18, v27);
                if ( !v28 )
                {
                  v29 = StrToID(L"PreviewMetadataSubTitleControl");
                  v28 = DirectUI::Element::FindDescendent(v18, v29);
                  if ( !v28 )
                    goto LABEL_31;
                }
                v30 = DirectUI::Element::WidthProp();
                v31 = v23;
                v32 = v28;
              }
              DUI_SetAndScalePhysicalInt(v32, v30, v31);
LABEL_31:
              DirectUI::Layout::UpdateLayoutRect(v46, a3, v41, v18, v40, v45, v23, v25);
              v15 = v42;
              v12 = v39;
              goto LABEL_32;
            }
            v36 = *(_DWORD *)(v35 + 4LL * v13) - v48;
            if ( v36 > 0 )
            {
              v37 = DirectUI::Element::WidthProp();
              DUI_SetAndScalePhysicalInt(v21, v37, v36);
            }
            v22 = *(_DWORD *)(*((_QWORD *)this + 8) + 4LL * v13);
          }
          else
          {
            v43 = (MetadataLayout *)*DirectUI::Element::GetDesiredSize(v18);
            v22 = *(_DWORD *)(*((_QWORD *)this + 8) + 4LL * v13);
          }
          v23 = v22;
          goto LABEL_22;
        }
LABEL_34:
        MetadataLayout::_FreeLayoutObjects(this);
      }
    }
  }
}
