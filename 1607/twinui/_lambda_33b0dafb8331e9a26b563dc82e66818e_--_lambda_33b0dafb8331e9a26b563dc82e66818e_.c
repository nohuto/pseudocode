/*
 * XREFs of _lambda_33b0dafb8331e9a26b563dc82e66818e_::_lambda_33b0dafb8331e9a26b563dc82e66818e_ @ 0x18030909C
 * Callers:
 *     ??$QueueTask@V_lambda_33b0dafb8331e9a26b563dc82e66818e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_33b0dafb8331e9a26b563dc82e66818e_@@@Z @ 0x180307EC8 (--$QueueTask@V_lambda_33b0dafb8331e9a26b563dc82e66818e_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_33b0dafb8331e9a26b563dc82e66818e_::_lambda_33b0dafb8331e9a26b563dc82e66818e_(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax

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
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
  v3 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a1 + 48) = v3;
  *(_BYTE *)(a1 + 72) = 0;
  *(_BYTE *)(a2 + 72) = 1;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  v4 = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a2 + 96) = 0LL;
  *(_QWORD *)(a2 + 88) = 0LL;
  *(_QWORD *)(a1 + 80) = v4;
  *(_BYTE *)(a1 + 104) = 0;
  *(_BYTE *)(a2 + 104) = 1;
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 128);
  v5 = *(_QWORD *)(a2 + 112);
  *(_QWORD *)(a2 + 112) = 0LL;
  *(_QWORD *)(a2 + 128) = 0LL;
  *(_QWORD *)(a2 + 120) = 0LL;
  *(_QWORD *)(a1 + 112) = v5;
  *(_BYTE *)(a1 + 136) = 0;
  *(_BYTE *)(a2 + 136) = 1;
  *(_DWORD *)(a1 + 144) = *(_DWORD *)(a2 + 144);
  return a1;
}
