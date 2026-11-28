/*
 * XREFs of ??1CSession@@UEAA@XZ @ 0x14001D5E8
 * Callers:
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x14001BDC0 (--_ECSession@@UEAAPEAXI@Z.c)
 * Callees:
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 */

void __fastcall CSession::~CSession(CSession *this)
{
  bool v1; // zf
  HANDLE ProcessHeap; // rax
  void *v4; // rcx
  _TP_WAIT *v5; // rcx
  void *v6; // rcx
  _TP_WORK *v7; // rcx
  HDESK v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx

  v1 = *((_QWORD *)this + 13) == 0LL;
  *(_QWORD *)this = &CSession::`vftable';
  if ( !v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, *((LPVOID *)this + 13));
    *((_QWORD *)this + 13) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    TerminateJobObject(v4, 0x45Bu);
    CloseHandle(*((HANDLE *)this + 20));
    *((_QWORD *)this + 20) = 0LL;
  }
  v5 = (_TP_WAIT *)*((_QWORD *)this + 22);
  if ( v5 )
  {
    TpSetWait(v5, 0LL, 0LL);
    TpWaitForWait(*((PTP_WAIT *)this + 22), 1u);
    TpReleaseWait(*((PTP_WAIT *)this + 22));
  }
  v6 = (void *)*((_QWORD *)this + 23);
  if ( v6 )
  {
    ResetEvent(v6);
    CloseHandle(*((HANDLE *)this + 23));
  }
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v7 = (_TP_WORK *)*((_QWORD *)this + 24);
  if ( v7 )
  {
    TpWaitForWork(v7, 0);
    TpReleaseWork(*((PTP_WORK *)this + 24));
    *((_QWORD *)this + 24) = 0LL;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v8 = (HDESK)*((_QWORD *)this + 17);
  if ( v8 )
    CloseDesktop(v8);
  v9 = (void *)*((_QWORD *)this + 31);
  if ( v9 )
    CloseHandle(v9);
  v10 = (void *)*((_QWORD *)this + 34);
  if ( v10 )
  {
    ResetEvent(v10);
    CloseHandle(*((HANDLE *)this + 34));
  }
  v11 = (void *)*((_QWORD *)this + 36);
  if ( v11 )
    CloseHandle(v11);
  if ( *((_QWORD *)this + 37) )
    RtlUnsubscribeWnfNotificationWaitForCompletion();
  if ( *((_QWORD *)this + 29) )
    UHHeapFree((char *)this + 232);
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( *((_QWORD *)this + 38) )
    UHHeapFree((char *)this + 304);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v1 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v1 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
