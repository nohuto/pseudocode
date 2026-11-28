/*
 * XREFs of ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x18046D1B8
 * Callers:
 *     ?InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18046BF04 (-InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z @ 0x18046CFC0 (-UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIObjectArray@@@?$ComPtr@UIAppLayoutOperation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804663BC (--$As@UIObjectArray@@@-$ComPtr@UIAppLayoutOperation@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr.c)
 *     ?MakeDragGutterRect@AppResizeView@@AEAAXHPEAUtagRECT@@@Z @ 0x18046C31C (-MakeDragGutterRect@AppResizeView@@AEAAXHPEAUtagRECT@@@Z.c)
 *     ?MapResizeDropLocationToResizeAction@AppResizeView@@AEAAJW4ResizeDropLocation@@PEAW4ResizeAction@@@Z @ 0x18046C374 (-MapResizeDropLocationToResizeAction@AppResizeView@@AEAAJW4ResizeDropLocation@@PEAW4ResizeAction.c)
 *     ?QueryResizeApps@AppResizeView@@AEAAJW4ResizeDropLocation@@AEBUCPoint@Geometry@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18046C558 (-QueryResizeApps@AppResizeView@@AEAAJW4ResizeDropLocation@@AEBUCPoint@Geometry@@PEAPEAUIAppLayou.c)
 *     ?UpdateUIADropEffect@AppResizeView@@AEAAJPEAUIAppLayoutOperation@@W4ResizeAction@@@Z @ 0x18046D520 (-UpdateUIADropEffect@AppResizeView@@AEAAJPEAUIAppLayoutOperation@@W4ResizeAction@@@Z.c)
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18049015C (-CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AppResizeView::UpdateDropFeedback(
        AppResizeView *this,
        ResizeDropLocation oldLocation,
        ResizeDropLocation newLocation,
        const Geometry::CPoint *point,
        UpdateDropFeedbackFlags flags)
{
  HRESULT ResizeApps; // eax
  unsigned int v9; // ebx
  HRESULT v10; // eax
  const _GUID *v11; // rcx
  HRESULT Instance; // eax
  unsigned int v13; // edx
  char v14; // r14
  unsigned int v15; // edi
  int ptr; // r14d
  IObjectArray *v17; // rbx
  ITaskService *v18; // rbx
  unsigned int v19; // r12d
  DROP_FEEDBACK_FLAGS v20; // ebx
  bool v21; // zf
  ITaskService_vtbl *v22; // rax
  int v23; // r8d
  int x; // edx
  IAppLayoutOperation *v25; // rdi
  AppResizeView *v26; // rcx
  Microsoft::WRL::ComPtr<ITaskService> action; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IDropFeedbackArray> dropFeedbackArray; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutOperation> operation; // [rsp+40h] [rbp-40h] BYREF
  unsigned int cItems; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+50h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> operationItems; // [rsp+58h] [rbp-28h] BYREF
  Geometry::CRect dragGutterRect; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  LODWORD(action.ptr_) = oldLocation;
  operation.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
  ResizeApps = AppResizeView::QueryResizeApps(this, newLocation, point, &operation.ptr_);
  v9 = ResizeApps;
  if ( ResizeApps >= 0 )
  {
    operationItems.ptr_ = 0LL;
    v10 = Microsoft::WRL::ComPtr<IAppLayoutOperation>::As<IObjectArray>(
            &operation,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectArray> >)&operationItems);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x164u,
        "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        v10);
LABEL_36:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&operationItems);
      goto LABEL_37;
    }
    dropFeedbackArray.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedbackArray);
    Instance = CDropFeedbackList_CreateInstance(v11, (void **)&dropFeedbackArray.ptr_);
    v9 = Instance;
    if ( Instance >= 0 )
    {
      v14 = flags;
      if ( (flags & 1) != 0 )
      {
        Instance = operationItems.ptr_->GetCount(operationItems.ptr_, &cItems);
        v9 = Instance;
        if ( Instance < 0 )
        {
          v13 = 365;
          goto LABEL_30;
        }
        v15 = 0;
        if ( cItems )
        {
          ptr = (int)action.ptr_;
          do
          {
            v17 = operationItems.ptr_;
            action.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&action);
            if ( v17->GetAt(v17, v15, &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e, (void **)&action.ptr_) >= 0 )
            {
              v18 = action.ptr_;
              view.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
              if ( ((int (__fastcall *)(ITaskService *, GUID *, Microsoft::WRL::ComPtr<IApplicationView> *))v18->GetTypeInfo)(
                     v18,
                     &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
                     &view) >= 0 )
              {
                v19 = (unsigned int)view.ptr_;
                dragGutterRect = 0LL;
                v20 = DFF_ANIMATE;
                if ( newLocation == ptr )
                  v20 = DFF_CONTINUE_ANIMATION;
                v21 = ((unsigned int (*)(void))action.ptr_->get_Connected)() == 0;
                v22 = action.ptr_->__vftable;
                if ( v21 )
                {
                  v22->GetFolder(action.ptr_, 0LL, (ITaskFolder **)&dragGutterRect);
                  v23 = (newLocation != Launcher ? 1 : -1) * (dragGutterRect.right - dragGutterRect.left);
                  dragGutterRect.left += v23;
                  v20 |= 0x200u;
                  dragGutterRect.right += v23;
                }
                else
                {
                  v22->NewTask(action.ptr_, 0, (ITaskDefinition **)&dragGutterRect);
                }
                dropFeedbackArray.ptr_->Slide(dropFeedbackArray.ptr_, v19, DFT_APP, &dragGutterRect, v20);
              }
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&action);
            ++v15;
          }
          while ( v15 < cItems );
          v14 = flags;
        }
      }
      if ( (v14 & 2) != 0
        && (x = point->x,
            *(_QWORD *)&dragGutterRect.left = 0LL,
            *(_QWORD *)&dragGutterRect.right = 0LL,
            AppResizeView::MakeDragGutterRect(this, x, &dragGutterRect),
            Instance = dropFeedbackArray.ptr_->Slide(
                         dropFeedbackArray.ptr_,
                         100u,
                         DFT_DRAGGUTTER,
                         &dragGutterRect,
                         DFF_NONE),
            v9 = Instance,
            Instance < 0) )
      {
        v13 = 420;
      }
      else
      {
        Instance = this->m_dropFeedback.ptr_->UpdateDropFeedback(this->m_dropFeedback.ptr_, dropFeedbackArray.ptr_, 0LL);
        v9 = Instance;
        if ( Instance >= 0 )
        {
          v25 = operation.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_appLayout);
          Instance = v25->GetNewAppLayout(v25, &this->m_appLayout.ptr_);
          v9 = Instance;
          if ( Instance >= 0 )
          {
            if ( (v14 & 4) != 0
              && (int)AppResizeView::MapResizeDropLocationToResizeAction(v26, newLocation, (ResizeAction *)&action) >= 0 )
            {
              AppResizeView::UpdateUIADropEffect(this, operation.ptr_, (ResizeAction)action.ptr_);
            }
            v9 = 0;
            goto LABEL_35;
          }
          v13 = 424;
        }
        else
        {
          v13 = 423;
        }
      }
    }
    else
    {
      v13 = 359;
    }
LABEL_30:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      Instance);
LABEL_35:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedbackArray);
    goto LABEL_36;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x161u,
    "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
    ResizeApps);
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
  return v9;
}
