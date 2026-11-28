/*
 * XREFs of ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x18024A628
 * Callers:
 *     ?s_ProcessEvent@CWcmListener@@KAKPEAX@Z @ 0x18024CC80 (-s_ProcessEvent@CWcmListener@@KAKPEAX@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180013214 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?erase@?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@@Z @ 0x18024CA8C (-erase@-$list@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA-AV-$_List_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWcmListener::_FireQueuedEvents(CWcmListener *this)
{
  bool v2; // bl
  char v3; // bl
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // [rsp+20h] [rbp-50h] BYREF
  _RTL_CRITICAL_SECTION *v7; // [rsp+28h] [rbp-48h] BYREF
  _RTL_CRITICAL_SECTION *v8[2]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h]
  __int128 v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h]

  v8[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  while ( WaitForSingleObject(*((HANDLE *)this + 27), 0) == 258 )
  {
    v2 = 0;
    v11 = 0uLL;
    v12 = 0LL;
    Microsoft::WRL::Wrappers::CriticalSection::Lock(v8, (_RTL_CRITICAL_SECTION *)((char *)this + 144));
    if ( *((_QWORD *)this + 26) )
    {
      v3 = *((_BYTE *)this + 224);
      v4 = **((_QWORD **)this + 25);
      v11 = *(_OWORD *)(v4 + 16);
      v12 = *(_QWORD *)(v4 + 32);
      std::list<WCM_LISTENER_EVENT>::erase((char *)this + 200, v9, **((_QWORD **)this + 25));
      v2 = v3 == 0;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v8);
    if ( v2 )
    {
      switch ( (_DWORD)v11 )
      {
        case 1:
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2));
          break;
        case 2:
          (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 32LL))(
            *((_QWORD *)this + 2),
            (char *)&v11 + 4);
          break;
        case 3:
          (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 40LL))(
            *((_QWORD *)this + 2),
            (char *)&v11 + 4);
          break;
        case 4:
          (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 48LL))(
            *((_QWORD *)this + 2),
            (char *)&v11 + 4);
          break;
        case 5:
          v5 = *((_QWORD *)this + 2);
          v10 = v5;
          if ( v5 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
          v6 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
          (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v5)(v5, &GUID_95041fd1_6d05_466c_8ee5_fc94a4ada73e, &v6);
          if ( v6 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, HIDWORD(v12));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
          break;
      }
    }
    else
    {
      Microsoft::WRL::Wrappers::CriticalSection::Lock(&v7, (_RTL_CRITICAL_SECTION *)((char *)this + 144));
      if ( !*((_QWORD *)this + 26) )
      {
        *((_BYTE *)this + 225) = 0;
        SetEvent(*((HANDLE *)this + 27));
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
        return;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
    }
  }
}
