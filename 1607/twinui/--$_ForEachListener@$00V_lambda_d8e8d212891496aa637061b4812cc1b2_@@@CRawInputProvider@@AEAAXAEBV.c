/*
 * XREFs of ??$_ForEachListener@$00V_lambda_d8e8d212891496aa637061b4812cc1b2_@@@CRawInputProvider@@AEAAXAEBV_lambda_d8e8d212891496aa637061b4812cc1b2_@@@Z @ 0x1800650B0
 * Callers:
 *     ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180065270 (-_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     ??$Enum@PEBV_lambda_6e16488c61f036c388e11c803bcfa5af_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAHP6AHPEBV_lambda_6e16488c61f036c388e11c803bcfa5af_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z0@Z @ 0x1800658E8 (--$Enum@PEBV_lambda_6e16488c61f036c388e11c803bcfa5af_@@@-$CSimpleHashTable@KURawInputRegistratio.c)
 */

__int64 __fastcall CRawInputProvider::_ForEachListener<1,_lambda_d8e8d212891496aa637061b4812cc1b2_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  LONG MessageTime; // [rsp+40h] [rbp+8h] BYREF

  v5[1] = a2;
  MessageTime = GetMessageTime();
  v5[0] = &MessageTime;
  return CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::Enum<_lambda_6e16488c61f036c388e11c803bcfa5af_ const *>(
           a1 + 104,
           v3,
           v5);
}
