/*
 * XREFs of CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___ @ 0x18000A840
 * Callers:
 *     ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x18000A914 (-_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_6e16488c61f036c388e11c803bcfa5af__const_____ptr64_ @ 0x18000B048 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_18000B048.c)
 */

void __fastcall CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___(
        const CRawInputProvider::_OnRawMouseInput::__l5::<lambda_d8e8d212891496aa637061b4812cc1b2> *callback)
{
  const CRawInputProvider::_ForEachListener::__l2::<lambda_6e16488c61f036c388e11c803bcfa5af> *v2; // rdx

  GetMessageTime();
  CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_6e16488c61f036c388e11c803bcfa5af__const_____ptr64_(
    (int (__fastcall *)(const CRawInputProvider::_ForEachListener::__l2::<lambda_6e16488c61f036c388e11c803bcfa5af> *, const unsigned int *, CRawInputProvider::RawInputRegistrationInfo *))&callback[4].pInput,
    v2);
}
