/*
 * XREFs of ??1CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016C6A4
 * Callers:
 *     ??_GCConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E3F24 (--_GCConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017854 (-WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CConnectivityHeartBeat::~CConnectivityHeartBeat(
        Microsoft::Diagnostics::CConnectivityHeartBeat *this)
{
  ULONGLONG TickCount64; // rax

  TickCount64 = GetTickCount64();
  if ( *((_DWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 8) == 1 )
      *((_DWORD *)this + 10) += (TickCount64 - *((_QWORD *)this + 2)) / 0x3E8;
  }
  else
  {
    *((_DWORD *)this + 9) += (TickCount64 - *((_QWORD *)this + 2)) / 0x3E8;
  }
  Microsoft::Diagnostics::CConnectivityHeartBeat::WriteCurrentStateToRegistry(this);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CConnectivityHeartBeat *)((char *)this + 48));
}
