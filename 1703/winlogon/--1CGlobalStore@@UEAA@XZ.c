/*
 * XREFs of ??1CGlobalStore@@UEAA@XZ @ 0x14000FF70
 * Callers:
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x14000F780 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400103A4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     NotifyUnloadConfiguration @ 0x140026610 (NotifyUnloadConfiguration.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 */

void __fastcall CGlobalStore::~CGlobalStore(CGlobalStore *this)
{
  HKEY v2; // rcx
  int v3; // ebx
  ULONG v4; // edx
  void *v5; // rcx
  NTSTATUS v6; // esi
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  bool v10; // zf
  NTSTATUS ProtocolStatus; // [rsp+40h] [rbp-30h] BYREF
  PVOID Buffer; // [rsp+48h] [rbp-28h] BYREF
  ULONG ReturnBufferLength; // [rsp+50h] [rbp-20h] BYREF
  _DWORD ProtocolSubmitBuffer[4]; // [rsp+58h] [rbp-18h] BYREF

  *(_QWORD *)this = &CGlobalStore::`vftable';
  v2 = (HKEY)*((_QWORD *)this + 15);
  if ( v2 )
  {
    RegCloseKey(v2);
    *((_QWORD *)this + 15) = 0LL;
  }
  v3 = *((_DWORD *)this + 23);
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 21);
    v5 = (void *)*((_QWORD *)this + 8);
    Buffer = 0LL;
    ProtocolStatus = 0;
    ProtocolSubmitBuffer[2] = 1;
    ProtocolSubmitBuffer[0] = 12;
    ProtocolSubmitBuffer[1] = v3;
    v6 = LsaCallAuthenticationPackage(v5, v4, ProtocolSubmitBuffer, 0xCu, &Buffer, &ReturnBufferLength, &ProtocolStatus);
    if ( Buffer )
      LsaFreeReturnBuffer(Buffer);
    if ( v6 >= 0 )
      *((_DWORD *)this + 23) = v3;
  }
  v7 = (void *)*((_QWORD *)this + 8);
  if ( v7 )
  {
    LsaDeregisterLogonProcess(v7);
    *((_QWORD *)this + 8) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 9);
  if ( v8 )
    CloseHandle(v8);
  CGlobalStore::FreeCredentials(this);
  if ( *((_QWORD *)this + 16) )
  {
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
    NotifyUnloadConfiguration((char *)this + 128);
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  }
  v9 = (void *)*((_QWORD *)this + 31);
  if ( v9 )
  {
    DeregisterEventSource(v9);
    *((_QWORD *)this + 31) = 0LL;
  }
  v10 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v10 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
