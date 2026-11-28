/*
 * XREFs of ?_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z @ 0x180065104
 * Callers:
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180065680 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_676722c7bee67ea2bd07aa9a61e9a969_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_676722c7bee67ea2bd07aa9a61e9a969_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z @ 0x1804B01DC (--$s_EnumAdaptor@V_lambda_676722c7bee67ea2bd07aa9a61e9a969_@@@-$CSimpleHashTable@KURawInputRegis.c)
 */

char __fastcall CRawInputProvider::_WantInputType(__int64 a1, int a2)
{
  char v2; // bl
  int v4; // eax
  unsigned int v5; // edi
  _DWORD *v6; // rdx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v2 = 0;
  v8[0] = &v10;
  v9 = 0;
  v8[1] = &v9;
  v4 = 1;
  if ( *(_QWORD *)(a1 + 120) )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *(_DWORD *)(a1 + 108) )
        break;
      v6 = (_DWORD *)(*(_QWORD *)(a1 + 120) + 32LL * v5);
      if ( *v6 == 1 )
        v4 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_676722c7bee67ea2bd07aa9a61e9a969_>(
               v8,
               v6 + 1,
               v6 + 2);
      ++v5;
    }
    while ( v4 );
    return v9;
  }
  return v2;
}
