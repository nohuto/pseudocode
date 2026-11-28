/*
 * XREFs of ?s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z @ 0x1800CC130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?SetSelectedView@CDisplayDataSingleton@@UEAAXH@Z @ 0x1800C6A20 (-SetSelectedView@CDisplayDataSingleton@@UEAAXH@Z.c)
 *     ?_CloseDisplayDataObject@CDisplayDataSingleton@@AEAAXPEAVCDisplayData@@@Z @ 0x1800C966C (-_CloseDisplayDataObject@CDisplayDataSingleton@@AEAAXPEAVCDisplayData@@@Z.c)
 *     ?_CreateDisplayDataObject@CDisplayDataSingleton@@AEAAJPEAPEAVCDisplayData@@@Z @ 0x1800C990C (-_CreateDisplayDataObject@CDisplayDataSingleton@@AEAAJPEAPEAVCDisplayData@@@Z.c)
 *     ?LoadDataEx@CDisplayData@@QEAAJPEA_N@Z @ 0x1800D5748 (-LoadDataEx@CDisplayData@@QEAAJPEA_N@Z.c)
 *     ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800D8C9C (-_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDisplayDataSingleton::s_AsyncLoadDataThread(void *a1)
{
  int v1; // eax
  int v2; // esi
  CDisplayData *v3; // rbx
  int v4; // edi
  _RTL_CRITICAL_SECTION *v6[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v7[4]; // [rsp+30h] [rbp-20h] BYREF
  bool v8; // [rsp+88h] [rbp+38h] BYREF
  struct CDisplayData *v9; // [rsp+90h] [rbp+40h] BYREF
  struct CDisplayData *v10; // [rsp+98h] [rbp+48h] BYREF

  v6[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  if ( CoInitializeEx(0LL, 2u) < 0 )
    return 0LL;
  v8 = 0;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v1 = CDisplayDataSingleton::_CreateDisplayDataObject((CDisplayDataSingleton *)&g_DisplayDataSingleton, &v9);
  v2 = 1;
  v3 = v9;
  if ( v1 < 0 )
    goto LABEL_14;
  while ( 1 )
  {
    v4 = CDisplayData::LoadDataEx(v3, &v8);
    DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)v6);
    if ( v2 >= dword_1803A1BDC )
      break;
    v4 = 0;
    v2 = dword_1803A1BDC;
LABEL_6:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v6);
    if ( v4 < 0 )
      goto LABEL_14;
  }
  if ( v4 < 0 )
    goto LABEL_6;
  dword_1803A1BDC = 0;
  if ( byte_1803A1BD0 )
  {
    CDisplayDataSingleton::_CloseDisplayDataObject((CDisplayDataSingleton *)&g_DisplayDataSingleton, qword_1803A1BC8);
    if ( qword_1803A1BC8 != v3 )
    {
      v10 = v3;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
      v10 = qword_1803A1BC8;
      qword_1803A1BC8 = v3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    byte_1803A1B78 = 1;
  }
  else
  {
    CDisplayDataSingleton::_CloseDisplayDataObject((CDisplayDataSingleton *)&g_DisplayDataSingleton, v3);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v6);
LABEL_14:
  if ( byte_1803A1B78 )
  {
    if ( v8 )
    {
      v7[1] = 0LL;
      v7[2] = 0LL;
      v7[0] = 0x100000018LL;
      CDisplayData::_FireEvent(v3, (struct DISPLAYSETTINGEVENTARGS *)v7);
    }
    CDisplayDataSingleton::SetSelectedView((CDisplayDataSingleton *)&g_DisplayDataSingleton, dword_1803A1BD4);
  }
  CoUninitialize();
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return 0LL;
}
