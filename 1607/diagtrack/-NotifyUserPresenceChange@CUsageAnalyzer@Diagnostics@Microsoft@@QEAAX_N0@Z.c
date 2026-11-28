/*
 * XREFs of ?NotifyUserPresenceChange@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x18002286C
 * Callers:
 *     ?StaticPowerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1800466D0 (-StaticPowerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?RecordUpdate@ProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x180014350 (-RecordUpdate@ProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::NotifyUserPresenceChange(
        Microsoft::Diagnostics::CUsageAnalyzer *this,
        char a2,
        char a3)
{
  struct _Mtx_internal_imp_t *v5; // rbx
  unsigned int v6; // eax
  ULONGLONG TickCount64; // r8
  _QWORD *v8; // r11
  _QWORD *v9; // rdi
  _QWORD *v10; // r11
  unsigned int v11; // eax
  unsigned __int8 v12; // [rsp+40h] [rbp+8h]

  _InterlockedExchange64((volatile __int64 *)this + 38, ((v12 ^ (a3 == 0)) & 1 ^ v12) & 1 | (2 * GetTickCount64()));
  if ( *((_BYTE *)this + 448) )
  {
    v5 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464);
    v6 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464));
    std::_Check_C_return(v6);
    TickCount64 = GetTickCount64();
    v8 = (_QWORD *)*((_QWORD *)this + 69);
    v9 = v8;
    while ( 1 )
    {
      v10 = (_QWORD *)*v8;
      if ( v10 == v9 )
        break;
      Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord::RecordUpdate(
        (Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord *)(v10 + 4),
        a2 == 0,
        TickCount64);
    }
    v11 = _Mtx_unlock(v5);
    std::_Check_C_return(v11);
  }
}
