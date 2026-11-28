/*
 * XREFs of ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x180376D50
 * Callers:
 *     ??1?$CCoSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAA@XZ @ 0x1803769DC (--1-$CCoSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V-$CSimpleArrayStandardComp.c)
 *     ??1CAppInstanceView@@UEAA@XZ @ 0x18037C690 (--1CAppInstanceView@@UEAA@XZ.c)
 *     ?RemoveAt@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAJ_K@Z @ 0x1803845EC (-RemoveAt@-$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x180388440 (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

CAppInstanceView::PickerItemSelected *__fastcall CAppInstanceView::PickerItemSelected::`scalar deleting destructor'(
        CAppInstanceView::PickerItemSelected *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->item);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->itemId);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
