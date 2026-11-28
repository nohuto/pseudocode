/*
 * XREFs of ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x18045B648
 * Callers:
 *     ??1?$CCoSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAA@XZ @ 0x18045B1A0 (--1-$CCoSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V-$CSimpleArrayStandardComp.c)
 *     ??1?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAA@XZ @ 0x18045B254 (--1-$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UPicker.c)
 *     ??1CAppInstanceView@@UEAA@XZ @ 0x1804615BC (--1CAppInstanceView@@UEAA@XZ.c)
 *     ?RemoveAt@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAJ_K@Z @ 0x180469964 (-RemoveAt@-$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x18046D8A4 (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
CAppInstanceView::PickerItemSelected *__fastcall CAppInstanceView::PickerItemSelected::`scalar deleting destructor'(
        CAppInstanceView::PickerItemSelected *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
