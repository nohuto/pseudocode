/*
 * XREFs of ?s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z @ 0x1800C7A90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?EnsureSelectedViewIsValid@CDisplayDataSingleton@@QEAAXXZ @ 0x1800BCE64 (-EnsureSelectedViewIsValid@CDisplayDataSingleton@@QEAAXXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_CloseDisplayDataObject@CDisplayDataSingleton@@AEAAXPEAVCDisplayData@@@Z @ 0x1800C50D8 (-_CloseDisplayDataObject@CDisplayDataSingleton@@AEAAXPEAVCDisplayData@@@Z.c)
 *     ?_CreateDisplayDataObject@CDisplayDataSingleton@@AEAAJPEAPEAVCDisplayData@@@Z @ 0x1800C5260 (-_CreateDisplayDataObject@CDisplayDataSingleton@@AEAAJPEAPEAVCDisplayData@@@Z.c)
 *     ?_Destroy@?$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@std@@IEAAXPEAUIcmMonitorInfo@CDisplayDataSingleton@@0@Z @ 0x1800C5614 (-_Destroy@-$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V-$allocator@UIcmMonitorInfo@CDisplayD.c)
 *     ?LoadDataEx@CDisplayData@@QEAAJPEA_N@Z @ 0x1800DAB28 (-LoadDataEx@CDisplayData@@QEAAJPEA_N@Z.c)
 *     ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800DDF9C (-_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDisplayDataSingleton::s_AsyncLoadDataThread(void *a1)
{
  int v1; // eax
  int v2; // esi
  CDisplayData *v3; // rbx
  int v4; // edi
  __int64 v5; // rcx
  _RTL_CRITICAL_SECTION *v7[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v8[4]; // [rsp+30h] [rbp-20h] BYREF
  bool v9; // [rsp+88h] [rbp+38h] BYREF
  struct CDisplayData *v10; // [rsp+90h] [rbp+40h] BYREF
  struct CDisplayData *v11; // [rsp+98h] [rbp+48h] BYREF

  v7[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  if ( CoInitializeEx(0LL, 2u) < 0 )
    return 0LL;
  v9 = 0;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v1 = CDisplayDataSingleton::_CreateDisplayDataObject((CDisplayDataSingleton *)&g_DisplayDataSingleton, &v10);
  v2 = 1;
  v3 = v10;
  if ( v1 < 0 )
    goto LABEL_14;
  while ( 1 )
  {
    v4 = CDisplayData::LoadDataEx(v3, &v9);
    DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)v7);
    if ( v2 >= (int)qword_18044DA8C )
      break;
    v4 = 0;
    v2 = qword_18044DA8C;
LABEL_6:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v7);
    if ( v4 < 0 )
      goto LABEL_14;
  }
  if ( v4 < 0 )
    goto LABEL_6;
  LODWORD(qword_18044DA8C) = 0;
  if ( byte_18044DA80 )
  {
    std::vector<CDisplayDataSingleton::IcmMonitorInfo>::_Destroy(
      v5,
      (CDisplayDataSingleton::IcmMonitorInfo *)xmmword_18044DAE0,
      *((CDisplayDataSingleton::IcmMonitorInfo **)&xmmword_18044DAE0 + 1));
    *((_QWORD *)&xmmword_18044DAE0 + 1) = xmmword_18044DAE0;
    CDisplayDataSingleton::_CloseDisplayDataObject((CDisplayDataSingleton *)&g_DisplayDataSingleton, qword_18044DA78);
    if ( qword_18044DA78 != v3 )
    {
      v11 = v3;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
      v11 = qword_18044DA78;
      qword_18044DA78 = v3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
    byte_18044DA28 = 1;
    CDisplayDataSingleton::EnsureSelectedViewIsValid((CDisplayDataSingleton *)&g_DisplayDataSingleton);
  }
  else
  {
    CDisplayDataSingleton::_CloseDisplayDataObject((CDisplayDataSingleton *)&g_DisplayDataSingleton, v3);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v7);
LABEL_14:
  if ( byte_18044DA28 && v9 )
  {
    v8[1] = 0LL;
    v8[2] = 0LL;
    v8[0] = 0x100000018LL;
    CDisplayData::_FireEvent(v3, (struct DISPLAYSETTINGEVENTARGS *)v8);
  }
  CoUninitialize();
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return 0LL;
}
