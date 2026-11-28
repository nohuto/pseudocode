/*
 * XREFs of JsonRenderUuidImpl_char_ @ 0x18001A3A0
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1800414A0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall JsonRenderUuidImpl_char_(char *a1, _BYTE *a2)
{
  unsigned __int8 v2; // r8
  _BYTE *result; // rax
  unsigned __int8 v4; // dl
  unsigned __int8 v5; // dl
  char v6; // dl
  unsigned __int8 v7; // dl
  unsigned __int8 v8; // dl
  unsigned __int8 v9; // dl
  unsigned __int8 v10; // dl
  unsigned __int8 v11; // dl
  unsigned __int8 v12; // dl
  unsigned __int8 v13; // dl
  unsigned __int8 v14; // dl
  unsigned __int8 v15; // dl
  unsigned __int8 v16; // dl
  unsigned __int8 v17; // dl
  unsigned __int8 v18; // dl

  v2 = a1[3];
  *a2 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v2 >> 4];
  a2[1] = `JsonInternal::HexDigit'::`2'::digits[v2 & 0xF];
  result = a2 + 2;
  v4 = a1[2];
  *result = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v4 >> 4];
  result[1] = `JsonInternal::HexDigit'::`2'::digits[v4 & 0xF];
  v5 = a1[1];
  result[2] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v5 >> 4];
  result[3] = `JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v6 = *a1;
  result[4] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)*a1 >> 4];
  result[5] = `JsonInternal::HexDigit'::`2'::digits[v6 & 0xF];
  result[6] = 45;
  v7 = a1[5];
  result[7] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v7 >> 4];
  result[8] = `JsonInternal::HexDigit'::`2'::digits[v7 & 0xF];
  v8 = a1[4];
  result[9] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v8 >> 4];
  result[10] = `JsonInternal::HexDigit'::`2'::digits[v8 & 0xF];
  result[11] = 45;
  v9 = a1[7];
  result[12] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v9 >> 4];
  result[13] = `JsonInternal::HexDigit'::`2'::digits[v9 & 0xF];
  v10 = a1[6];
  result[14] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v10 >> 4];
  result[15] = `JsonInternal::HexDigit'::`2'::digits[v10 & 0xF];
  result[16] = 45;
  v11 = a1[8];
  result[17] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v11 >> 4];
  result[18] = `JsonInternal::HexDigit'::`2'::digits[v11 & 0xF];
  v12 = a1[9];
  result[19] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v12 >> 4];
  result[20] = `JsonInternal::HexDigit'::`2'::digits[v12 & 0xF];
  result[21] = 45;
  v13 = a1[10];
  result[22] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v13 >> 4];
  result[23] = `JsonInternal::HexDigit'::`2'::digits[v13 & 0xF];
  v14 = a1[11];
  result[24] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v14 >> 4];
  result[25] = `JsonInternal::HexDigit'::`2'::digits[v14 & 0xF];
  v15 = a1[12];
  result[26] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v15 >> 4];
  result[27] = `JsonInternal::HexDigit'::`2'::digits[v15 & 0xF];
  v16 = a1[13];
  result[28] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v16 >> 4];
  result[29] = `JsonInternal::HexDigit'::`2'::digits[v16 & 0xF];
  v17 = a1[14];
  result[30] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v17 >> 4];
  result[31] = `JsonInternal::HexDigit'::`2'::digits[v17 & 0xF];
  v18 = a1[15];
  result[32] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v18 >> 4];
  result[33] = `JsonInternal::HexDigit'::`2'::digits[v18 & 0xF];
  return result;
}
