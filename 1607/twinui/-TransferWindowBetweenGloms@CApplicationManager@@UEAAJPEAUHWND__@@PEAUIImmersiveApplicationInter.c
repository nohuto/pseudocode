/*
 * XREFs of ?TransferWindowBetweenGloms@CApplicationManager@@UEAAJPEAUHWND__@@PEAUIImmersiveApplicationInternal@@1PEBUTransferWindowOptions@@@Z @ 0x180292620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RemoveWindowFromGlom@CApplicationManager@@AEAAXAEBVCTaskWindowFinder@@PEAUIImmersiveApplicationInternal@@W4RemoveWindowReason@1@PEAPEAUITaskWindow@@@Z @ 0x1800777EC (-_RemoveWindowFromGlom@CApplicationManager@@AEAAXAEBVCTaskWindowFinder@@PEAUIImmersiveApplicatio.c)
 *     ?_AddViewToGlom@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIImmersiveApplicationInternal@@W4IWM_ACTION_TYPE@@PEAUITaskWindow@@@Z @ 0x1800778E4 (-_AddViewToGlom@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inte.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::TransferWindowBetweenGloms(
        CApplicationManager *this,
        HWND a2,
        struct IImmersiveApplicationInternal *a3,
        struct IImmersiveApplicationInternal *a4,
        const struct TransferWindowOptions *a5)
{
  int v8; // edi
  __int64 v9; // r9
  unsigned int v10; // ebx
  HWND v12; // [rsp+38h] [rbp-20h] BYREF
  __int64 v13[3]; // [rsp+40h] [rbp-18h] BYREF

  v8 = 9;
  if ( a5 )
  {
    if ( *(HWND *)a5 == a2 )
    {
      v8 = 10;
    }
    else if ( (*((_BYTE *)a5 + 8) & 1) != 0 )
    {
      v8 = 11;
    }
  }
  a5 = 0LL;
  v12 = a2;
  v13[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&a5);
  CApplicationManager::_RemoveWindowFromGlom((CApplicationManager *)((char *)this - 200), (__int64)&v12, a3, v9, &a5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v13);
  v10 = CApplicationManager::_AddViewToGlom((__int64)this - 200, 0LL, a4, v8, (__int64)a5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&a5);
  return v10;
}
