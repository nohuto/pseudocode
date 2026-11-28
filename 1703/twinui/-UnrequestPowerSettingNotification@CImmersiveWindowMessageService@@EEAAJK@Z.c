/*
 * XREFs of ?UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x18049A390
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::UnrequestPowerSettingNotification(
        CImmersiveWindowMessageService *this,
        unsigned int dwCookie)
{
  unsigned __int64 v4; // rbp
  HRESULT CurrentApartmentId; // ebx
  HWND__ *hwnd; // rsi
  __int64 v7; // rdx
  _DWORD *v8; // rcx
  HWND__ *v9; // r8
  unsigned __int64 v10; // rsi
  unsigned int v11; // edi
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
    hwnd = this->_hwnd;
    if ( hwnd )
    {
      v7 = *(_QWORD *)&this->_eventSinks._cNonNullSinks;
      v8 = (_DWORD *)(32LL * (_QWORD)hwnd + v7 - 32);
      while ( *v8 != dwCookie )
      {
        v8 -= 8;
        hwnd = (HWND__ *)((char *)hwnd - 1);
        if ( !hwnd )
          goto LABEL_19;
      }
      UnregisterPowerSettingNotification(*(HPOWERNOTIFY *)(32LL * (_QWORD)hwnd + v7 - 8));
      v9 = this->_hwnd;
      v10 = (unsigned __int64)hwnd - 1;
      if ( v10 < (unsigned __int64)v9 )
      {
        if ( (HWND__ *)v10 != (HWND__ *)((char *)v9 - 1) )
          memmove(
            (void *)(*(_QWORD *)&this->_eventSinks._cNonNullSinks + 32 * v10),
            (const void *)(*(_QWORD *)&this->_eventSinks._cNonNullSinks + 32 * v10 + 32),
            32 * ((_QWORD)v9 - v10) - 32);
        --this->_hwnd;
      }
    }
  }
LABEL_19:
  v11 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, _QWORD))this->GetSite)(this, dwCookie);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return v11;
}
