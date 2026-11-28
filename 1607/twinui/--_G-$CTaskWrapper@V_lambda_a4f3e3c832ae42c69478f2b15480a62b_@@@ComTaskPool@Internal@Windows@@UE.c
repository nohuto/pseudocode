/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_a4f3e3c832ae42c69478f2b15480a62b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180040060
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppLayoutItemEnum@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180054080 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppLayoutItemEnum@@VNil@Details@WRL@Microsoft@@@Detai.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a4f3e3c832ae42c69478f2b15480a62b_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
