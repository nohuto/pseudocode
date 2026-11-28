/*
 * XREFs of ?SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z @ 0x1803A17A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z @ 0x18039D998 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 *     ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z @ 0x18039DD8C (--0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x1803BD86C (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::SetCachedView(CPickerController *this, IShellItem *psi, IShellView *psv)
{
  CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY> > *p_clrCurrentBackgroundColor; // rbx
  const CPickerController::SHELL_VIEW_CACHE_ENTRY *v7; // rax
  const CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY> *v8; // rdx
  int v9; // esi
  unsigned __int64 v10; // r8
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v11; // rax
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v12; // rdi
  unsigned __int64 celem; // rdx
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v14; // rdx
  IShellView **p_ptr; // r8
  CPickerController::SHELL_VIEW_CACHE_ENTRY v17; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int64 iEntry; // [rsp+60h] [rbp+8h] BYREF

  CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(&v17, psi, 0LL);
  p_clrCurrentBackgroundColor = (CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY> > *)&this->_clrCurrentBackgroundColor;
  v9 = CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
         p_clrCurrentBackgroundColor,
         v8,
         v7,
         &iEntry);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v17.spsv);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v17);
  if ( v9 < 0 )
  {
    CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(&v17, psi, psv);
    v12 = v11;
    v9 = 0;
    celem = p_clrCurrentBackgroundColor->_celem;
    if ( celem != p_clrCurrentBackgroundColor[1]._celem
      || (v9 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                 (CTSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CTPolicyCoTaskMem<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardMergeHelper<WindowArrangementViewDragData::DropTarget> > *)p_clrCurrentBackgroundColor,
                 celem + 1,
                 v10),
          v9 >= 0) )
    {
      v14 = &p_clrCurrentBackgroundColor->_parray[p_clrCurrentBackgroundColor->_celem++];
      if ( v14 )
      {
        v14->spsi.ptr_ = 0LL;
        if ( v14 != v12 )
        {
          v14->spsi.ptr_ = v12->spsi.ptr_;
          v12->spsi.ptr_ = 0LL;
        }
        p_ptr = &v12->spsv.ptr_;
        v14->spsv.ptr_ = 0LL;
        if ( &v14->spsv != &v12->spsv )
        {
          v14->spsv.ptr_ = *p_ptr;
          *p_ptr = 0LL;
        }
        v14->fIsCallingApp = v12->fIsCallingApp;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v17.spsv);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v17);
  }
  else
  {
    Microsoft::WRL::ComPtr<IStream>::operator=(
      (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&p_clrCurrentBackgroundColor->_parray[iEntry].spsv,
      (IAppLayoutItem *)psv);
  }
  return (unsigned int)v9;
}
