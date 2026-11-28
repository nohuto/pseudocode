/*
 * XREFs of ??1CGlobalStore@@UEAA@XZ @ 0x140005834
 * Callers:
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x140004E00 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 * Callees:
 *     NotifyUnloadConfiguration @ 0x140003D10 (NotifyUnloadConfiguration.c)
 *     ?SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z @ 0x14000571C (-SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140005C70 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 */

void __fastcall CGlobalStore::~CGlobalStore(CGlobalStore *this)
{
  HKEY v2; // rcx
  int v3; // r8d
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  bool v7; // zf

  *(_QWORD *)this = &CGlobalStore::`vftable';
  v2 = (HKEY)*((_QWORD *)this + 15);
  if ( v2 )
  {
    RegCloseKey(v2);
    *((_QWORD *)this + 15) = 0LL;
  }
  v3 = *((_DWORD *)this + 23);
  if ( v3 )
    CGlobalStore::SetMsv10ProcessOptions(this, 1u, v3);
  v4 = (void *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    LsaDeregisterLogonProcess(v4);
    *((_QWORD *)this + 8) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 9);
  if ( v5 )
    CloseHandle(v5);
  CGlobalStore::FreeCredentials(this);
  if ( *((_QWORD *)this + 16) )
  {
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
    NotifyUnloadConfiguration((void **)this + 16);
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  }
  v6 = (void *)*((_QWORD *)this + 31);
  if ( v6 )
  {
    DeregisterEventSource(v6);
    *((_QWORD *)this + 31) = 0LL;
  }
  v7 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v7 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
