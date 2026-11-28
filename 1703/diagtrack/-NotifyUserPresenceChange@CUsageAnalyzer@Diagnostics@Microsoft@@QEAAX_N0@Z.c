/*
 * XREFs of ?NotifyUserPresenceChange@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180026A28
 * Callers:
 *     ?StaticPowerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x180017350 (-StaticPowerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 * Callees:
 *     ?RecordUpdate@ProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x1800138C4 (-RecordUpdate@ProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::NotifyUserPresenceChange(
        Microsoft::Diagnostics::CUsageAnalyzer *this,
        char a2,
        unsigned __int8 a3)
{
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  ULONGLONG TickCount64; // rsi
  _QWORD *v8; // r11
  _QWORD *v9; // rdi
  _QWORD *v10; // r11
  int v11; // eax

  _InterlockedExchange64((volatile __int64 *)this + 20, (a3 ^ 1) & 1 | (2 * GetTickCount64()));
  if ( *((_BYTE *)this + 304) )
  {
    v5 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 320);
    v6 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 320));
    if ( v6 )
      std::_Throw_C_error(v6);
    TickCount64 = GetTickCount64();
    v8 = (_QWORD *)*((_QWORD *)this + 51);
    v9 = v8;
    while ( 1 )
    {
      v10 = (_QWORD *)*v8;
      if ( v10 == v9 )
        break;
      Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord::RecordUpdate(
        (Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord *)(v10 + 4),
        a2 ^ 1,
        TickCount64);
    }
    v11 = _Mtx_unlock(v5);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}
