/*
 * XREFs of ??1?$EventRegistration@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@@EventRegistrationHelpers@@UEAA@XZ @ 0x18014A378
 * Callers:
 *     ??_GObservableObjectArrayEventRegistration@?A0xf66ff79d@@UEAAPEAXI@Z @ 0x18014A340 (--_GObservableObjectArrayEventRegistration@-A0xf66ff79d@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18014A8E4 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd>::~EventRegistration<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd>(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(a1 + 32);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
