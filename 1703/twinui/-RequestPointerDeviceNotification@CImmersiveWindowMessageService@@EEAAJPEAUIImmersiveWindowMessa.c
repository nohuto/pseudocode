/*
 * XREFs of ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z @ 0x18003EE30
 * Callers:
 *     ?SubscribeToServices@CEdgeUiDeviceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800ADD30 (-SubscribeToServices@CEdgeUiDeviceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003F020 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800ACF44 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1800ACF70 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18049A250 (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::RequestPointerDeviceNotification(
        CImmersiveWindowMessageService *this,
        IImmersiveWindowMessageNotification *pNotification,
        const IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE notificationType,
        unsigned int *pdwCookie)
{
  unsigned __int64 v8; // r14
  HRESULT CurrentApartmentId; // ebx
  unsigned __int64 v10; // r8
  HRESULT (__fastcall *SetSite)(IObjectWithSite *, IUnknown *); // rax
  HRESULT v12; // eax
  int v13; // edi
  int v15; // eax
  unsigned __int64 v16; // r8
  unsigned int *parray; // rcx
  bool v18; // sf
  unsigned __int64 celem; // rax
  unsigned int *v20; // rdx
  unsigned int *v21; // rdx
  CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int> > msgs; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int pdwAptId; // [rsp+90h] [rbp+40h] BYREF

  v8 = (unsigned __int64)&this->_rgPublish & -(__int64)(this != (CImmersiveWindowMessageService *)80);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v8 + 0x2C)) || *(_DWORD *)(v8 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId < 0 )
    goto LABEL_18;
  if ( pdwAptId != *(_DWORD *)(v8 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v8) ? 0x8001010E : 0;
  else
LABEL_18:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  if ( notificationType != PDNT_DEVICECHANGE )
  {
    memset(&msgs, 0, sizeof(msgs));
    v15 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
            &msgs,
            1uLL,
            v10);
    parray = msgs._parray;
    v18 = v15 < 0;
    celem = msgs._celem;
    if ( !v18 )
    {
      celem = msgs._celem + 1;
      msgs._celem = celem;
      v20 = &msgs._parray[celem - 1];
      if ( v20 )
        *v20 = 570;
    }
    if ( celem == msgs._celemCapacity )
    {
      if ( CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
             &msgs,
             celem + 1,
             v16) < 0 )
      {
LABEL_28:
        v13 = CImmersiveWindowMessageService::RegisterMsgArray(
                (CImmersiveWindowMessageService *)((char *)this - 80),
                &msgs,
                pNotification,
                pdwCookie);
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&msgs);
        goto LABEL_7;
      }
      celem = msgs._celem;
      parray = msgs._parray;
    }
    msgs._celem = celem + 1;
    v21 = &parray[celem];
    if ( v21 )
      *v21 = 569;
    goto LABEL_28;
  }
  SetSite = this->SetSite;
  if ( (char *)SetSite == (char *)CImmersiveWindowMessageService::Register )
    v12 = CImmersiveWindowMessageService::Register(this, 0x238u, pNotification, pdwCookie);
  else
    v12 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, IImmersiveWindowMessageNotification *, unsigned int *))SetSite)(
            this,
            568LL,
            pNotification,
            pdwCookie);
  v13 = v12;
LABEL_7:
  if ( v13 >= 0 && !LOBYTE(this->_rgHotkeys._parrayT) )
    LOBYTE(this->_rgHotkeys._parrayT) = RegisterPointerDeviceNotifications(*(HWND *)&this->_cs.LockCount, 1);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
  return (unsigned int)v13;
}
