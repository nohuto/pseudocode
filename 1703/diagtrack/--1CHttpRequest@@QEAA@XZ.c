/*
 * XREFs of ??1CHttpRequest@@QEAA@XZ @ 0x18001D6BC
 * Callers:
 *     ??_GCHttpRequest@@QEAAPEAXI@Z @ 0x18001D7B8 (--_GCHttpRequest@@QEAAPEAXI@Z.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18002BACC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     _Microsoft::Diagnostics::CSettingsManager::RegisterPushNotificationChannelWithOneSettings_::_1_::dtor$11 @ 0x18008DDD7 (_Microsoft--Diagnostics--CSettingsManager--RegisterPushNotificationChannelWithOneSe_ea_18008DDD7.c)
 * Callees:
 *     ?FreeDataBuffer@CHttpRequest@@QEAAJXZ @ 0x18001C720 (-FreeDataBuffer@CHttpRequest@@QEAAJXZ.c)
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x18001C838 (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ??1CLock@@QEAA@XZ @ 0x18001D978 (--1CLock@@QEAA@XZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18001DC60 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CHttpRequest::~CHttpRequest(HANDLE *this)
{
  HANDLE v2; // rcx
  HANDLE v3; // rcx
  HANDLE v4; // rcx
  HANDLE v5; // rcx

  if ( this[4] )
    CHttpRequest::AbortRequest(this);
  memset(this + 43, 0, 0x208uLL);
  v2 = this[3];
  if ( v2 )
  {
    CloseHandle(v2);
    this[3] = 0LL;
  }
  v3 = this[4];
  if ( v3 )
  {
    CloseHandle(v3);
    this[4] = 0LL;
  }
  v4 = this[6];
  if ( v4 )
  {
    CloseHandle(v4);
    this[6] = 0LL;
  }
  CHttpRequest::FreeDataBuffer((CHttpRequest *)this);
  v5 = this[114];
  if ( v5 )
  {
    (*(void (__fastcall **)(HANDLE))(*(_QWORD *)v5 + 16LL))(v5);
    this[114] = 0LL;
  }
  CString::UnInitialize((CString *)(this + 119), 1);
  CString::UnInitialize((CString *)(this + 117), 1);
  CString::UnInitialize((CString *)(this + 41), 1);
  CString::UnInitialize((CString *)(this + 33), 1);
  CLock::~CLock((CLock *)(this + 25));
  CLock::~CLock((CLock *)(this + 17));
  CLock::~CLock((CLock *)(this + 9));
}
