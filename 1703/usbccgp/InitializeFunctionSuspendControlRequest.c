/*
 * XREFs of InitializeFunctionSuspendControlRequest @ 0x1C0012DF4
 * Callers:
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C00131E0 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C00133E8 (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeFunctionSuspendControlRequest(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  char v4; // r10
  __int64 v6; // r9
  __int64 v7; // rcx
  char v8; // al
  __int64 v9; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a2 + 384);
  v4 = 1;
  v6 = *(_QWORD *)(v3 + 64);
  v7 = *(_QWORD *)(v3 + 72);
  LOBYTE(v3) = *(_BYTE *)(v6 + 128) & 0x1C;
  *(_BYTE *)(v6 + 129) = 3;
  *(_WORD *)(v6 + 130) = 0;
  *(_BYTE *)(v6 + 128) = v3 | 1;
  *(_BYTE *)(v6 + 132) = *(_BYTE *)(a2 + 8);
  if ( a3 )
  {
    v8 = 0;
    if ( a3 == 1 )
      v8 = 3;
    v4 = v8;
  }
  *(_BYTE *)(v6 + 133) = v4;
  *(_WORD *)(v6 + 134) = 0;
  *(_DWORD *)v6 = 3276936;
  *(_QWORD *)(v6 + 32) = 10LL;
  *(_QWORD *)(v6 + 40) = 0LL;
  *(_QWORD *)(v6 + 48) = 0LL;
  *(_DWORD *)(v6 + 56) = 5000;
  v9 = *(_QWORD *)(v7 + 184);
  *(_BYTE *)(v9 - 72) = 15;
  *(_DWORD *)(v9 - 48) = 2228227;
  result = *(_QWORD *)(a1 + 1344);
  if ( *(_DWORD *)(result + 168) == 1538 )
    *(_QWORD *)(v9 - 24) = v6;
  *(_QWORD *)(v9 - 64) = v6;
  return result;
}
