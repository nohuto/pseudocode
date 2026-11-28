/*
 * XREFs of ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x1804E9B9C
 * Callers:
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x1804E5400 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 *     ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x1804E5570 (-Disconnect@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?WriteSqmAction@CPlayToCharmSession@@UEAAJW4DEVICES_CHARM_ACTION@@@Z @ 0x1804E80E0 (-WriteSqmAction@CPlayToCharmSession@@UEAAJW4DEVICES_CHARM_ACTION@@@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x1804E98F4 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 * Callees:
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800F30C8 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1802B96C4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

__int64 __fastcall CPlayToCharmSession::_WriteSqmSelectAction(__int64 a1, unsigned int a2, char a3)
{
  _QWORD *v3; // rbx
  char v7; // bp
  const char *v8; // rsi
  const WCHAR **v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  const WCHAR *v12; // rdx
  __int64 v14; // [rsp+90h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+A8h] [rbp+20h] BYREF

  v3 = (_QWORD *)(a1 + 160);
  v7 = 0;
  v8 = 0LL;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)(a1 + 160)) )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           v9,
           (const WCHAR *)L"Local",
           -1) == 2 )
    {
      v7 = 1;
      v8 = L"Local";
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 312);
      v7 = 0;
      if ( v10 && (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 72LL))(v10, *v3, &v14) >= 0 )
        v8 = (const char *)(v14 + 3920);
    }
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 272, (__int64)&v15);
  v11 = *(_DWORD *)(a1 + 248);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  v12 = &pszDefault;
  if ( v8 )
    v12 = (const WCHAR *)v8;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _BYTE, char, _BYTE, _BYTE, char, const WCHAR *))(**(_QWORD **)(a1 + 96) + 120LL))(
           *(_QWORD *)(a1 + 96),
           a2,
           v11,
           ((unsigned __int8)*(_DWORD *)(a1 + 128) >> 3) & 1,
           *(_DWORD *)(a1 + 128) & 7,
           *(_BYTE *)(a1 + 104),
           v7,
           *(_BYTE *)(a1 + 105),
           0,
           a3,
           v12);
}
