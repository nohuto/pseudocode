/*
 * XREFs of ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003EB60
 * Callers:
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x18003E530 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x18003DDF0 (-_EnsureCapacity@-$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003F020 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsWTSRegisterSessionNotificationPresent @ 0x180122050 (IsWTSRegisterSessionNotificationPresent.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::RequestWTSSessionNotification(
        CImmersiveWindowMessageService *this,
        IImmersiveWindowMessageNotification *pNotification,
        unsigned int *pdwCookie)
{
  unsigned __int64 v6; // rbp
  HRESULT CurrentApartmentId; // edi
  HRESULT (__fastcall *SetSite)(IObjectWithSite *, IUnknown *); // rax
  int v9; // eax
  CImmersiveWindowMessageService::WTSSessionNotifyRegistration *v10; // r8
  HRESULT Error; // esi
  unsigned int v12; // ebx
  CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration> > *p_eventSinks; // r14
  unsigned __int64 celem; // rdx
  CImmersiveWindowMessageService::WTSSessionNotifyRegistration *v15; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+50h] [rbp+8h] BYREF

  v6 = (unsigned __int64)&this->_rgPublish & -(__int64)(this != (CImmersiveWindowMessageService *)80);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v6 + 0x2C)) || *(_DWORD *)(v6 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId < 0 )
    goto LABEL_23;
  if ( pdwAptId != *(_DWORD *)(v6 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v6) ? 0x8001010E : 0;
  else
LABEL_23:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  if ( IsWTSRegisterSessionNotificationPresent() )
  {
    if ( this->_eventSinks._spaSinks._celem
      || WTSRegisterSessionNotification(*(HWND *)&this->_cs.LockCount, 0)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      SetSite = this->SetSite;
      v9 = (char *)SetSite == (char *)CImmersiveWindowMessageService::Register
         ? CImmersiveWindowMessageService::Register(this, 0x2B1u, pNotification, pdwCookie)
         : ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, IImmersiveWindowMessageNotification *, unsigned int *))SetSite)(
             this,
             689LL,
             pNotification,
             pdwCookie);
      Error = v9;
      if ( v9 >= 0 )
      {
        v12 = *pdwCookie;
        p_eventSinks = (CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration> > *)&this->_eventSinks;
        Error = 0;
        celem = p_eventSinks->_celem;
        if ( celem != p_eventSinks->_celemCapacity
          || (Error = CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>>::_EnsureCapacity(
                        p_eventSinks,
                        celem + 1,
                        v10),
              Error >= 0) )
        {
          v15 = &p_eventSinks->_parray[p_eventSinks->_celem++];
          if ( v15 )
            v15->_dwCookie = v12;
        }
      }
    }
  }
  else
  {
    Error = 0;
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v6);
  return (unsigned int)Error;
}
