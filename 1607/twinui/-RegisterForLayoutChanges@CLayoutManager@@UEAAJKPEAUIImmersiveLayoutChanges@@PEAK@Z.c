/*
 * XREFs of ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1800E2DE0
 * Callers:
 *     ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x18006FF00 (-PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ.c)
 *     ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D1130 (-SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@TouchKeyboardExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D1520 (-SubscribeToServices@TouchKeyboardExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x1800E30F8 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     ?AddListener@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1800E5330 (-AddListener@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::RegisterForLayoutChanges(
        CLayoutManager *this,
        unsigned int a2,
        struct IImmersiveLayoutChanges *a3,
        unsigned int *a4)
{
  int BandWorkArea; // ebx
  __int64 (__fastcall *v9)(CBandWorkArea *__hidden, struct IImmersiveLayoutChanges *, unsigned int *); // rax
  int v10; // eax
  CBandWorkArea *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  BandWorkArea = CLayoutManager::_GetBandWorkArea((char *)this - 64, a2, &v12);
  if ( BandWorkArea >= 0 )
  {
    v9 = *(__int64 (__fastcall **)(CBandWorkArea *__hidden, struct IImmersiveLayoutChanges *, unsigned int *))(*(_QWORD *)v12 + 120LL);
    if ( v9 == CBandWorkArea::AddListener )
      v10 = CBandWorkArea::AddListener(v12, a3, a4);
    else
      v10 = v9(v12, a3, a4);
    BandWorkArea = v10;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)BandWorkArea;
}
