/*
 * XREFs of ?_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803683D0
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1803674AC (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?s_CreateInstance@CFilterSmoother@@SAJPEBNH0HHNPEAPEAV1@@Z @ 0x18047AC24 (-s_CreateInstance@CFilterSmoother@@SAJPEBNH0HHNPEAPEAV1@@Z.c)
 *     ?s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z @ 0x18047ACA0 (-s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_InitializeSmoothers(struct CPhysicsSmoother **this)
{
  __int64 result; // rax
  int v3; // edx
  const double *v4; // rcx
  const double *v5; // r8
  int v6; // r9d
  int v7; // [rsp+20h] [rbp-28h]

  result = CPhysicsSmoother::s_CreateInstance(1.0, 0.3, 0.5, this + 261);
  if ( (int)result >= 0 )
  {
    result = CPhysicsSmoother::s_CreateInstance(5.0, 5.0, 0.35, this + 262);
    if ( (int)result >= 0 )
    {
      result = CFilterSmoother::s_CreateInstance(v4, v3, v5, v6, v7, 0.2, this + 264);
      if ( (int)result >= 0 )
        return CPhysicsSmoother::s_CreateInstance(800.0, 0.45, 0.45, this + 265);
    }
  }
  return result;
}
