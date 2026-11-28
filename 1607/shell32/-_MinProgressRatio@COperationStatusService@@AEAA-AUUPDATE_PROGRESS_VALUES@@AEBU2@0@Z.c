/*
 * XREFs of ?_MinProgressRatio@COperationStatusService@@AEAA?AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z @ 0x18025928C
 * Callers:
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180199BC0 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall COperationStatusService::_MinProgressRatio(__int64 a1, _OWORD *a2, __int64 *a3, __int64 *a4)
{
  __int64 v4; // rcx
  double v5; // xmm0_8
  double v6; // xmm1_8
  double v7; // xmm1_8
  double v8; // xmm2_8
  __int64 v9; // rcx
  double v10; // xmm0_8
  double v11; // xmm2_8
  _OWORD *result; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0

  v4 = a4[1];
  v5 = 0.0;
  if ( v4 )
  {
    v7 = (double)(int)*a4;
    if ( *a4 < 0 )
      v7 = v7 + 1.844674407370955e19;
    v8 = (double)(int)v4;
    if ( v4 < 0 )
      v8 = v8 + 1.844674407370955e19;
    v6 = v7 / v8;
  }
  else
  {
    v6 = 0.0;
  }
  v9 = a3[1];
  if ( v9 )
  {
    v10 = (double)(int)*a3;
    if ( *a3 < 0 )
      v10 = v10 + 1.844674407370955e19;
    v11 = (double)(int)v9;
    if ( v9 < 0 )
      v11 = v11 + 1.844674407370955e19;
    v5 = v10 / v11;
  }
  result = a2;
  if ( v6 > v5 )
    a4 = a3;
  v13 = *((_OWORD *)a4 + 1);
  *a2 = *(_OWORD *)a4;
  v14 = *((_OWORD *)a4 + 2);
  a2[1] = v13;
  a2[2] = v14;
  return result;
}
