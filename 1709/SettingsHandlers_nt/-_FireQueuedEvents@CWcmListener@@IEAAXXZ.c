/*
 * XREFs of ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x18020650C
 * Callers:
 *     ?s_ProcessEvent@CWcmListener@@KAKPEAX@Z @ 0x180208B20 (-s_ProcessEvent@CWcmListener@@KAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?erase@?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@@Z @ 0x180208930 (-erase@-$list@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA-AV-$_List_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWcmListener::_FireQueuedEvents(CWcmListener *this)
{
  bool v2; // bl
  char v3; // bl
  __int64 v4; // rax
  _RTL_CRITICAL_SECTION *v5; // rbx
  _RTL_CRITICAL_SECTION *v6; // [rsp+20h] [rbp-40h] BYREF
  __int64 v7[2]; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v8[8]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h]

  v7[1] = -2LL;
  while ( WaitForSingleObject(*((HANDLE *)this + 27), 0) == 258 )
  {
    v2 = 0;
    v9 = 0uLL;
    v10 = 0LL;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
    v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
    if ( *((_QWORD *)this + 26) )
    {
      v3 = *((_BYTE *)this + 224);
      v4 = **((_QWORD **)this + 25);
      v9 = *(_OWORD *)(v4 + 16);
      v10 = *(_QWORD *)(v4 + 32);
      std::list<WCM_LISTENER_EVENT>::erase((char *)this + 200, v8, **((_QWORD **)this + 25));
      v2 = v3 == 0;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
    if ( v2 )
    {
      switch ( (_DWORD)v9 )
      {
        case 1:
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2));
          break;
        case 2:
          (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 32LL))(
            *((_QWORD *)this + 2),
            (char *)&v9 + 4);
          break;
        case 3:
          (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 40LL))(
            *((_QWORD *)this + 2),
            (char *)&v9 + 4);
          break;
        case 4:
          (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 48LL))(
            *((_QWORD *)this + 2),
            (char *)&v9 + 4);
          break;
        case 5:
          v5 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 2);
          v6 = v5;
          if ( v5 )
            ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v5->DebugInfo->CriticalSection)(v5);
          v7[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
          ((void (__fastcall *)(_RTL_CRITICAL_SECTION *, GUID *, __int64 *))v5->DebugInfo->Type)(
            v5,
            &GUID_95041fd1_6d05_466c_8ee5_fc94a4ada73e,
            v7);
          if ( v7[0] )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7[0] + 24LL))(v7[0], HIDWORD(v10));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
          ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v5->DebugInfo->ProcessLocksList.Flink)(v5);
          break;
      }
    }
    else
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
      v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
      if ( !*((_QWORD *)this + 26) )
      {
        *((_BYTE *)this + 225) = 0;
        SetEvent(*((HANDLE *)this + 27));
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
        return;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
    }
  }
}
