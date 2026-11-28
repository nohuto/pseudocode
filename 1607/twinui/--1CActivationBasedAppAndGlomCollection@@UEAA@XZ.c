/*
 * XREFs of ??1CActivationBasedAppAndGlomCollection@@UEAA@XZ @ 0x18028CB60
 * Callers:
 *     _CApplicationManager::CApplicationManager_::_1_::dtor$17 @ 0x1801EFAC5 (_CApplicationManager--CApplicationManager_--_1_--dtor$17.c)
 *     ??1CApplicationManager@@MEAA@XZ @ 0x18028CC48 (--1CApplicationManager@@MEAA@XZ.c)
 *     _CApplicationManager::_CApplicationManager_::_1_::dtor$17 @ 0x18028D19E (_CApplicationManager--_CApplicationManager_--_1_--dtor$17.c)
 *     ??_GCActivationBasedAppAndGlomCollection@@UEAAPEAXI@Z @ 0x18028DBB0 (--_GCActivationBasedAppAndGlomCollection@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18016C32C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@$0PPPPPPPO@.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CActivationBasedAppAndGlomCollection::~CActivationBasedAppAndGlomCollection(
        CActivationBasedAppAndGlomCollection *this)
{
  LPVOID *v2; // rbx
  unsigned __int64 v3; // rsi
  __int64 v4; // r14

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  v2 = (LPVOID *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 6) )
    {
      v4 = 0LL;
      do
      {
        CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>>::RemoveAll((__int64)*v2 + v4);
        ++v3;
        v4 += 40LL;
      }
      while ( v3 < *((_QWORD *)this + 6) );
    }
    CoTaskMemFree(*v2);
    *v2 = 0LL;
  }
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::~CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>(this);
}
