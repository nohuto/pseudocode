/*
 * XREFs of ?TrimDecayedEntries@PositionAdjustmentHistory@@AEAAXXZ @ 0x18052B5A0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a506e902e7170e918a173785fdf388b8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18052B590 (-Run@-$CTaskWrapper@V_lambda_a506e902e7170e918a173785fdf388b8_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall PositionAdjustmentHistory::TrimDecayedEntries(PositionAdjustmentHistory *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rsi
  ULONGLONG v4; // r14
  unsigned __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 v7; // r8

  TickCount64 = GetTickCount64();
  v3 = *((_QWORD *)this + 4);
  v4 = TickCount64;
  if ( v3 )
  {
    v5 = v3 - 1;
    v6 = 16 * v3 - 16;
    do
    {
      if ( v4 - *(_QWORD *)(v6 + *((_QWORD *)this + 3) + 8) >= *((unsigned int *)this + 14)
        && v5 < *((_QWORD *)this + 4) )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)(v6 + *((_QWORD *)this + 3)));
        v7 = *((_QWORD *)this + 4);
        if ( v5 != v7 - 1 )
          memmove(
            (void *)(v6 + *((_QWORD *)this + 3)),
            (const void *)(v6 + *((_QWORD *)this + 3) + 16),
            16 * (v7 - v5) - 16);
        --*((_QWORD *)this + 4);
      }
      --v5;
      v6 -= 16LL;
      --v3;
    }
    while ( v3 );
  }
}
