/*
 * XREFs of _lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::_lambda_edfa64e7fb3d03b5f25cf7418bfe84da__0 @ 0x180027778
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_@@@ComTaskPool@Internal@Windows@@V_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_@@@Z @ 0x180029C9C (--$Make@V-$CTaskWrapper@V_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::_lambda_edfa64e7fb3d03b5f25cf7418bfe84da__0(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v3; // rcx
  __int64 *v4; // r9
  __int64 *v5; // r10
  __int64 v6; // rcx
  __int64 *v7; // r9
  __int64 *v8; // r10
  __int64 v9; // rcx
  _QWORD *v10; // r9
  _QWORD *v11; // r9
  _QWORD *v12; // r9

  *a1 = *a2;
  v3 = a2 + 1;
  a1[1] = 0LL;
  if ( a1 + 1 != a2 + 1 )
  {
    a1[1] = *v3;
    *v3 = 0LL;
  }
  v4 = a1 + 2;
  v5 = a2 + 2;
  a1[2] = 0LL;
  a1[3] = 0LL;
  if ( a1 + 2 != a2 + 2 )
  {
    a1[3] = a2[3];
    a2[3] = 0LL;
    v6 = *v4;
    *v4 = *v5;
    *v5 = v6;
  }
  v7 = a1 + 4;
  v8 = a2 + 4;
  a1[4] = 0LL;
  a1[5] = 0LL;
  if ( a1 + 4 != a2 + 4 )
  {
    a1[5] = a2[5];
    a2[5] = 0LL;
    v9 = *v7;
    *v7 = *v8;
    *v8 = v9;
  }
  v10 = a2 + 6;
  a1[6] = 0LL;
  if ( a1 + 6 != a2 + 6 )
  {
    a1[6] = *v10;
    *v10 = 0LL;
  }
  v11 = a2 + 7;
  a1[7] = 0LL;
  if ( a1 + 7 != a2 + 7 )
  {
    a1[7] = *v11;
    *v11 = 0LL;
  }
  v12 = a2 + 8;
  a1[8] = 0LL;
  if ( a1 + 8 != a2 + 8 )
  {
    a1[8] = *v12;
    *v12 = 0LL;
  }
  a1[9] = a2[9];
  return a1;
}
