/*
 * XREFs of ?GetPid4@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEBGPEAUDIGITALPID4@@@Z @ 0x18025C6C8
 * Callers:
 *     ?InitializeState@CLicenseSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180195E08 (-InitializeState@CLicenseSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValue@?$CRegUtilT@PEAXUCRegType@@$0A@$00@@SAJPEAUHKEY__@@PEBG1PEAPEAXPEAK@Z @ 0x18025C7E4 (-GetValue@-$CRegUtilT@PEAXUCRegType@@$0A@$00@@SAJPEAUHKEY__@@PEBG1PEAPEAXPEAK@Z.c)
 */

__int64 __fastcall CWinPidRegistryInfoT<CEmptyType>::GetPid4(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  int Value; // eax
  HLOCAL v5; // rsi
  unsigned int v6; // edi
  int v7; // ecx
  __int64 v8; // rcx
  _OWORD *v9; // rax
  __int128 v10; // xmm1
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp+18h] BYREF

  v12 = a1;
  hMem = 0LL;
  v3 = a2;
  Value = CRegUtilT<void *,CRegType,0,1>::GetValue(a1, a2, a3, (unsigned int)&hMem, (__int64)&v12);
  v5 = hMem;
  v6 = Value;
  if ( Value < 0 )
  {
    v7 = Value;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_10;
  }
  if ( (_DWORD)v12 != 1272 || *(_DWORD *)hMem != 1272 )
  {
    v7 = -2147024883;
    v6 = -2147024883;
    goto LABEL_3;
  }
  v8 = 9LL;
  v9 = hMem;
  do
  {
    *(_OWORD *)v3 = *v9;
    *(_OWORD *)(v3 + 16) = v9[1];
    *(_OWORD *)(v3 + 32) = v9[2];
    *(_OWORD *)(v3 + 48) = v9[3];
    *(_OWORD *)(v3 + 64) = v9[4];
    *(_OWORD *)(v3 + 80) = v9[5];
    *(_OWORD *)(v3 + 96) = v9[6];
    v3 += 128LL;
    v10 = v9[7];
    v9 += 8;
    *(_OWORD *)(v3 - 16) = v10;
    --v8;
  }
  while ( v8 );
  *(_OWORD *)v3 = *v9;
  *(_OWORD *)(v3 + 16) = v9[1];
  *(_OWORD *)(v3 + 32) = v9[2];
  *(_OWORD *)(v3 + 48) = v9[3];
  *(_OWORD *)(v3 + 64) = v9[4];
  *(_OWORD *)(v3 + 80) = v9[5];
  *(_OWORD *)(v3 + 96) = v9[6];
  *(_QWORD *)(v3 + 112) = *((_QWORD *)v9 + 14);
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v5 )
    LocalFree(v5);
  return v6;
}
