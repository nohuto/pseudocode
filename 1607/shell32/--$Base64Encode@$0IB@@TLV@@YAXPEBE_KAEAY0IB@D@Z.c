/*
 * XREFs of ??$Base64Encode@$0IB@@TLV@@YAXPEBE_KAEAY0IB@D@Z @ 0x1800307D4
 * Callers:
 *     ??$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x180030578 (--$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x18027E0CC (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall TLV::Base64Encode<129>(unsigned __int8 *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // r11
  unsigned int i; // ebp
  unsigned __int8 v10; // r9
  unsigned __int8 v11; // r10
  unsigned __int8 v12; // dl
  char v13; // cl
  unsigned __int64 v14; // rbx
  unsigned __int8 v15; // cl
  unsigned __int8 v16; // r8
  unsigned __int8 v17; // cl

  v5 = a2 / 3;
  v6 = a2 % 3;
  if ( a2 % 3 )
    v7 = (v6 != 1) + 2;
  else
    v7 = 0;
  if ( v7 + 4 * v5 + 1 <= 0x81 )
  {
    v8 = 0LL;
    for ( i = 0; i < v5; LOBYTE(v7) = i )
    {
      ++i;
      v10 = (16 * (*a1 & 3)) | (a1[1] >> 4);
      v11 = *a1 >> 2;
      v12 = a1[2];
      v13 = 4 * (a1[1] & 0xF);
      a1 += 3;
      *(_BYTE *)(v8 + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v11];
      *(_BYTE *)(v8 + a3 + 1) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v10];
      *(_BYTE *)(v8 + a3 + 2) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[(unsigned __int8)(v13 | (v12 >> 6))];
      *(_BYTE *)(v8 + a3 + 3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v12 & 0x3F];
      v8 += 4LL;
    }
    v14 = v6 - 1;
    if ( v14 )
    {
      if ( v14 != 1 )
      {
LABEL_8:
        *(_BYTE *)(v8 + a3) = 0;
        return v7;
      }
      v15 = (16 * (*a1 & 3)) | (a1[1] >> 4);
      v16 = 4 * (a1[1] & 0xF);
      *(_BYTE *)(v8 + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[*a1 >> 2];
      *(_BYTE *)(v8 + a3 + 1) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v15];
      LOBYTE(v7) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v16];
      *(_BYTE *)(v8 + a3 + 2) = v7;
      *(_BYTE *)(v8 + a3 + 3) = 61;
    }
    else
    {
      v17 = 16 * (*a1 & 3);
      *(_BYTE *)(v8 + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[(unsigned __int64)*a1 >> 2];
      LOBYTE(v7) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v17];
      *(_BYTE *)(v8 + a3 + 1) = v7;
      *(_WORD *)(v8 + a3 + 2) = 15677;
    }
    v8 += 4LL;
    goto LABEL_8;
  }
  return v7;
}
