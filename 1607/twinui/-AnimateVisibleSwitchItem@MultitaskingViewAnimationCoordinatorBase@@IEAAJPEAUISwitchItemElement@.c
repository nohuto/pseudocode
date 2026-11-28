/*
 * XREFs of ?AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@_N@Z @ 0x1800114E4
 * Callers:
 *     _lambda_e2c0853faeb8110aeaae9508528948ac_::operator() @ 0x180010720 (_lambda_e2c0853faeb8110aeaae9508528948ac_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetZOrder@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@_N@Z @ 0x18000F540 (-SetZOrder@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@_N@Z.c)
 *     ?FinishAnimateVisibleSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18000FED0 (-FinishAnimateVisibleSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchI.c)
 *     ?GetBeginRect@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x180010030 (-GetBeginRect@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUt.c)
 *     ?GetBeginRect@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x180010040 (-GetBeginRect@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUta.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUHWND__@@UThumbnailData@MultitaskingViewAnimationCoordinatorBase@@V?$CDefaultHashPolicy@PEAUHWND__@@@@V?$CDefaultKeyCompare@PEAUHWND__@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUHWND__@@AEBUThumbnailData@MultitaskingViewAnimationCoordinatorBase@@PEAU34@@Z @ 0x1800100A4 (-_AddUpdateItem@-$CSimpleHashTable@PEAUHWND__@@UThumbnailData@MultitaskingViewAnimationCoordinat.c)
 *     ?FinishAnimateVisibleSwitchItem@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180010590 (-FinishAnimateVisibleSwitchItem@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitch.c)
 *     ?GetWindowForThumbnail@CSwitchItemElement@@UEAAPEAUHWND__@@XZ @ 0x180011C10 (-GetWindowForThumbnail@CSwitchItemElement@@UEAAPEAUHWND__@@XZ.c)
 *     ??1ThumbnailData@MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x180013030 (--1ThumbnailData@MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@@DCompThumbnailHelpers@@YAJV_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180013058 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@@DCompThumbna.c)
 *     ?InternalRelease@?$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ @ 0x18001319C (-InternalRelease@-$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?FinishAnimateVisibleSwitchItem@AllUpViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18003A890 (-FinishAnimateVisibleSwitchItem@AllUpViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElem.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ADCC0 (-CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewAnimationCoordinatorBase::AnimateVisibleSwitchItem(
        MultitaskingViewAnimationCoordinatorBase *this,
        struct ISwitchItemElement *a2,
        struct IDCompBatchAnimationCallback *a3,
        char a4)
{
  int (__fastcall *v8)(MultitaskingViewInvocationAnimationCoordinator *, struct ISwitchItemElement *, struct tagRECT *); // rax
  int BeginRect; // eax
  unsigned int updated; // ebx
  HWND (__fastcall *v11)(CSwitchItemElement *__hidden); // rax
  HWND WindowForThumbnail; // rax
  HWND v13; // r14
  struct tagSIZE *v14; // r15
  __int64 v15; // rax
  int (__fastcall *v16)(MultitaskingViewInvocationAnimationCoordinator *, struct ISwitchItemElement *, struct tagRECT *); // rax
  int v17; // eax
  CSwitchThumbnailFactory *v18; // rbx
  struct IDCompThumbnail *v19; // rdx
  __int64 (__fastcall *v20)(CSwitchThumbnailFactory *__hidden, struct IDCompThumbnail *, HWND, unsigned int, const struct tagSIZE *, struct tagRECT *, const struct _GUID *, void **); // rax
  int Thumbnail; // eax
  __int64 (__fastcall *v22)(CDCompAbstractThumbnail *, struct tagRECT *, _QWORD, _QWORD); // rax
  int v23; // eax
  _BOOL8 v24; // r8
  __int64 (__fastcall *v25)(CDCompAbstractThumbnail *, struct IDCompThumbnail *, bool); // rax
  int v26; // eax
  __int64 v27; // rdx
  int Animation; // eax
  __int64 v29; // r8
  __int64 (__fastcall *v30)(CDCompAbstractThumbnail *, struct tagRECT *, __int64, struct IUIAnimationStoryboardEventHandler2 *); // rax
  int v31; // eax
  __int64 (__fastcall *v32)(MultitaskingViewDismissalAnimationCoordinator *, struct ISwitchItemElement *, struct IDCompThumbnail *, struct IUIAnimationStoryboardEventHandler2 *); // rax
  int v33; // eax
  struct tagSIZE v35; // rbx
  __int64 v36; // rax
  int v37; // eax
  int v38; // eax
  unsigned __int64 v39; // r9
  __int64 v40; // rdx
  int v41; // eax
  unsigned __int64 v42; // r9
  __int64 v43; // rdx
  struct tagSIZE *v44; // [rsp+20h] [rbp-59h]
  CDCompAbstractThumbnail *v45; // [rsp+50h] [rbp-29h] BYREF
  struct IUIAnimationStoryboardEventHandler2 *v46; // [rsp+58h] [rbp-21h] BYREF
  CDCompAbstractThumbnail *v47; // [rsp+60h] [rbp-19h] BYREF
  _DWORD v48[2]; // [rsp+68h] [rbp-11h] BYREF
  struct tagRECT v49; // [rsp+70h] [rbp-9h] BYREF
  struct tagRECT v50; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v8 = *(int (__fastcall **)(MultitaskingViewInvocationAnimationCoordinator *, struct ISwitchItemElement *, struct tagRECT *))(*(_QWORD *)this + 152LL);
  v50 = 0LL;
  if ( v8 == MultitaskingViewInvocationAnimationCoordinator::GetBeginRect )
  {
    BeginRect = MultitaskingViewInvocationAnimationCoordinator::GetBeginRect(this, a2, &v50);
  }
  else if ( (char *)v8 == (char *)MultitaskingViewDismissalAnimationCoordinator::GetBeginRect )
  {
    BeginRect = MultitaskingViewDismissalAnimationCoordinator::GetBeginRect(this, a2, &v50);
  }
  else
  {
    BeginRect = v8(this, a2, &v50);
  }
  updated = BeginRect;
  if ( BeginRect < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC2,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      (const char *)(unsigned int)BeginRect,
      (int)v44);
    return updated;
  }
  v11 = *(HWND (__fastcall **)(CSwitchItemElement *__hidden))(*(_QWORD *)a2 + 32LL);
  if ( v11 == CSwitchItemElement::GetWindowForThumbnail )
    WindowForThumbnail = CSwitchItemElement::GetWindowForThumbnail(a2);
  else
    WindowForThumbnail = v11(a2);
  v45 = 0LL;
  v13 = WindowForThumbnail;
  v14 = (struct tagSIZE *)*((_QWORD *)this + 11);
  v47 = (CDCompAbstractThumbnail *)WindowForThumbnail;
  if ( !v14
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45),
        v35 = *v14,
        v36 = (*(__int64 (__fastcall **)(struct ISwitchItemElement *))(*(_QWORD *)a2 + 32LL))(a2),
        v37 = (*(__int64 (__fastcall **)(struct tagSIZE *, __int64, CDCompAbstractThumbnail **))(*(_QWORD *)&v35 + 24LL))(
                v14,
                v36,
                &v45),
        v14 = 0LL,
        v37 < 0) )
  {
    v15 = *(_QWORD *)this;
    *(_QWORD *)&v49.left = v14;
    *(_QWORD *)&v49.right = v14;
    v16 = *(int (__fastcall **)(MultitaskingViewInvocationAnimationCoordinator *, struct ISwitchItemElement *, struct tagRECT *))(v15 + 144);
    if ( (char *)v16 == (char *)MultitaskingViewDismissalAnimationCoordinator::GetBeginRect )
    {
      v17 = MultitaskingViewDismissalAnimationCoordinator::GetBeginRect(this, a2, &v49);
    }
    else if ( v16 == MultitaskingViewInvocationAnimationCoordinator::GetBeginRect )
    {
      v17 = MultitaskingViewInvocationAnimationCoordinator::GetBeginRect(this, a2, &v49);
    }
    else
    {
      v17 = v16(this, a2, &v49);
    }
    updated = v17;
    if ( v17 < 0 )
    {
      v40 = 206LL;
    }
    else
    {
      v18 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 3);
      if ( a4 )
      {
        v48[0] = v50.right - v50.left;
        v48[1] = v50.bottom - v50.top;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
        v44 = (struct tagSIZE *)v48;
        v41 = (*(__int64 (__fastcall **)(CSwitchThumbnailFactory *, _QWORD, HWND, _QWORD))(*(_QWORD *)v18 + 64LL))(
                v18,
                *((_QWORD *)this + 5),
                v13,
                0LL);
        updated = v41;
        if ( v41 < 0 )
        {
          v39 = (unsigned int)v41;
          v40 = 212LL;
          goto LABEL_58;
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
        v19 = (struct IDCompThumbnail *)*((_QWORD *)this + 5);
        v20 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *__hidden, struct IDCompThumbnail *, HWND, unsigned int, const struct tagSIZE *, struct tagRECT *, const struct _GUID *, void **))(*(_QWORD *)v18 + 64LL);
        if ( v20 == CSwitchThumbnailFactory::CreateThumbnail )
        {
          Thumbnail = CSwitchThumbnailFactory::CreateThumbnail(
                        v18,
                        v19,
                        v13,
                        0,
                        v14,
                        (struct tagRECT *)v14,
                        &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                        (void **)&v45);
        }
        else
        {
          LODWORD(v44) = (_DWORD)v14;
          Thumbnail = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, HWND, _QWORD))v20)(
                        v18,
                        v19,
                        v13,
                        0LL);
        }
        updated = Thumbnail;
        if ( Thumbnail < 0 )
        {
          v40 = 216LL;
          goto LABEL_57;
        }
      }
      v22 = *(__int64 (__fastcall **)(CDCompAbstractThumbnail *, struct tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v45 + 24LL);
      if ( (char *)v22 == (char *)CDCompAbstractThumbnail::SetRect )
        v23 = CDCompAbstractThumbnail::SetRect(v45, &v49, 0LL, 0LL);
      else
        v23 = v22(v45, &v49, 0LL, 0LL);
      updated = v23;
      if ( v23 >= 0 )
        goto LABEL_17;
      v40 = 219LL;
    }
LABEL_57:
    v39 = updated;
    goto LABEL_58;
  }
  v38 = (*(__int64 (__fastcall **)(MultitaskingViewAnimationCoordinatorBase *, struct ISwitchItemElement *, CDCompAbstractThumbnail *))(*(_QWORD *)this + 136LL))(
          this,
          a2,
          v45);
  updated = v38;
  if ( v38 < 0 )
  {
    v39 = (unsigned int)v38;
    v40 = 201LL;
LABEL_58:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v40,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      (const char *)v39,
      (int)v44);
    goto LABEL_31;
  }
LABEL_17:
  LOBYTE(v24) = 1;
  v25 = *(__int64 (__fastcall **)(CDCompAbstractThumbnail *, struct IDCompThumbnail *, bool))(*(_QWORD *)v45 + 144LL);
  if ( v25 == CDCompAbstractThumbnail::SetZOrder )
    v26 = CDCompAbstractThumbnail::SetZOrder(v45, 0LL, 1);
  else
    v26 = v25(v45, 0LL, v24);
  updated = v26;
  if ( v26 < 0 )
  {
    v40 = 221LL;
    goto LABEL_57;
  }
  *(_QWORD *)&v49.left = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v49.left);
  *(_QWORD *)&v49.right = v45;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v49.right);
  updated = CSimpleHashTable<HWND__ *,MultitaskingViewAnimationCoordinatorBase::ThumbnailData,CDefaultHashPolicy<HWND__ *>,CDefaultKeyCompare<HWND__ *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              (__int64 *)this + 8,
              v27,
              &v47,
              &v49);
  MultitaskingViewAnimationCoordinatorBase::ThumbnailData::~ThumbnailData((MultitaskingViewAnimationCoordinatorBase::ThumbnailData *)&v49);
  if ( (updated & 0x80000000) != 0 )
  {
    v40 = 222LL;
    goto LABEL_57;
  }
  v46 = (struct IUIAnimationStoryboardEventHandler2 *)v14;
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v46);
  v47 = v45;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v47);
  Animation = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_>(
                &v47,
                a3,
                &v46);
  updated = Animation;
  if ( Animation < 0 )
  {
    v42 = (unsigned int)Animation;
    v43 = 225LL;
  }
  else
  {
    v29 = *((unsigned int *)this + 35);
    v30 = *(__int64 (__fastcall **)(CDCompAbstractThumbnail *, struct tagRECT *, __int64, struct IUIAnimationStoryboardEventHandler2 *))(*(_QWORD *)v45 + 24LL);
    if ( (char *)v30 == (char *)CDCompAbstractThumbnail::SetRect )
      v31 = CDCompAbstractThumbnail::SetRect(v45, &v50, v29, v46);
    else
      v31 = v30(v45, &v50, v29, v46);
    updated = v31;
    if ( v31 < 0 )
    {
      v43 = 227LL;
    }
    else
    {
      v32 = *(__int64 (__fastcall **)(MultitaskingViewDismissalAnimationCoordinator *, struct ISwitchItemElement *, struct IDCompThumbnail *, struct IUIAnimationStoryboardEventHandler2 *))(*(_QWORD *)this + 160LL);
      if ( v32 == MultitaskingViewInvocationAnimationCoordinator::FinishAnimateVisibleSwitchItem )
      {
        v33 = MultitaskingViewInvocationAnimationCoordinator::FinishAnimateVisibleSwitchItem(this, a2, v45, v46);
      }
      else if ( v32 == MultitaskingViewDismissalAnimationCoordinator::FinishAnimateVisibleSwitchItem )
      {
        v33 = MultitaskingViewDismissalAnimationCoordinator::FinishAnimateVisibleSwitchItem(this, a2, v45, v46);
      }
      else if ( v32 == AllUpViewDismissalAnimationCoordinator::FinishAnimateVisibleSwitchItem )
      {
        v33 = AllUpViewDismissalAnimationCoordinator::FinishAnimateVisibleSwitchItem(this, a2, v45, v46);
      }
      else
      {
        v33 = v32(this, a2, v45, v46);
      }
      updated = v33;
      if ( v33 >= 0 )
        goto LABEL_30;
      v43 = 228LL;
    }
    v42 = updated;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v43,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
    (const char *)v42,
    (int)v44);
LABEL_30:
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v46);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  return updated;
}
