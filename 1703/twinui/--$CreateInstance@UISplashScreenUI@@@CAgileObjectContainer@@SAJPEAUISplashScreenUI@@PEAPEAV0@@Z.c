/*
 * XREFs of ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x180446528
 * Callers:
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x180447574 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x180447ABC (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x1800B064C (--0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800B06C8 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x1800B06F4 (-Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAgileObjectContainer::CreateInstance<ISplashScreenUI>(
        ISplashScreenUI *pInterface,
        CAgileObjectContainer **ppContainer)
{
  signed int CurrentApartmentId; // edi
  IAgileReference *v5; // rax
  CAgileObjectContainer *v6; // rax
  CAgileObjectContainer *v7; // rbx
  IAgileReference *ptr; // rcx
  IAgileReference *v9; // rcx
  unsigned int dwApartmentId; // [rsp+58h] [rbp+10h] BYREF
  IAgileReference *ppAgileReference; // [rsp+60h] [rbp+18h] BYREF

  *ppContainer = 0LL;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&dwApartmentId);
  if ( CurrentApartmentId >= 0 )
  {
    v5 = (IAgileReference *)operator new(0x28uLL, &std::nothrow);
    ppAgileReference = v5;
    if ( v5 )
    {
      CAgileObjectContainer::CAgileObjectContainer((CAgileObjectContainer *)v5, pInterface, dwApartmentId);
      v7 = v6;
    }
    else
    {
      v7 = 0LL;
    }
    CurrentApartmentId = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      CurrentApartmentId = GlobalInterfaceTable::Marshal(
                             pInterface,
                             &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
                             &v7->_cookie);
      if ( CurrentApartmentId >= 0 )
      {
        ptr = v7->_gitPtr._spAgileReference.ptr_;
        if ( ptr )
        {
          v7->_gitPtr._spAgileReference.ptr_ = 0LL;
          ptr->Release(ptr);
        }
        CurrentApartmentId = 0;
        if ( pInterface )
        {
          ppAgileReference = 0LL;
          CurrentApartmentId = RoGetAgileReference(
                                 AGILEREFERENCE_DEFAULT,
                                 &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
                                 pInterface,
                                 &ppAgileReference);
          if ( CurrentApartmentId < 0 )
          {
            v9 = ppAgileReference;
          }
          else
          {
            v9 = v7->_gitPtr._spAgileReference.ptr_;
            v7->_gitPtr._spAgileReference.ptr_ = ppAgileReference;
            ppAgileReference = v9;
          }
          if ( v9 )
          {
            ppAgileReference = 0LL;
            v9->Release(v9);
          }
        }
        if ( CurrentApartmentId >= 0 )
        {
          *ppContainer = v7;
          _InterlockedIncrement(&v7->_cRef);
        }
      }
      CAgileObjectContainer::Release(v7);
    }
  }
  return (unsigned int)CurrentApartmentId;
}
