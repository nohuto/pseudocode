/*
 * XREFs of _lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4_ @ 0x180308EF8
 * Callers:
 *     ??$QueueTask@V_lambda_2523032462d1e91cfaeb4f9eaa5116b4_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_2523032462d1e91cfaeb4f9eaa5116b4_@@@Z @ 0x180307DA4 (--$QueueTask@V_lambda_2523032462d1e91cfaeb4f9eaa5116b4_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4_(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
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
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = v2;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  v3 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a1 + 40) = v3;
  *(_BYTE *)(a1 + 64) = 0;
  *(_BYTE *)(a2 + 64) = 1;
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  v4 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 88) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a1 + 72) = v4;
  *(_BYTE *)(a1 + 96) = 0;
  *(_BYTE *)(a2 + 96) = 1;
  v5 = *(_QWORD *)(a2 + 104);
  v6 = (_QWORD *)(a2 + 112);
  *(_QWORD *)(a1 + 104) = v5;
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( (_QWORD *)(a1 + 112) != v6 )
  {
    *(_QWORD *)(a1 + 112) = *v6;
    *v6 = 0LL;
  }
  return a1;
}
