/*
 * XREFs of ?AddItem@CTempAppVisualArray@@UEAAJPEAUITemporaryAppVisual@@@Z @ 0x1804536C0
 * Callers:
 *     ?AddItems@CTempAppVisualArray@@UEAAJPEAUIObjectArray@@@Z @ 0x180453870 (-AddItems@CTempAppVisualArray@@UEAAJPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?GetItemForObject@CTempAppVisualArray@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180453C40 (-GetItemForObject@CTempAppVisualArray@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CTempAppVisualArray::AddItem(CTempAppVisualArray *this, ITemporaryAppVisual *pVisual)
{
  int v4; // ebx
  TEMPORARY_APP_VISUAL_TYPE v5; // eax
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v6; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v8; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v10; // r8
  unsigned __int64 v11; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v12; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v13; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ITemporaryAppVisual> spExisting; // [rsp+58h] [rbp+38h] BYREF

  v4 = -2147024809;
  v5 = pVisual->GetVisualType(pVisual);
  if ( v5 <= TAVT_INVALID )
    return (unsigned int)v4;
  if ( v5 <= TAVT_DRAGVISUAL )
    goto LABEL_9;
  if ( v5 != TAVT_DRAGBACKGROUND )
  {
    switch ( v5 )
    {
      case TAVT_CLOSE:
        goto LABEL_9;
      case TAVT_GUTTER:
        goto LABEL_20;
      case TAVT_UNDERPAN:
LABEL_9:
        spView.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
        v4 = pVisual->GetView(pVisual, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&spView);
        if ( v4 >= 0 )
        {
          spExisting.ptr_ = 0LL;
          v4 = -2147024809;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExisting);
          if ( CTempAppVisualArray::GetItemForObject(
                 this,
                 spView.ptr_,
                 &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
                 (void **)&spExisting.ptr_) < 0 )
          {
            v13.ptr_ = (IAppLayoutItem *)pVisual;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
            celem = this->_rgAppVisuals._celem;
            v4 = 0;
            if ( celem != this->_rgAppVisuals._celemCapacity
              || (v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                         (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgAppVisuals,
                         celem + 1,
                         v6),
                  v4 >= 0) )
            {
              v8 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_rgAppVisuals._parray[this->_rgAppVisuals._celem++];
              if ( v8 )
              {
                v8->ptr_ = 0LL;
                if ( v8 != &v13 )
                {
                  v13.ptr_ = 0LL;
                  v8->ptr_ = (IAppLayoutItem *)pVisual;
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v13);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExisting);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
        return (unsigned int)v4;
    }
    if ( v5 != TAVT_BACKGROUND )
    {
      if ( v5 != TAVT_PLACE )
        return (unsigned int)v4;
      goto LABEL_9;
    }
  }
LABEL_20:
  v13.ptr_ = (IAppLayoutItem *)pVisual;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
  v11 = this->_rgAppVisuals._celem;
  v4 = 0;
  if ( v11 != this->_rgAppVisuals._celemCapacity
    || (v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
               (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgAppVisuals,
               v11 + 1,
               v10),
        v4 >= 0) )
  {
    v12 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_rgAppVisuals._parray[this->_rgAppVisuals._celem++];
    if ( v12 )
    {
      v12->ptr_ = 0LL;
      if ( v12 != &v13 )
      {
        v13.ptr_ = 0LL;
        v12->ptr_ = (IAppLayoutItem *)pVisual;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v13);
  return (unsigned int)v4;
}
