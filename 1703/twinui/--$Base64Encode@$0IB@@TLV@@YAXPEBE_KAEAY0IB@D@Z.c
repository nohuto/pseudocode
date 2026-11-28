/*
 * XREFs of ??$Base64Encode@$0IB@@TLV@@YAXPEBE_KAEAY0IB@D@Z @ 0x1801BE0FC
 * Callers:
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x1801BE860 (--$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z @ 0x18026BED4 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TLV::Base64Encode<129>(
        const unsigned __int8 *pInput,
        const unsigned __int64 cbInput,
        char (*output)[129])
{
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r11
  unsigned int i; // ebp
  unsigned __int8 v10; // r9
  unsigned __int8 v11; // r10
  unsigned __int8 v12; // dl
  char v13; // cl
  unsigned __int64 v14; // rdi
  unsigned __int8 v15; // cl
  unsigned __int8 v16; // r8
  unsigned __int8 v17; // cl

  v5 = cbInput / 3;
  v6 = cbInput % 3;
  if ( cbInput % 3 )
    v7 = (v6 != 1) + 3LL;
  else
    v7 = 1LL;
  if ( v7 + 4 * v5 <= 0x81 )
  {
    v8 = 0LL;
    for ( i = 0; i < v5; v8 += 4LL )
    {
      ++i;
      v10 = (16 * (*pInput & 3)) | (pInput[1] >> 4);
      v11 = *pInput >> 2;
      v12 = pInput[2];
      v13 = 4 * (pInput[1] & 0xF);
      pInput += 3;
      (*output)[v8] = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v11];
      (*output)[v8 + 1] = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v10];
      (*output)[v8 + 2] = `TLV::Base64Encode<129>'::`2'::s_lookupTable[(unsigned __int8)(v13 | (v12 >> 6))];
      (*output)[v8 + 3] = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v12 & 0x3F];
    }
    v14 = v6 - 1;
    if ( v14 )
    {
      if ( v14 != 1 )
      {
LABEL_12:
        (*output)[v8] = 0;
        return;
      }
      v15 = (16 * (*pInput & 3)) | (pInput[1] >> 4);
      v16 = 4 * (pInput[1] & 0xF);
      (*output)[v8] = `TLV::Base64Encode<129>'::`2'::s_lookupTable[*pInput >> 2];
      (*output)[v8 + 1] = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v15];
      (*output)[v8 + 2] = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v16];
      (*output)[v8 + 3] = 61;
    }
    else
    {
      v17 = 16 * (*pInput & 3);
      (*output)[v8] = `TLV::Base64Encode<129>'::`2'::s_lookupTable[(unsigned __int64)*pInput >> 2];
      (*output)[v8 + 1] = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v17];
      *(_WORD *)&(*output)[v8 + 2] = 15677;
    }
    v8 += 4LL;
    goto LABEL_12;
  }
}
