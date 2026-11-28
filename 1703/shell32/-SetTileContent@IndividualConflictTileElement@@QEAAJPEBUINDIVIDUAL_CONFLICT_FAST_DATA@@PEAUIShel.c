/*
 * XREFs of ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x1803E51A4
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x1803E443C (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800248EC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA90C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801B91AC (WPP_SF_Dd.c)
 *     WPP_SF_S @ 0x1801B9284 (WPP_SF_S.c)
 *     ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z @ 0x1803DFDC4 (-SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z.c)
 *     ?GetCompareDateModifiedOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ @ 0x1803E28C8 (-GetCompareDateModifiedOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ.c)
 *     ?GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ @ 0x1803E2930 (-GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ.c)
 *     ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1803E2BE0 (-GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1803E2C68 (-GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetPropertySystem@IndividualConflictsDialogHWNDElement@@QEAAJPEAPEAUIPropertySystem@@@Z @ 0x1803E2F1C (-GetPropertySystem@IndividualConflictsDialogHWNDElement@@QEAAJPEAPEAUIPropertySystem@@@Z.c)
 *     ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1803E2F84 (-GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1803E3008 (-GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z @ 0x1803E47AC (-SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z.c)
 *     ?_UpdateElements@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@0HPEBG1@Z @ 0x1803E94A0 (-_UpdateElements@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@0HPEBG1@Z.c)
 *     ?s_SetItemIconIfEmpty@IndividualConflictTileElement@@CAJPEAVElement@DirectUI@@PEBGPEAVValue@3@@Z @ 0x1803E9B84 (-s_SetItemIconIfEmpty@IndividualConflictTileElement@@CAJPEAVElement@DirectUI@@PEBGPEAVValue@3@@Z.c)
 *     ResourceStringCoAllocFormatMessage @ 0x1804B1460 (ResourceStringCoAllocFormatMessage.c)
 */

