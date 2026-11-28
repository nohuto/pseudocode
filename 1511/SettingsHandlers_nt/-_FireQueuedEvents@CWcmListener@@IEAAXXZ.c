/*
 * XREFs of ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x180235C80
 * Callers:
 *     ?s_ProcessEvent@CWcmListener@@KAKPEAX@Z @ 0x180238820 (-s_ProcessEvent@CWcmListener@@KAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180024EF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ?erase@?$list@U?$pair@QEBG_N@std@@V?$allocator@U?$pair@QEBG_N@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@@Z @ 0x180264B84 (-erase@-$list@U-$pair@QEBG_N@std@@V-$allocator@U-$pair@QEBG_N@std@@@2@@std@@QEAA-AV-$_List_itera.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CWcmListener::_FireQueuedEvents(CWcmListener *this)
{
  bool v2; // bl
  __int64 v3; // rax
  __int64 v4; // r14
  __int64 v5; // [rsp+20h] [rbp-50h] BYREF
  _RTL_CRITICAL_SECTION *v6; // [rsp+28h] [rbp-48h] BYREF
  __int64 v7; // [rsp+30h] [rbp-40h]
  _RTL_CRITICAL_SECTION *v8[2]; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v9[8]; // [rsp+48h] [rbp-28h] BYREF
  __int128 v10; // [rsp+50h] [rbp-20h] BYREF
  __int64 v11; // [rsp+60h] [rbp-10h]

  v8[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  while ( WaitForSingleObject(*((HANDLE *)this + 27), 0) == 258 )
  {
    v2 = 0;
    v10 = 0uLL;
    v11 = 0LL;
    Microsoft::WRL::Wrappers::CriticalSection::Lock(v8, (_RTL_CRITICAL_SECTION *)((char *)this + 144));
    if ( *((_QWORD *)this + 26) )
    {
      v2 = *((_BYTE *)this + 224) == 0;
      v3 = **((_QWORD **)this + 25);
      v10 = *(_OWORD *)(v3 + 16);
      v11 = *(_QWORD *)(v3 + 32);
      std::list<std::pair<unsigned short const * const,bool>>::erase((char *)this + 200, v9, **((_QWORD **)this + 25));
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v8);
    if ( v2 )
    {
      switch ( (_DWORD)v10 )
      {
        case 1:
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2));
          break;
        case 2:
          (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 32LL))(
            *((_QWORD *)this + 2),
            (char *)&v10 + 4);
          break;
        case 3:
          (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 40LL))(
            *((_QWORD *)this + 2),
            (char *)&v10 + 4);
          break;
        case 4:
          (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 48LL))(
            *((_QWORD *)this + 2),
            (char *)&v10 + 4);
          break;
        case 5:
          v4 = *((_QWORD *)this + 2);
          v7 = v4;
          if ( v4 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
          v5 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
          (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v4)(v4, &GUID_95041fd1_6d05_466c_8ee5_fc94a4ada73e, &v5);
          if ( v5 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, HIDWORD(v11));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
          v7 = 0LL;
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
