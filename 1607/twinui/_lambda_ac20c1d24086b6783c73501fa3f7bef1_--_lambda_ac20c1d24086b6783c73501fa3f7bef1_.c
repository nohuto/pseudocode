/*
 * XREFs of _lambda_ac20c1d24086b6783c73501fa3f7bef1_::_lambda_ac20c1d24086b6783c73501fa3f7bef1_ @ 0x180309898
 * Callers:
 *     ??$QueueTask@V_lambda_a6be16a56548904331043a90bd419fb0_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_a6be16a56548904331043a90bd419fb0_@@@Z @ 0x180308414 (--$QueueTask@V_lambda_a6be16a56548904331043a90bd419fb0_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$QueueTask@V_lambda_ac20c1d24086b6783c73501fa3f7bef1_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_ac20c1d24086b6783c73501fa3f7bef1_@@@Z @ 0x180308558 (--$QueueTask@V_lambda_ac20c1d24086b6783c73501fa3f7bef1_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_ac20c1d24086b6783c73501fa3f7bef1_::_lambda_ac20c1d24086b6783c73501fa3f7bef1_(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // r8
  __int64 v3; // rax
  __int64 v4; // rax

  *(_QWORD *)a1 = 0LL;
  if ( a1 != a2 )
  {
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v2 = (_QWORD *)(a2 + 88);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  v3 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = v3;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  v4 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a1 + 40) = v4;
  *(_BYTE *)(a1 + 64) = 0;
  *(_BYTE *)(a2 + 64) = 1;
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( a1 + 88 != a2 + 88 )
  {
    *(_QWORD *)(a1 + 88) = *v2;
    *v2 = 0LL;
  }
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  return a1;
}
