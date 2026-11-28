/*
 * XREFs of ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x180342400
 * Callers:
 *     ??1?$CCoSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAA@XZ @ 0x180342078 (--1-$CCoSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V-$CSimpleArrayStandardComp.c)
 *     ??1CAppInstanceView@@UEAA@XZ @ 0x180347BE4 (--1CAppInstanceView@@UEAA@XZ.c)
 *     ?RemoveAt@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAJ_K@Z @ 0x18034F6CC (-RemoveAt@-$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x1803534B0 (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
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
