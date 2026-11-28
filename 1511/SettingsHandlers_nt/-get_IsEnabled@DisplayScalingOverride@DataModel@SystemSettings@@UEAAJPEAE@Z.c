/*
 * XREFs of ?get_IsEnabled@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D1590
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_Initialize@DisplayScalingOverride@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800D0D80 (-_Initialize@DisplayScalingOverride@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayScalingOverride::get_IsEnabled(
        SystemSettings::DataModel::DisplayScalingOverride *this,
        unsigned __int8 *a2)
{
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  bool v6; // al
  unsigned __int8 v7; // si
  bool v8; // al
  bool v9; // al
  bool v10; // al
  _RTL_CRITICAL_SECTION *v12; // [rsp+50h] [rbp+8h] BYREF

  DisplayDataSingletonBase::Lock(*((_QWORD *)this + 35), (__int64)&v12);
  SystemSettings::DataModel::DisplayScalingOverride::_Initialize(this, 0);
  _m_prefetchw((char *)this + 264);
  v4 = *((_DWORD *)this + 66);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 66, v4, v4);
  }
  while ( v5 != v4 );
  v6 = v4 == 0;
  *a2 = v6;
  v7 = 1;
  v8 = v6 && (unsigned __int64)((__int64)(*((_QWORD *)this + 31) - *((_QWORD *)this + 30)) >> 3) > 1;
  *a2 = v8;
  v9 = v8 && (!GetSystemMetrics(4096) || !GetSystemMetrics(8198));
  *a2 = v9;
  v10 = v9 && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 72LL))(*((_QWORD *)this + 35));
  *a2 = v10;
  if ( !v10
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 56LL))(*((_QWORD *)this + 35))
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 48LL))(*((_QWORD *)this + 35)) )
  {
    v7 = 0;
  }
  *a2 = v7;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  return 0LL;
}
