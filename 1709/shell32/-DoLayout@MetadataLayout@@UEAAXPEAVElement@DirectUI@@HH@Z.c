/*
 * XREFs of ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x1800FBF10
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x18007986C (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800E91D0 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@HH@Z @ 0x180414A78 (-_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@DirectU.c)
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1804B9EA0 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 */

void __fastcall MetadataLayout::DoLayout(MetadataLayout *this, struct DirectUI::Element *a2, __int64 a3, int a4)
{
  int v5; // r9d
  int v8; // r12d
  struct DirectUI::Element *v9; // rbx
  __int64 v10; // rax
  char v11; // al
  __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // ebx
  unsigned __int64 v15; // rdx
  unsigned int v16; // esi
  __int64 v17; // rbp
  __int64 v18; // rcx
  __int64 v19; // r15
  DirectUI::Element *v20; // r15
  unsigned __int16 v21; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v23; // r13
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // r14d
  int v27; // ebx
  const struct DirectUI::PropertyInfo *v28; // rax
  int v29; // ecx
  int v30; // ebx
  int v31; // r13d
  const struct DirectUI::PropertyInfo *v32; // rax
  unsigned __int16 v33; // ax
  const struct DirectUI::PropertyInfo *v34; // rax
  struct DirectUI::Element *v35; // rcx
  int v36; // r8d
  unsigned __int16 v37; // ax
  struct DirectUI::Element *v38; // rbx
  unsigned __int16 v39; // ax
  __int64 v40; // rcx
  int v41; // [rsp+40h] [rbp-68h]
  int v42; // [rsp+44h] [rbp-64h]
  int v43; // [rsp+48h] [rbp-60h]
  unsigned int v44; // [rsp+4Ch] [rbp-5Ch]
  __int64 v45; // [rsp+50h] [rbp-58h]
  struct DirectUI::Element *v46; // [rsp+50h] [rbp-58h]
  int v47; // [rsp+B0h] [rbp+8h]
  int v49; // [rsp+C0h] [rbp+18h]
  int v50; // [rsp+C8h] [rbp+20h]

  v49 = a3;
  v5 = a3;
  v43 = *((_DWORD *)this + 20) != 0 ? 8 : 3;
  v8 = a4 - 2 * v43;
  if ( v8 <= 0 )
    v8 = 0;
  if ( !*((_BYTE *)this + 84) )
  {
    v9 = 0LL;
    if ( a2 )
    {
      v10 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, __int64, _QWORD))(*(_QWORD *)a2 + 280LL))(
              a2,
              a2,
              a3,
              (unsigned int)a3);
      v11 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v10 + 80LL))(
              v10,
              CPreviewMetadataInner::Class);
      v5 = v49;
      if ( v11 )
        v9 = a2;
    }
    *((_DWORD *)this + 20) = *((_DWORD *)v9 + 90);
    *((_BYTE *)this + 84) = 1;
  }
  if ( *((_QWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 18) == v5 && *((_DWORD *)this + 19) == v8 )
    {
      v12 = *((_QWORD *)this + 5);
      if ( v12 )
      {
        MetadataLayout::_HideElements((_DWORD)this, (_DWORD)a2, v12, v5, v8);
        v13 = 91LL;
        if ( !*((_DWORD *)this + 20) )
          v13 = 135LL;
        v14 = 0;
        v50 = DirectUI::RelPixToPixel((DirectUI *)v13);
        v16 = 0;
        v41 = 0;
        if ( *((_DWORD *)this + 13) )
        {
          while ( 1 )
          {
            if ( v16 > *((_DWORD *)this + 15) )
              goto LABEL_50;
            v17 = v16 * *((_DWORD *)this + 12);
            if ( *((_DWORD *)this + 12) )
              break;
LABEL_49:
            v40 = v16++;
            v14 += *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v40);
            v41 = v14;
            if ( v16 >= *((_DWORD *)this + 13) )
              goto LABEL_50;
          }
          v15 = (unsigned int)-(int)v17;
          v44 = -(int)v17;
          while ( 1 )
          {
            v18 = *((_QWORD *)this + 5);
            if ( (unsigned int)v17 >= (*(_DWORD *)v18 & 0xFFFFFFFu) )
              goto LABEL_49;
            v19 = (*(_DWORD *)v18 & 0x10000000) != 0 ? *(_QWORD *)(v18 + 8) : v18 + 8;
            v20 = *(DirectUI::Element **)(v19 + 8 * v17);
            v42 = v14;
            v47 = *((_DWORD *)this + 14) * (v15 + v17);
            if ( v20 )
              break;
LABEL_48:
            v17 = (unsigned int)(v17 + 1);
            if ( (unsigned int)(v15 + v17) >= *((_DWORD *)this + 12) )
              goto LABEL_49;
          }
          v21 = StrToID(L"PreviewMetadataLabel");
          Descendent = DirectUI::Element::FindDescendent(v20, v21);
          v23 = Descendent;
          if ( Descendent )
          {
            v24 = (__int64)*DirectUI::Element::GetDesiredSize(Descendent);
            v25 = *((_QWORD *)this + 8);
            HIDWORD(v45) = HIDWORD(v24);
            v26 = v50 + v24;
            if ( v50 + (int)v24 >= v49 )
              v26 = v49;
            if ( !*((_DWORD *)this + 20) )
            {
              v29 = *(_DWORD *)(v25 + 4LL * v16);
              v42 = v14 + v29 - v26;
              goto LABEL_34;
            }
            v27 = *(_DWORD *)(v25 + 4LL * v16) - v50;
            if ( v27 > 0 )
            {
              v28 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp();
              DUI_SetAndScalePhysicalInt(v23, v28, v27);
            }
            v29 = *(_DWORD *)(*((_QWORD *)this + 8) + 4LL * v16);
          }
          else
          {
            v45 = (__int64)*DirectUI::Element::GetDesiredSize(v20);
            v29 = *(_DWORD *)(*((_QWORD *)this + 8) + 4LL * v16);
          }
          v26 = v29;
LABEL_34:
          v30 = 0;
          if ( v16 == *((_DWORD *)this + 15) )
          {
            v30 = v49 - v29 - v41;
            v26 += v30;
          }
          if ( v20 == *((DirectUI::Element **)this + 4) )
          {
            v47 += v43;
            v31 = v43 + *((_DWORD *)this + 14);
            if ( SHIDWORD(v45) > v31 )
              v31 = 0;
            v32 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp();
            DUI_SetAndScalePhysicalInt(*((struct DirectUI::Element **)this + 4), v32, v31);
          }
          else
          {
            v31 = HIDWORD(v45);
          }
          v33 = StrToID(L"PreviewMetadataControl");
          v46 = DirectUI::Element::FindDescendent(v20, v33);
          if ( v46 )
          {
            v34 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp();
            v35 = v46;
            v36 = v50 + v30;
          }
          else
          {
            v37 = StrToID(L"PreviewMetadataTitleControl");
            v38 = DirectUI::Element::FindDescendent(v20, v37);
            if ( !v38 )
            {
              v39 = StrToID(L"PreviewMetadataSubTitleControl");
              v38 = DirectUI::Element::FindDescendent(v20, v39);
              if ( !v38 )
                goto LABEL_47;
            }
            v34 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp();
            v36 = v26;
            v35 = v38;
          }
          DUI_SetAndScalePhysicalInt(v35, v34, v36);
LABEL_47:
          DirectUI::Layout::UpdateLayoutRect(a2, v49, v8, v20, v42, v47, v26, v31);
          v15 = v44;
          v14 = v41;
          goto LABEL_48;
        }
LABEL_50:
        MetadataLayout::_FreeLayoutObjects((DirectUI **)this, (void *)v15);
      }
    }
  }
}