__int64 __fastcall IndividualConflictTileElement::SetTileContent(
        IndividualConflictTileElement *this,
        const wchar_t **a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        struct DirectUI::Value *a5)
{
  struct DirectUI::Value *v5; // rdi
  DirectUI::Element *v8; // rcx
  const WCHAR **v9; // r15
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rdx
  const WCHAR **v12; // r13
  const unsigned __int16 *v13; // rbx
  const struct DirectUI::PropertyInfo *v14; // rax
  int PropertySystem; // r12d
  IndividualConflictsDialogHWNDElement *v16; // rcx
  unsigned int *v17; // r14
  int updated; // r15d
  int SrcDateModifiedOrDefaultAsString; // eax
  wchar_t *v20; // rdi
  int DestDateModifiedOrDefaultAsString; // eax
  wchar_t *v22; // rbx
  CPublishedItemsService *v23; // rcx
  int CompareDateModifiedOrDefault; // r14d
  IndividualConflictTileElement *v25; // rcx
  __int64 v26; // rax
  __int64 *v27; // rdx
  __int64 v28; // rdx
  int v29; // r15d
  int SrcSizeOrDefaultAsString; // eax
  wchar_t *v31; // rdi
  int DestSizeOrDefaultAsString; // eax
  wchar_t *v33; // rbx
  CPublishedItemsService *v34; // rcx
  int CompareSizeOrDefault; // r14d
  IndividualConflictTileElement *v36; // rcx
  __int64 v37; // rax
  __int64 *v38; // rdx
  __int64 v39; // rdx
  const unsigned __int16 *v40; // r8
  const unsigned __int16 *v41; // r8
  __int64 v42; // rbx
  __int64 v43; // rdi
  const WCHAR *v44; // rcx
  const unsigned __int16 *v45; // rdx
  int v46; // eax
  const unsigned __int16 *v47; // rdx
  int v48; // eax
  LPVOID pv; // [rsp+30h] [rbp-41h] BYREF
  struct IUnknown *v51; // [rsp+38h] [rbp-39h] BYREF
  unsigned int *v52; // [rsp+40h] [rbp-31h]
  struct IShellItem *v53; // [rsp+48h] [rbp-29h]
  struct IShellItem *v54; // [rsp+50h] [rbp-21h]
  struct DirectUI::Value *v55; // [rsp+58h] [rbp-19h]
  LPVOID v56; // [rsp+60h] [rbp-11h] BYREF
  struct IPropertySystem *v57; // [rsp+68h] [rbp-9h] BYREF
  DirectUI::Element *v58; // [rsp+70h] [rbp-1h] BYREF
  unsigned int v59; // [rsp+78h] [rbp+7h] BYREF

  v5 = a5;
  v55 = a5;
  v54 = a4;
  v53 = a3;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
      *((_DWORD *)this + 72));
  }
  v8 = (DirectUI::Element *)*((_QWORD *)this + 24);
  v51 = 0LL;
  v59 = 0;
  v58 = v8;
  v52 = (unsigned int *)a2;
  DirectUI::Element::StartDefer(v8, &v59);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
      a2[2]);
  }
  v9 = a2 + 3;
  v10 = a2[3];
  if ( !v10 )
    v10 = a2[2];
  DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 25), v10);
  v11 = a2[8];
  if ( !v11 )
    v11 = a2[7];
  DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 26), v11);
  v12 = a2 + 2;
  v13 = a2[2];
  v14 = DirectUI::Element::ContentProp();
  PropertySystem = SetElementPropertyPath(*((struct DirectUI::Element **)this + 29), v14, v13);
  if ( PropertySystem < 0 )
    goto LABEL_82;
  v16 = (IndividualConflictsDialogHWNDElement *)*((_QWORD *)this + 24);
  v57 = 0LL;
  PropertySystem = IndividualConflictsDialogHWNDElement::GetPropertySystem(v16, &v57);
  if ( PropertySystem >= 0 )
  {
    ATL::AtlComPtrAssign(&v51, (struct IUnknown *)v57);
    v17 = v52;
    if ( *v52 + ((unsigned __int64)v52[1] << 32) || v52[10] + ((unsigned __int64)v52[11] << 32) )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      SrcDateModifiedOrDefaultAsString = CIndividualConflictFastDataHelper::GetSrcDateModifiedOrDefaultAsString(
                                           (CIndividualConflictFastDataHelper *)&v51,
                                           (unsigned __int16 **)&pv);
      v20 = (wchar_t *)pv;
      updated = SrcDateModifiedOrDefaultAsString;
      if ( SrcDateModifiedOrDefaultAsString >= 0 )
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        DestDateModifiedOrDefaultAsString = CIndividualConflictFastDataHelper::GetDestDateModifiedOrDefaultAsString(
                                              (CIndividualConflictFastDataHelper *)&v51,
                                              (unsigned __int16 **)&pv);
        v22 = (wchar_t *)pv;
        updated = DestDateModifiedOrDefaultAsString;
        if ( DestDateModifiedOrDefaultAsString >= 0 )
        {
          v23 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control )
          {
            if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xDu,
                (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
                v20);
              v23 = WPP_GLOBAL_Control;
            }
            if ( v23 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v23 + 28) & 8) != 0 )
              WPP_SF_S(*((_QWORD *)v23 + 2), 0xEu, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, v22);
          }
          CompareDateModifiedOrDefault = CIndividualConflictFastDataHelper::GetCompareDateModifiedOrDefault((CIndividualConflictFastDataHelper *)&v51);
          updated = IndividualConflictTileElement::_UpdateElements(
                      v25,
                      *((struct DirectUI::Element **)this + 30),
                      *((struct DirectUI::Element **)this + 31),
                      CompareDateModifiedOrDefault,
                      v20,
                      v22);
          v26 = *((unsigned int *)this + 72);
          v27 = *(__int64 **)(*((_QWORD *)this + 24) + 472LL);
          if ( (unsigned int)v26 < *((_DWORD *)v27 + 2) )
          {
            v28 = *v27;
            if ( v28 )
              *(_DWORD *)(v28 + 12 * v26 + 4) = CompareDateModifiedOrDefault;
          }
        }
        CoTaskMemFree(v22);
      }
      CoTaskMemFree(v20);
      v17 = v52;
      if ( !updated )
      {
LABEL_37:
        if ( *((_QWORD *)v17 + 1) == -1LL && *((_QWORD *)v17 + 6) == -1LL )
        {
          v29 = 1;
        }
        else
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          SrcSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetSrcSizeOrDefaultAsString(
                                       (CIndividualConflictFastDataHelper *)&v51,
                                       (unsigned __int16 **)&pv);
          v31 = (wchar_t *)pv;
          v29 = SrcSizeOrDefaultAsString;
          if ( SrcSizeOrDefaultAsString >= 0 )
          {
            pv = 0LL;
            CoTaskMemFree(0LL);
            DestSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetDestSizeOrDefaultAsString(
                                          (CIndividualConflictFastDataHelper *)&v51,
                                          (unsigned __int16 **)&pv);
            v33 = (wchar_t *)pv;
            v29 = DestSizeOrDefaultAsString;
            if ( DestSizeOrDefaultAsString >= 0 )
            {
              v34 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control )
              {
                if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                {
                  WPP_SF_S(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x11u,
                    (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
                    v31);
                  v34 = WPP_GLOBAL_Control;
                }
                if ( v34 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v34 + 28) & 8) != 0 )
                  WPP_SF_S(*((_QWORD *)v34 + 2), 0x12u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, v33);
              }
              CompareSizeOrDefault = CIndividualConflictFastDataHelper::GetCompareSizeOrDefault((CIndividualConflictFastDataHelper *)&v51);
              v29 = IndividualConflictTileElement::_UpdateElements(
                      v36,
                      *((struct DirectUI::Element **)this + 32),
                      *((struct DirectUI::Element **)this + 33),
                      CompareSizeOrDefault,
                      v31,
                      v33);
              v37 = *((unsigned int *)this + 72);
              v38 = *(__int64 **)(*((_QWORD *)this + 24) + 472LL);
              if ( (unsigned int)v37 < *((_DWORD *)v38 + 2) )
              {
                v39 = *v38;
                if ( v39 )
                  *(_DWORD *)(v39 + 12 * v37 + 8) = CompareSizeOrDefault;
              }
            }
            CoTaskMemFree(v33);
          }
          CoTaskMemFree(v31);
          v17 = v52;
          if ( !v29 )
            goto LABEL_61;
        }
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 32), -3);
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 32), 0);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 33), -3);
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 33), 0);
        if ( v29 >= 0 )
        {
          if ( v29 == 1
            && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x14u,
              (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids);
          }
        }
        else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x13u,
            (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
            *((_DWORD *)this + 72));
        }
