/*
 * XREFs of ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802B46E8
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802A4720 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 * Callees:
 *     DirectUI::SimpleTimer::SetHandler__lambda_03262fe02013deb0564f9b3aac4cdff5___ @ 0x1802A1F2C (DirectUI--SimpleTimer--SetHandler__lambda_03262fe02013deb0564f9b3aac4cdff5___.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1802A4368 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_StartIndeterminateRefresh(COperationStatusTileRateChart *this)
{
  int v2; // edi
  __int64 v3; // rax
  COperationStatusTileRateChart *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 516) == 2 )
  {
    v2 = 0;
  }
  else
  {
    v5 = this;
    v2 = DirectUI::SimpleTimer::SetHandler__lambda_03262fe02013deb0564f9b3aac4cdff5___(*((_QWORD *)this + 257), &v5);
  }
  if ( v2 >= 0 )
  {
    v3 = *((_QWORD *)this + 257);
    *((_DWORD *)this + 516) = 2;
    *(_DWORD *)(v3 + 16) = 1018444121;
    DirectUI::SimpleTimer::DelayedStart(
      *((DirectUI::SimpleTimer **)this + 257),
      *(float *)(*((_QWORD *)this + 257) + 16LL));
  }
  return (unsigned int)v2;
}
