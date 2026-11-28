/*
 * XREFs of ?UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x18049A4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::UnrequestWTSSessionNotification(
        CImmersiveWindowMessageService *this,
        unsigned int dwCookie)
{
  unsigned __int64 v4; // rsi
  HRESULT CurrentApartmentId; // ebx
  unsigned __int64 celem; // rcx
  _DWORD *v7; // rdx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rdx
  unsigned int v10; // edi
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+40h] [rbp+8h] BYREF

  v4 = (unsigned __int64)&this->_rgPublish & -(__int64)(this != (CImmersiveWindowMessageService *)80);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId < 0 )
    goto LABEL_7;
  if ( pdwAptId != *(_DWORD *)(v4 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
  else
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  if ( *(_QWORD *)&this->_cs.LockCount )
  {
    celem = this->_eventSinks._spaSinks._celem;
    if ( celem )
    {
      v7 = (_DWORD *)this->_eventSinks._spaSinks._parray + celem - 1;
      while ( *v7 != dwCookie )
      {
        --v7;
        if ( !--celem )
          goto LABEL_19;
      }
      v8 = this->_eventSinks._spaSinks._celem;
      v9 = celem - 1;
      if ( celem - 1 < v8 )
      {
        if ( v9 != v8 - 1 )
          memmove(
            (char *)this->_eventSinks._spaSinks._parray + 4 * v9,
            (char *)this->_eventSinks._spaSinks._parray + 4 * v9 + 4,
            4 * (v8 - v9) - 4);
        --this->_eventSinks._spaSinks._celem;
      }
    }
LABEL_19:
    if ( !this->_eventSinks._spaSinks._celem )
      WTSUnRegisterSessionNotification(*(HWND *)&this->_cs.LockCount);
  }
  v10 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, _QWORD))this->GetSite)(this, dwCookie);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return v10;
}
