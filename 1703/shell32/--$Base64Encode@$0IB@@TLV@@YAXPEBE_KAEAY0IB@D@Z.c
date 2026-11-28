/*
 * XREFs of ??$Base64Encode@$0IB@@TLV@@YAXPEBE_KAEAY0IB@D@Z @ 0x1800B453C
 * Callers:
 *     ??$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x18007E014 (--$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x1801BDE64 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall TLV::Base64Encode<129>(unsigned __int8 *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // r11
  unsigned int i; // ebp
  unsigned __int8 v11; // r9
  unsigned __int8 v12; // r10
  unsigned __int8 v13; // dl
  char v14; // cl
  unsigned __int64 v15; // rdi
  unsigned __int8 v16; // cl
  unsigned __int8 v17; // r8
  unsigned __int8 v18; // cl

  v5 = a2 / 3;
  v6 = a2 % 3;
  if ( a2 % 3 )
    v7 = (v6 != 1) + 3LL;
  else
    v7 = 1LL;
  v8 = v7 + 4 * v5;
  if ( v8 <= 0x81 )
  {
    v9 = 0LL;
    for ( i = 0; i < v5; LOBYTE(v8) = i )
    {
      ++i;
      v11 = (16 * (*a1 & 3)) | (a1[1] >> 4);
      v12 = *a1 >> 2;
      v13 = a1[2];
      v14 = 4 * (a1[1] & 0xF);
      a1 += 3;
      *(_BYTE *)(v9 + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v12];
      *(_BYTE *)(v9 + a3 + 1) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v11];
      *(_BYTE *)(v9 + a3 + 2) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[(unsigned __int8)(v14 | (v13 >> 6))];
      *(_BYTE *)(v9 + a3 + 3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v13 & 0x3F];
      v9 += 4LL;
    }
    v15 = v6 - 1;
    if ( v15 )
    {
      if ( v15 != 1 )
      {
LABEL_8:
        *(_BYTE *)(v9 + a3) = 0;
        return v8;
      }
      v16 = (16 * (*a1 & 3)) | (a1[1] >> 4);
      v17 = 4 * (a1[1] & 0xF);
      *(_BYTE *)(v9 + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[*a1 >> 2];
      *(_BYTE *)(v9 + a3 + 1) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v16];
      LOBYTE(v8) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v17];
      *(_BYTE *)(v9 + a3 + 2) = v8;
      *(_BYTE *)(v9 + a3 + 3) = 61;
    }
    else
    {
      v18 = 16 * (*a1 & 3);
      *(_BYTE *)(v9 + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[(unsigned __int64)*a1 >> 2];
      LOBYTE(v8) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v18];
      *(_BYTE *)(v9 + a3 + 1) = v8;
      *(_WORD *)(v9 + a3 + 2) = 15677;
    }
    v9 += 4LL;
    goto LABEL_8;
  }
  return v8;
}
