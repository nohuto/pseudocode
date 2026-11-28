/*
 * XREFs of ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x1802A8014
 * Callers:
 *     ?s_ProcessEvent@CWcmListener@@KAKPEAX@Z @ 0x1802AA7C0 (-s_ProcessEvent@CWcmListener@@KAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18005A090 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ?erase@?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@@Z @ 0x1802AA5B0 (-erase@-$list@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA-AV-$_List_.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CWcmListener::_FireQueuedEvents(CWcmListener *this)
{
  bool v2; // di
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // [rsp+20h] [rbp-50h] BYREF
  _RTL_CRITICAL_SECTION *v6; // [rsp+28h] [rbp-48h] BYREF
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-30h]
  _BYTE v10[8]; // [rsp+48h] [rbp-28h] BYREF
  __int128 v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h]

  v9 = -2LL;
  while ( WaitForSingleObject(*((HANDLE *)this + 27), 0) == 258 )
  {
    v2 = 0;
    v11 = 0uLL;
    v12 = 0LL;
    Microsoft::WRL::Wrappers::CriticalSection::Lock(&v7, (_RTL_CRITICAL_SECTION *)((char *)this + 144));
    if ( *((_QWORD *)this + 26) )
    {
      v2 = *((_BYTE *)this + 224) == 0;
      v3 = **((_QWORD **)this + 25);
      v11 = *(_OWORD *)(v3 + 16);
      v12 = *(_QWORD *)(v3 + 32);
      std::list<WCM_LISTENER_EVENT>::erase((char *)this + 200, v10, **((_QWORD **)this + 25));
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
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
          v4 = *((_QWORD *)this + 2);
          v8 = v4;
          if ( v4 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
          v5 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
          (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v4)(v4, &GUID_95041fd1_6d05_466c_8ee5_fc94a4ada73e, &v5);
          if ( v5 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, HIDWORD(v12));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
          v8 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
          break;
      }
    }
    else
    {
      Microsoft::WRL::Wrappers::CriticalSection::Lock(&v6, (_RTL_CRITICAL_SECTION *)((char *)this + 144));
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
