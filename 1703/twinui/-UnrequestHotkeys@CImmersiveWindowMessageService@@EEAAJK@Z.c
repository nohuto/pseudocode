/*
 * XREFs of ?UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x18003E9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?Unregister@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x18003F210 (-Unregister@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::UnrequestHotkeys(
        CImmersiveWindowMessageService *this,
        unsigned int dwCookie)
{
  unsigned __int64 v4; // rbp
  HRESULT CurrentApartmentId; // ebx
  void *LockSemaphore; // rsi
  char *v7; // r14
  _DWORD *OwningThread; // rax
  HRESULT (__fastcall *GetSite)(IObjectWithSite *, const _GUID *const, void **); // rax
  HRESULT v10; // eax
  unsigned int v11; // edi
  char *v13; // r8
  int v14; // r12d
  bool v15; // al
  void *v16; // r8
  int v17; // ecx
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+58h] [rbp+10h] BYREF

  v4 = (unsigned __int64)&this->_rgPublish & -(__int64)(this != (CImmersiveWindowMessageService *)80);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId < 0 )
    goto LABEL_27;
  if ( pdwAptId != *(_DWORD *)(v4 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
  else
LABEL_27:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  if ( *(_QWORD *)&this->_cs.LockCount )
  {
    LockSemaphore = this->_cs.LockSemaphore;
    if ( LockSemaphore )
    {
      v7 = (char *)LockSemaphore - 1;
      do
      {
        OwningThread = this->_cs.OwningThread;
        if ( OwningThread[2 * (_QWORD)LockSemaphore - 2] == dwCookie )
        {
          v13 = (char *)this->_cs.LockSemaphore;
          v14 = OwningThread[2 * (_QWORD)LockSemaphore - 1];
          if ( v7 < v13 )
          {
            if ( v7 != v13 - 1 )
              memmove(
                (char *)this->_cs.OwningThread + 8 * (_QWORD)LockSemaphore - 8,
                (char *)this->_cs.OwningThread + 8 * (_QWORD)LockSemaphore,
                8 * (v13 - v7) - 8);
            --this->_cs.LockSemaphore;
          }
          v15 = 0;
          v16 = 0LL;
          do
          {
            if ( v16 >= this->_cs.LockSemaphore )
              break;
            v17 = *((_DWORD *)this->_cs.OwningThread + 2 * (_QWORD)v16 + 1);
            v16 = (char *)v16 + 1;
            v15 = v17 == v14;
          }
          while ( v17 != v14 );
          if ( !v15 )
            UnregisterHotKey(*(HWND *)&this->_cs.LockCount, v14);
        }
        --v7;
        LockSemaphore = (char *)LockSemaphore - 1;
      }
      while ( LockSemaphore );
    }
  }
  GetSite = this->GetSite;
  if ( (char *)GetSite == (char *)CImmersiveWindowMessageService::Unregister )
    v10 = CImmersiveWindowMessageService::Unregister(this, dwCookie);
  else
    v10 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, _QWORD))GetSite)(this, dwCookie);
  v11 = v10;
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return v11;
}
