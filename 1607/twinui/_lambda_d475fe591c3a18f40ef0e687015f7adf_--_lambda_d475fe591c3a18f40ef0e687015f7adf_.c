/*
 * XREFs of _lambda_d475fe591c3a18f40ef0e687015f7adf_::_lambda_d475fe591c3a18f40ef0e687015f7adf_ @ 0x180309CC8
 * Callers:
 *     ??$QueueTask@V_lambda_d475fe591c3a18f40ef0e687015f7adf_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_d475fe591c3a18f40ef0e687015f7adf_@@@Z @ 0x18030879C (--$QueueTask@V_lambda_d475fe591c3a18f40ef0e687015f7adf_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_d475fe591c3a18f40ef0e687015f7adf_::_lambda_d475fe591c3a18f40ef0e687015f7adf_(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // r8
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  _QWORD *v6; // rdx

  *(_QWORD *)a1 = 0LL;
  if ( a1 != a2 )
  {
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v2 = (_QWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  v3 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = v3;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
  v4 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a1 + 48) = v4;
  *(_BYTE *)(a1 + 72) = 0;
  *(_BYTE *)(a2 + 72) = 1;
  *(_QWORD *)(a1 + 80) = 0LL;
  if ( a1 + 80 != a2 + 80 )
  {
    *(_QWORD *)(a1 + 80) = *v2;
    *v2 = 0LL;
  }
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(a2 + 104);
  v5 = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a2 + 88) = 0LL;
  *(_QWORD *)(a2 + 104) = 0LL;
  *(_QWORD *)(a2 + 96) = 0LL;
  *(_QWORD *)(a1 + 88) = v5;
  *(_BYTE *)(a1 + 112) = 0;
  *(_BYTE *)(a2 + 112) = 1;
  LODWORD(v5) = *(_DWORD *)(a2 + 120);
  v6 = (_QWORD *)(a2 + 128);
  *(_DWORD *)(a1 + 120) = v5;
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( (_QWORD *)(a1 + 128) != v6 )
  {
    *(_QWORD *)(a1 + 128) = *v6;
    *v6 = 0LL;
  }
  return a1;
}
