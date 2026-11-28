/*
 * XREFs of ?_CreateFrames@CAllUpViewHost@@AEAAJXZ @ 0x180019CE0
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x18001A180 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800198BC (-_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180073840 (-IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     ?GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z @ 0x180074430 (-GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAllUpViewHost::_CreateFrames(CAllUpViewHost *this)
{
  CImmersiveMonitorManager *v1; // rbx
  __int64 (__fastcall *v3)(CImmersiveMonitorManager *__hidden, struct IObjectArray **); // rax
  int MonitorArray; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // edi
  CEnumerableObjectCollection *v8; // rbx
  int (*v9)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v10; // eax
  __int64 (__fastcall *v11)(CImmersiveMonitor *__hidden, int *); // rax
  int IsConnected; // eax
  int FrameForMonitor; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  int v21; // [rsp+60h] [rbp+28h] BYREF
  unsigned int v22; // [rsp+68h] [rbp+30h] BYREF
  CImmersiveMonitor *v23; // [rsp+70h] [rbp+38h] BYREF
  struct IObjectArray *v24; // [rsp+78h] [rbp+40h] BYREF

  v1 = (CImmersiveMonitorManager *)*((_QWORD *)this + 28);
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v24);
  v3 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *__hidden, struct IObjectArray **))(*(_QWORD *)v1 + 112LL);
  if ( v3 == CImmersiveMonitorManager::GetMonitorArray )
    MonitorArray = CImmersiveMonitorManager::GetMonitorArray(v1, &v24);
  else
    MonitorArray = v3(v1, &v24);
  v5 = MonitorArray;
  if ( MonitorArray < 0 )
  {
    v15 = (unsigned int)MonitorArray;
    v16 = 757LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)v15,
      v19);
    goto LABEL_16;
  }
  v6 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v24->lpVtbl->GetCount)(v24, &v22);
  v5 = v6;
  if ( v6 < 0 )
  {
    v15 = (unsigned int)v6;
    v16 = 760LL;
    goto LABEL_21;
  }
  v7 = 0;
  if ( v22 )
  {
    while ( 1 )
    {
      v23 = 0LL;
      v8 = (CEnumerableObjectCollection *)v24;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      v9 = *(int (**)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v8 + 32LL);
      v10 = v9 == CEnumerableObjectCollection::GetAt
          ? CEnumerableObjectCollection::GetAt(v8, v7, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&v23)
          : ((__int64 (__fastcall *)(CEnumerableObjectCollection *, _QWORD, GUID *, CImmersiveMonitor **))v9)(
              v8,
              v7,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &v23);
      v5 = v10;
      if ( v10 < 0 )
        break;
      v11 = *(__int64 (__fastcall **)(CImmersiveMonitor *__hidden, int *))(*(_QWORD *)v23 + 48LL);
      if ( v11 == CImmersiveMonitor::IsConnected )
        IsConnected = CImmersiveMonitor::IsConnected(v23, &v21);
      else
        IsConnected = v11(v23, &v21);
      if ( IsConnected >= 0 )
      {
        if ( v21 )
        {
          FrameForMonitor = CAllUpViewHost::_CreateFrameForMonitor(this, v23);
          v5 = FrameForMonitor;
          if ( FrameForMonitor < 0 )
          {
            v17 = (unsigned int)FrameForMonitor;
            v18 = 768LL;
            goto LABEL_25;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      if ( ++v7 >= v22 )
        goto LABEL_15;
    }
    v17 = (unsigned int)v10;
    v18 = 764LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)v17,
      v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  }
  else
  {
LABEL_15:
    v5 = 0;
  }
LABEL_16:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v24);
  return v5;
}
