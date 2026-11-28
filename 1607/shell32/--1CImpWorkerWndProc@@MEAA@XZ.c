/*
 * XREFs of ??1CImpWorkerWndProc@@MEAA@XZ @ 0x180410648
 * Callers:
 *     ??_GCSkyDriveNetworkStatesSSO@@EEAAPEAXI@Z @ 0x180065410 (--_GCSkyDriveNetworkStatesSSO@@EEAAPEAXI@Z.c)
 *     ??_GCImpWorkerWndProc@@MEAAPEAXI@Z @ 0x1804106A0 (--_GCImpWorkerWndProc@@MEAAPEAXI@Z.c)
 *     ??_ECOfflineMachinePage@@UEAAPEAXI@Z @ 0x180432F60 (--_ECOfflineMachinePage@@UEAAPEAXI@Z.c)
 *     ??_GCWakeFlow@@UEAAPEAXI@Z @ 0x180483FA0 (--_GCWakeFlow@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CImpWorkerWndProc::~CImpWorkerWndProc(CImpWorkerWndProc *this)
{
  bool v1; // zf
  void *v3; // rcx
  void *v4; // rcx

  v1 = *((_BYTE *)this + 16) == 0;
  *(_QWORD *)this = &CImpWorkerWndProc::`vftable';
  if ( !v1 )
  {
    v3 = (void *)*((_QWORD *)this + 4);
    if ( v3 )
    {
      CloseHandle(v3);
      *((_QWORD *)this + 4) = 0LL;
    }
    v4 = (void *)*((_QWORD *)this + 3);
    if ( v4 )
    {
      CloseHandle(v4);
      *((_QWORD *)this + 3) = 0LL;
    }
  }
}