LABEL_61:
        v9 = (const WCHAR **)(v17 + 6);
        v40 = (const unsigned __int16 *)*((_QWORD *)v17 + 3);
        if ( !v40 )
          v40 = (const unsigned __int16 *)*((_QWORD *)v17 + 2);
        ConflictItemElement::SetConflictItem(*((struct IUnknown ***)this + 27), (struct IUnknown *)v53, v40);
        v41 = (const unsigned __int16 *)*((_QWORD *)v17 + 8);
        if ( !v41 )
          v41 = (const unsigned __int16 *)*((_QWORD *)v17 + 7);
        ConflictItemElement::SetConflictItem(*((struct IUnknown ***)this + 28), (struct IUnknown *)v54, v41);
        v12 = (const WCHAR **)(v17 + 4);
        *(_QWORD *)(*((_QWORD *)this + 27) + 192LL) = *((_QWORD *)this + 25);
        *(_QWORD *)(*((_QWORD *)this + 28) + 192LL) = *((_QWORD *)this + 26);
        v56 = 0LL;
        v42 = *((_QWORD *)v17 + 2);
        CoTaskMemFree(0LL);
        if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 33194LL, &v56, v42) >= 0 )
          DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 25), (const unsigned __int16 *)v56);
        v43 = *((_QWORD *)v17 + 7);
        CoTaskMemFree(v56);
        if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 33194LL, &v56, v43) >= 0 )
          DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 26), (const unsigned __int16 *)v56);
        CoTaskMemFree(v56);
        v5 = v55;
        goto LABEL_70;
      }
    }
    else
    {
      updated = 1;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 30), -3);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 30), 0);
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 31), -3);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 0);
    if ( updated >= 0 )
    {
      if ( updated == 1
        && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
        updated);
    }
    goto LABEL_37;
  }
LABEL_70:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v57);
  if ( PropertySystem >= 0 )
  {
    v44 = *v9;
    if ( !*v9 )
      v44 = *v12;
    PathFindExtensionW(v44);
    v46 = IndividualConflictTileElement::s_SetItemIconIfEmpty(*((struct DirectUI::Element **)this + 34), v45, v5);
    if ( v46 < 0
      && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15u,
        (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
        v46);
    }
    v48 = IndividualConflictTileElement::s_SetItemIconIfEmpty(*((struct DirectUI::Element **)this + 35), v47, v5);
    PropertySystem = v48;
    if ( v48 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
          v48);
      }
      PropertySystem = 0;
    }
    goto LABEL_85;
  }
LABEL_82:
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
      *((_DWORD *)this + 72));
  }
LABEL_85:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v58);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v51);
  return (unsigned int)PropertySystem;
}
