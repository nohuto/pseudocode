/*
 * XREFs of ??_E?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@UEAAPEAXI@Z @ 0x18028DA50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@UEAA@XZ @ 0x18028C8A8 (--1-$CActivationBasedCollection@V-$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@UEAA.c)
 */

_QWORD *__fastcall CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::~CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
