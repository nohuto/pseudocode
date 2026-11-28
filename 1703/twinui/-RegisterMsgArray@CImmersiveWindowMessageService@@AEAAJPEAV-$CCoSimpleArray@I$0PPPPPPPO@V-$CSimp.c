/*
 * XREFs of ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18049A250
 * Callers:
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z @ 0x18003EE30 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Advise@?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QEAAJPEAUIImmersiveWindowMessageNotificationInternal@@PEAK@Z @ 0x180040058 (-Advise@-$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QEAAJPEAUIImmersiveWindow.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CMessageNotificationHolder@@SAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x18049A19C (-CreateInstance@CMessageNotificationHolder@@SAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayS.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::RegisterMsgArray(
        CImmersiveWindowMessageService *this,
        CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int> > *msgs,
        IImmersiveWindowMessageNotification *pNotification,
        unsigned int *pdwCookie)
{
  unsigned __int64 v8; // rdi
  HRESULT CurrentApartmentId; // ebx
  const _GUID *v10; // r8
  int Instance; // esi
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageNotificationInternal> spNotifyHolder; // [rsp+68h] [rbp+20h] BYREF

  v8 = (unsigned __int64)&this->CObjectWithThreadUseDetection & -(__int64)(this != 0LL);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v8 + 0x2C)) || *(_DWORD *)(v8 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId < 0 )
    goto LABEL_7;
  if ( pdwAptId != *(_DWORD *)(v8 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v8) ? 0x8001010E : 0;
  else
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  *pdwCookie = 0;
  spNotifyHolder.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotifyHolder);
  Instance = CMessageNotificationHolder::CreateInstance(msgs, pNotification, v10, (void **)&spNotifyHolder.ptr_);
  if ( Instance >= 0 )
    Instance = CEventSource<IImmersiveWindowMessageNotificationInternal>::Advise(
                 &this->_eventSinks,
                 spNotifyHolder.ptr_,
                 (__int64)pdwCookie);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotifyHolder);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
  return (unsigned int)Instance;
}
