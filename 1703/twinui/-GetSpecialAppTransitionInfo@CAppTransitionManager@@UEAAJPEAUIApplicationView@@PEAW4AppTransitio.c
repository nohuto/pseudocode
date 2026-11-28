/*
 * XREFs of ?GetSpecialAppTransitionInfo@CAppTransitionManager@@UEAAJPEAUIApplicationView@@PEAW4AppTransitionTargetSpecialFlags@@@Z @ 0x1801B1650
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 */

__int64 __fastcall CAppTransitionManager::GetSpecialAppTransitionInfo(
        CAppTransitionManager *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pAppView,
        AppTransitionTargetSpecialFlags *pFlags)
{
  unsigned __int64 v6; // rsi
  HRESULT CurrentApartmentId; // ebx
  unsigned int v8; // edi
  IImmersiveMonitorManager *ptr; // r15
  unsigned __int64 v10; // rdi
  __int64 v11; // r14
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+50h] [rbp+8h] BYREF

  v6 = (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(this != (CAppTransitionManager *)72);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v6 + 0x2C)) || *(_DWORD *)(v6 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId < 0 )
    goto LABEL_7;
  if ( pdwAptId != *(_DWORD *)(v6 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v6) ? 0x8001010E : 0;
  else
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  *pFlags = None;
  if ( HIDWORD(this->_viewCollection.ptr_) )
  {
    ptr = this->_spMonitorManager.ptr_;
    v10 = 0LL;
    if ( ptr )
    {
      v11 = 0LL;
      while ( !(unsigned int)SHIsSameObject_4(
                               pAppView,
                               *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)(v11 + *(_QWORD *)&this->_dwApartmentId)) )
      {
        ++v10;
        v11 += 16LL;
        if ( v10 >= (unsigned __int64)ptr )
          goto LABEL_17;
      }
      *pFlags = *(AppTransitionTargetSpecialFlags *)(*(_QWORD *)&this->_dwApartmentId + 16 * v10 + 8);
    }
LABEL_17:
    v8 = 0;
  }
  else
  {
    v8 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x16Au,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      -2147019873);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v6);
  return v8;
}
