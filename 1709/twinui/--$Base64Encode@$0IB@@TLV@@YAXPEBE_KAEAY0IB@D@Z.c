/*
 * XREFs of ??$Base64Encode@$0IB@@TLV@@YAXPEBE_KAEAY0IB@D@Z @ 0x18019BCC4
 * Callers:
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x18019C768 (--$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z @ 0x18024B318 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TLV::Base64Encode<129>(
        const unsigned __int8 *pInput,
        const unsigned __int64 cbInput,
        char (*output)[129])
{
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r11
  __int64 v7; // rax
  __int64 v8; // r9
  unsigned int i; // ebp
  char v10; // cl
  unsigned __int64 v11; // rax
  const unsigned __int8 *v12; // rsi
  unsigned int v13; // r8d
  unsigned int v14; // edx
  __int64 v15; // r9
  unsigned __int64 v16; // r11
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // r9
  unsigned __int8 v21; // cl
  __int64 v22; // r9
  __int64 v23; // r9

  v5 = cbInput / 3;
  v6 = cbInput % 3;
  if ( cbInput % 3 )
    v7 = (v6 != 1) + 3LL;
  else
    v7 = 1LL;
  if ( v7 + 4 * v5 <= 0x81 )
  {
    v8 = 0LL;
    for ( i = 0; i < v5; v8 = v15 + 1 )
    {
      v10 = *pInput;
      ++i;
      v11 = *pInput;
      v12 = pInput + 1;
      v13 = *v12++;
      v14 = *v12;
      pInput = v12 + 1;
      (*output)[v8] = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v11 >> 2];
      v15 = v8 + 1;
      (*output)[v15] = `TLV::Base64Encode<129>'::`2'::s_lookupTable[((unsigned __int64)v13 >> 4) | (unsigned __int8)(16 * (v10 & 3))];
      (*output)[++v15] = `TLV::Base64Encode<129>'::`2'::s_lookupTable[((unsigned __int64)v14 >> 6) | (unsigned __int8)(4 * (v13 & 0xF))];
      (*output)[++v15] = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v14 & 0x3F];
    }
    v16 = v6 - 1;
    if ( v16 )
    {
      if ( v16 != 1 )
      {
LABEL_12:
        (*output)[v8] = 0;
        return;
      }
      v17 = pInput[1];
      v18 = (unsigned __int8)(16 * (*pInput & 3));
      (*output)[v8] = `TLV::Base64Encode<129>'::`2'::s_lookupTable[(unsigned __int64)*pInput >> 2];
      v19 = v8 + 1;
      (*output)[v19] = `TLV::Base64Encode<129>'::`2'::s_lookupTable[((unsigned __int64)v17 >> 4) | v18];
      v20 = v19 + 1;
      (*output)[v20] = `TLV::Base64Encode<129>'::`2'::s_lookupTable[(unsigned __int8)(4 * (v17 & 0xF))];
    }
    else
    {
      v21 = 16 * (*pInput & 3);
      (*output)[v8] = `TLV::Base64Encode<129>'::`2'::s_lookupTable[(unsigned __int64)*pInput >> 2];
      v22 = v8 + 1;
      (*output)[v22] = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v21];
      v20 = v22 + 1;
      (*output)[v20] = 61;
    }
    v23 = v20 + 1;
    (*output)[v23] = 61;
    v8 = v23 + 1;
    goto LABEL_12;
  }
}
