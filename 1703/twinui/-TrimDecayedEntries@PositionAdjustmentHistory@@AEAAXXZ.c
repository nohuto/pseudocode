/*
 * XREFs of ?TrimDecayedEntries@PositionAdjustmentHistory@@AEAAXXZ @ 0x180461BEC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a506e902e7170e918a173785fdf388b8___::Run @ 0x180461BE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a506e902e7170e918a173785fdf388b8___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall PositionAdjustmentHistory::TrimDecayedEntries(PositionAdjustmentHistory *this)
{
  ULONGLONG TickCount64; // rax
  unsigned __int64 celem; // rsi
  ULONGLONG v4; // r14
  unsigned __int64 v5; // rbp
  __int64 v6; // rdi
  unsigned __int64 v7; // r8

  TickCount64 = GetTickCount64();
  celem = this->m_history._celem;
  v4 = TickCount64;
  if ( celem )
  {
    v5 = celem - 1;
    v6 = 16 * celem - 16;
    do
    {
      if ( v4 - *(unsigned __int64 *)((char *)&this->m_history._parray->tickCount + v6) >= this->m_decayTime
        && v5 < this->m_history._celem )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)((char *)this->m_history._parray + v6));
        v7 = this->m_history._celem;
        if ( v5 != v7 - 1 )
          memmove((char *)this->m_history._parray + v6, (char *)&this->m_history._parray[1] + v6, 16 * (v7 - v5) - 16);
        --this->m_history._celem;
      }
      --v5;
      v6 -= 16LL;
      --celem;
    }
    while ( celem );
  }
}
