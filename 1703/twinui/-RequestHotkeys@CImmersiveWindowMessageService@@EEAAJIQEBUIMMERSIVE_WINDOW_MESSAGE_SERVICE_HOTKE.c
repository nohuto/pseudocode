/*
 * XREFs of ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003E840
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ @ 0x1800A9880 (-PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ.c)
 *     ?_RegisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAJXZ @ 0x1800B9180 (-_RegisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000B4C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003F020 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::RequestHotkeys(
        CImmersiveWindowMessageService *this,
        unsigned int cHotkeys,
        const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const pHotkeyRegistration,
        IImmersiveWindowMessageNotification *pNotification,
        unsigned int *pdwCookie)
{
  __int64 v5; // r14
  unsigned __int64 v9; // rsi
  HRESULT CurrentApartmentId; // ebx
  unsigned int *v11; // r13
  HRESULT (__fastcall *SetSite)(IObjectWithSite *, IUnknown *); // rax
  int v13; // eax
  unsigned int v14; // ebp
  unsigned int *p_vk; // rdi
  __int64 v16; // r12
  int v17; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v18; // r8
  void *LockSemaphore; // rdx
  _QWORD *v20; // rdx
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+60h] [rbp+8h] BYREF

  v5 = cHotkeys;
  v9 = (unsigned __int64)&this->_rgPublish & -(__int64)(this != (CImmersiveWindowMessageService *)80);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v9 + 0x2C)) || *(_DWORD *)(v9 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId < 0 )
    goto LABEL_27;
  if ( pdwAptId != *(_DWORD *)(v9 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v9) ? 0x8001010E : 0;
  else
LABEL_27:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  v11 = pdwCookie;
  SetSite = this->SetSite;
  if ( (char *)SetSite == (char *)CImmersiveWindowMessageService::Register )
    v13 = CImmersiveWindowMessageService::Register(this, 0x312u, pNotification, pdwCookie);
  else
    v13 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, IImmersiveWindowMessageNotification *, unsigned int *))SetSite)(
            this,
            786LL,
            pNotification,
            pdwCookie);
  v14 = v13;
  if ( v13 >= 0 && (_DWORD)v5 )
  {
    p_vk = &pHotkeyRegistration->vk;
    v16 = v5;
    do
    {
      if ( !`IsPPIEdition'::`2'::s_dwProductType )
      {
        GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
        `IsPPIEdition'::`2'::s_dwProductType = 0;
      }
      if ( `IsPPIEdition'::`2'::s_dwProductType == 119 )
        v17 = *(p_vk - 3);
      else
        v17 = *(p_vk - 4);
      if ( v17 )
      {
        RegisterHotKey(*(HWND *)&this->_cs.LockCount, *(p_vk - 2), *(p_vk - 1), *p_vk);
        LockSemaphore = this->_cs.LockSemaphore;
        LODWORD(pdwCookie) = *v11;
        HIDWORD(pdwCookie) = *(p_vk - 2);
        if ( LockSemaphore != *(void **)&this->_dwApartmentId
          || CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&this->_cs.OwningThread,
               (unsigned __int64)LockSemaphore + 1,
               v18) >= 0 )
        {
          v20 = (char *)this->_cs.OwningThread + 8 * (__int64)this->_cs.LockSemaphore++;
          if ( v20 )
            *v20 = pdwCookie;
        }
      }
      p_vk += 5;
      --v16;
    }
    while ( v16 );
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v9);
  return v14;
}
