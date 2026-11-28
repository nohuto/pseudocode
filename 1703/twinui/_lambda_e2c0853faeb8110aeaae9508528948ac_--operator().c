/*
 * XREFs of _lambda_e2c0853faeb8110aeaae9508528948ac_::operator() @ 0x18033311C
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_e2c0853faeb8110aeaae9508528948ac_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x180332E80 (--$LambdaEnumWindowsProc@V_lambda_e2c0853faeb8110aeaae9508528948ac_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052EF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@_N@Z @ 0x180333370 (-AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@.c)
 *     ?GetSourceRect@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x180333F10 (-GetSourceRect@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUtagREC.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUHWND__@@V?$ComPtr@UISwitchItemElement@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUHWND__@@@@V?$CDefaultKeyCompare@PEAUHWND__@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUHWND__@@@Z @ 0x1803CA5E0 (-s_LookupEntry@-$CSimpleHashTable@PEAUHWND__@@V-$ComPtr@UISwitchItemElement@@@WRL@Microsoft@@V-$.c)
 */

char __fastcall lambda_e2c0853faeb8110aeaae9508528948ac_::operator()(HWND__ *hwnd, IApplicationView *a2)
{
  char v2; // r14
  ISwitchItemElement *ptr; // rbx
  __int64 v5; // rdx
  CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v7; // rcx
  signed int v8; // esi
  CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v9; // rdx
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement> *v10; // rax
  bool v11; // si
  bool v12; // r9
  MultitaskingViewAnimationCoordinatorBase *v13; // rcx
  Microsoft::WRL::ComPtr<ISwitchItemElement> switchItemElement; // [rsp+20h] [rbp-30h] BYREF
  IApplicationView *key; // [rsp+28h] [rbp-28h] BYREF
  Geometry::CRect sourceRect; // [rsp+30h] [rbp-20h] BYREF

  v2 = 0;
  key = a2;
  ptr = 0LL;
  switchItemElement.ptr_ = 0LL;
  v5 = *(_QWORD *)hwnd;
  v7 = *(CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket **)(*(_QWORD *)hwnd + 16LL);
  v8 = v7 == 0LL ? 0x8002802B : 0;
  if ( v7 )
  {
    v9 = CSimpleHashTable<HWND__ *,Microsoft::WRL::ComPtr<ISwitchItemElement>,CDefaultHashPolicy<HWND__ *>,CDefaultKeyCompare<HWND__ *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           v7,
           *(_DWORD *)(v5 + 4),
           &key);
    v8 = v9->_state != OCCUPIED ? 0x8002802B : 0;
    if ( v9->_state == OCCUPIED )
    {
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
        (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&switchItemElement,
        (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&v9->_value);
      ptr = switchItemElement.ptr_;
    }
  }
  v11 = 0;
  if ( v8 >= 0 )
  {
    v10 = ptr->AsElement(ptr, (Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement> *)&sourceRect);
    v2 = 1;
    if ( v10->ptr_->IsVisible(v10->ptr_) )
      v11 = 1;
  }
  if ( (v2 & 1) != 0 )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourceRect);
  if ( v11 )
  {
    if ( !IsWindowVisible((HWND)a2)
      || (*(unsigned __int8 (__fastcall **)(_QWORD, ISwitchItemElement *))(**((_QWORD **)hwnd + 1) + 112LL))(
           *((_QWORD *)hwnd + 1),
           ptr) )
    {
      (*(void (__fastcall **)(_QWORD, ISwitchItemElement *, _QWORD))(**((_QWORD **)hwnd + 1) + 120LL))(
        *((_QWORD *)hwnd + 1),
        ptr,
        *(_QWORD *)(*((_QWORD *)hwnd + 1) + 56LL));
    }
    else
    {
      v12 = **((_BYTE **)hwnd + 2)
         && !(*(unsigned __int8 (__fastcall **)(_QWORD, ISwitchItemElement *))(**((_QWORD **)hwnd + 1) + 104LL))(
               *((_QWORD *)hwnd + 1),
               ptr);
      MultitaskingViewAnimationCoordinatorBase::AnimateVisibleSwitchItem(
        *((MultitaskingViewAnimationCoordinatorBase **)hwnd + 1),
        ptr,
        *(IDCompBatchAnimationCallback **)(*((_QWORD *)hwnd + 1) + 56LL),
        v12);
      if ( !**((_BYTE **)hwnd + 2) )
      {
        *(_QWORD *)&sourceRect.left = 0LL;
        *(_QWORD *)&sourceRect.right = 0LL;
        MultitaskingViewAnimationCoordinatorBase::GetSourceRect(v13, ptr, &sourceRect);
        if ( IntersectRect(&sourceRect, &sourceRect, *((const RECT **)hwnd + 3)) )
        {
          if ( Geometry::operator==(&sourceRect, *((const Geometry::CRect **)hwnd + 3)) )
            **((_BYTE **)hwnd + 2) = 1;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&switchItemElement);
  return 1;
}
