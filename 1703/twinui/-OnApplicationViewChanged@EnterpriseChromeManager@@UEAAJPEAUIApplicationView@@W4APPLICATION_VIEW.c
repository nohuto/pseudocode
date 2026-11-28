/*
 * XREFs of ?OnApplicationViewChanged@EnterpriseChromeManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1802565F0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager::OnApplicationViewChanged(
        EnterpriseChromeManager *this,
        IApplicationView *view,
        APPLICATION_VIEW_CHANGE change,
        IUnknown *eventArgs)
{
  unsigned __int64 v7; // rsi
  HRESULT CurrentApartmentId; // edi
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+70h] [rbp+18h] BYREF

  v7 = (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(this != (EnterpriseChromeManager *)16);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v7 + 0x2C)) || *(_DWORD *)(v7 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId >= 0 && pdwAptId != *(_DWORD *)(v7 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v7) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  v9 = change - 2;
  if ( v9 )
  {
    v10 = v9 - 5;
    if ( v10 )
    {
      v11 = v10 - 2;
      if ( v11 )
      {
        v12 = v11 - 9;
        if ( v12 )
        {
          if ( v12 == 1 )
            (*(void (__fastcall **)(HWINEVENTHOOK__ *, IApplicationView *))(*(_QWORD *)this->m_eventHooks[2] + 80LL))(
              this->m_eventHooks[2],
              view);
        }
        else
        {
          (*(void (__fastcall **)(HWINEVENTHOOK__ *, IApplicationView *))(*(_QWORD *)this->m_eventHooks[2] + 64LL))(
            this->m_eventHooks[2],
            view);
        }
      }
      else
      {
        (*(void (__fastcall **)(HWINEVENTHOOK__ *, IApplicationView *))(*(_QWORD *)this->m_eventHooks[2] + 56LL))(
          this->m_eventHooks[2],
          view);
      }
    }
    else
    {
      (*(void (__fastcall **)(HWINEVENTHOOK__ *, IApplicationView *))(*(_QWORD *)this->m_eventHooks[2] + 48LL))(
        this->m_eventHooks[2],
        view);
    }
  }
  else
  {
    (*(void (__fastcall **)(HWINEVENTHOOK__ *, IApplicationView *))(*(_QWORD *)this->m_eventHooks[2] + 72LL))(
      this->m_eventHooks[2],
      view);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v7);
  return 0LL;
}
