/*
 * XREFs of ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x18002CC6C
 * Callers:
 *     ?s_ProcessEvent@CWcmListener@@KAKPEAX@Z @ 0x18002C930 (-s_ProcessEvent@CWcmListener@@KAKPEAX@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?erase@?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@@Z @ 0x18002E95C (-erase@-$list@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA-AV-$_List_.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18002F028 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ?OnInterfaceArrival@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x18002F320 (-OnInterfaceArrival@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceChange@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x18002F490 (-OnInterfaceChange@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CWcmListener::_FireQueuedEvents(CWcmListener *this)
{
  bool v2; // bl
  __int64 v3; // rax
  SystemSettings::Environment::WcmClient *v4; // rbx
  void (__fastcall *v5)(SystemSettings::Environment::WcmClient *__hidden, const struct _GUID *); // rdi
  __int64 v6; // r14
  __int64 v7; // [rsp+20h] [rbp-50h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+28h] [rbp-48h] BYREF
  __int64 v9; // [rsp+30h] [rbp-40h]
  _RTL_CRITICAL_SECTION *v10[2]; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+48h] [rbp-28h] BYREF
  struct _GUID v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h]

  v10[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  while ( WaitForSingleObject(*((HANDLE *)this + 27), 0) == 258 )
  {
    v2 = 0;
    *(_QWORD *)&v12.Data1 = 0LL;
    *(_QWORD *)v12.Data4 = 0LL;
    v13 = 0LL;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
    v10[0] = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
    if ( *((_QWORD *)this + 26) )
    {
      v2 = *((_BYTE *)this + 224) == 0;
      v3 = **((_QWORD **)this + 25);
      v12 = *(struct _GUID *)(v3 + 16);
      v13 = *(_QWORD *)(v3 + 32);
      std::list<WCM_LISTENER_EVENT>::erase((char *)this + 200, v11, **((_QWORD **)this + 25));
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v10);
    if ( v2 )
    {
      if ( v12.Data1 == 1 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2));
      }
      else if ( v12.Data1 == 2 )
      {
        v4 = (SystemSettings::Environment::WcmClient *)*((_QWORD *)this + 2);
        v5 = *(void (__fastcall **)(SystemSettings::Environment::WcmClient *__hidden, const struct _GUID *))(*(_QWORD *)v4 + 32LL);
        if ( v5 != SystemSettings::Environment::WcmClient::OnInterfaceArrival )
          goto LABEL_27;
        SystemSettings::Environment::WcmClient::OnInterfaceArrival(
          *((SystemSettings::Environment::WcmClient **)this + 2),
          (const struct _GUID *)&v12.Data2);
      }
      else if ( v12.Data1 == 3 )
      {
        (*(void (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 2) + 40LL))(
          *((_QWORD *)this + 2),
          &v12.Data2);
      }
      else
      {
        if ( v12.Data1 != 4 )
        {
          if ( v12.Data1 == 5 )
          {
            v6 = *((_QWORD *)this + 2);
            v9 = v6;
            if ( v6 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
            v7 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
            (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v6)(
              v6,
              &GUID_95041fd1_6d05_466c_8ee5_fc94a4ada73e,
              &v7);
            if ( v7 )
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, HIDWORD(v13));
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
            v9 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          }
          continue;
        }
        v4 = (SystemSettings::Environment::WcmClient *)*((_QWORD *)this + 2);
        v5 = *(void (__fastcall **)(SystemSettings::Environment::WcmClient *__hidden, const struct _GUID *))(*(_QWORD *)v4 + 48LL);
        if ( (char *)v5 != (char *)SystemSettings::Environment::WcmClient::OnInterfaceChange )
        {
LABEL_27:
          v5(v4, (const struct _GUID *)&v12.Data2);
          continue;
        }
        SystemSettings::Environment::WcmClient::OnInterfaceChange(
          *((SystemSettings::Environment::WcmClient **)this + 2),
          (const struct _GUID *)&v12.Data2);
      }
    }
    else
    {
      Microsoft::WRL::Wrappers::CriticalSection::Lock(&v8, (char *)this + 144);
      if ( !*((_QWORD *)this + 26) )
      {
        *((_BYTE *)this + 225) = 0;
        SetEvent(*((HANDLE *)this + 27));
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
        return;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
    }
  }
}
