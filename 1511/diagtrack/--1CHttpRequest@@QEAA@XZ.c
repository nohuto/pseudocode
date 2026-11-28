/*
 * XREFs of ??1CHttpRequest@@QEAA@XZ @ 0x180079B10
 * Callers:
 *     ??_GCHttpRequest@@QEAAPEAXI@Z @ 0x180079AD8 (--_GCHttpRequest@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18002AA28 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ??1CLock@@QEAA@XZ @ 0x180079C18 (--1CLock@@QEAA@XZ.c)
 *     ?FreeDataBuffer@CHttpRequest@@QEAAJXZ @ 0x180079C54 (-FreeDataBuffer@CHttpRequest@@QEAAJXZ.c)
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x180079C98 (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CHttpRequest::~CHttpRequest(void **this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rsi

  if ( this[4] )
    CHttpRequest::AbortRequest((CHttpRequest *)this);
  memset(this + 41, 0, 0x208uLL);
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
  v5 = this[111];
  if ( v5 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(this[111]);
    this[111] = 0LL;
  }
  CString::UnInitialize(this + 116, 1);
  CString::UnInitialize(this + 114, 1);
  CString::UnInitialize(this + 39, 1);
  CString::UnInitialize(this + 33, 1);
  CLock::~CLock((CLock *)(this + 25));
  CLock::~CLock((CLock *)(this + 17));
  CLock::~CLock((CLock *)(this + 9));
}
