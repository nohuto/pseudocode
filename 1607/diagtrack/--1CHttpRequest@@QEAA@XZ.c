/*
 * XREFs of ??1CHttpRequest@@QEAA@XZ @ 0x18000FAF0
 * Callers:
 *     ??_GCHttpRequest@@QEAAPEAXI@Z @ 0x18000FAC4 (--_GCHttpRequest@@QEAAPEAXI@Z.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     _Microsoft::Diagnostics::CSettingsManager::RegisterPushNotificationChannelWithOneSettings_::_1_::dtor$11 @ 0x1800A6BE6 (_Microsoft--Diagnostics--CSettingsManager--RegisterPushNotificationChannelWithOneSe_ea_1800A6BE6.c)
 * Callees:
 *     ?FreeDataBuffer@CHttpRequest@@QEAAJXZ @ 0x180010120 (-FreeDataBuffer@CHttpRequest@@QEAAJXZ.c)
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x180010228 (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ??1CLock@@QEAA@XZ @ 0x1800114A8 (--1CLock@@QEAA@XZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800118C0 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CHttpRequest::~CHttpRequest(CHttpRequest *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx

  if ( *((_QWORD *)this + 4) )
    CHttpRequest::AbortRequest(this);
  memset((char *)this + 328, 0, 0x208uLL);
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 4) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 6) = 0LL;
  }
  CHttpRequest::FreeDataBuffer(this);
  v5 = *((_QWORD *)this + 112);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    *((_QWORD *)this + 112) = 0LL;
  }
  CString::UnInitialize((CHttpRequest *)((char *)this + 936), 1);
  CString::UnInitialize((CHttpRequest *)((char *)this + 920), 1);
  CString::UnInitialize((CHttpRequest *)((char *)this + 312), 1);
  CString::UnInitialize((CHttpRequest *)((char *)this + 264), 1);
  CLock::~CLock((CHttpRequest *)((char *)this + 200));
  CLock::~CLock((CHttpRequest *)((char *)this + 136));
  CLock::~CLock((CHttpRequest *)((char *)this + 72));
}
