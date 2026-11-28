/*
 * XREFs of JsonRenderUuidImpl_unsigned_short_ @ 0x18001A0DC
 * Callers:
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z @ 0x1800253C0 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonRenderUuidImpl_unsigned_short_(unsigned __int8 *a1, _WORD *a2)
{
  int v2; // r8d
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  int v18; // ecx
  __int64 result; // rax

  v2 = a1[3];
  *a2 = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)a1[3] >> 4];
  a2[1] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)(v2 % 16)];
  v4 = a1[2];
  a2[2] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v4 >> 4];
  a2[3] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)(v4 % 16LL)];
  v5 = a1[1];
  a2[4] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)a1[1] >> 4];
  a2[5] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)(v5 % 16LL)];
  v6 = *a1;
  a2[6] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)*a1 >> 4];
  a2[7] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)(v6 % 16LL)];
  a2[8] = 45;
  v7 = a1[5];
  a2[9] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)a1[5] >> 4];
  a2[10] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)(v7 % 16LL)];
  v8 = a1[4];
  a2[11] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)a1[4] >> 4];
  a2[12] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)(v8 % 16LL)];
  a2[13] = 45;
  v9 = a1[7];
  a2[14] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)a1[7] >> 4];
  a2[15] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)(v9 % 16LL)];
  v10 = a1[6];
  a2[16] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)a1[6] >> 4];
  a2[17] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)(v10 % 16LL)];
  a2[18] = 45;
  v11 = a1[8];
  a2[19] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)a1[8] >> 4];
  a2[20] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)(v11 % 16LL)];
  v12 = a1[9];
  a2[21] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)a1[9] >> 4];
  a2[22] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)(v12 % 16LL)];
  a2[23] = 45;
  v13 = a1[10];
  a2[24] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)a1[10] >> 4];
  a2[25] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)(v13 % 16LL)];
  v14 = a1[11];
  a2[26] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)a1[11] >> 4];
  a2[27] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)(v14 % 16LL)];
  v15 = a1[12];
  a2[28] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)a1[12] >> 4];
  a2[29] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)(v15 % 16LL)];
  v16 = a1[13];
  a2[30] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)a1[13] >> 4];
  a2[31] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)(v16 % 16LL)];
  v17 = a1[14];
  a2[32] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)a1[14] >> 4];
  a2[33] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)(v17 % 16LL)];
  v18 = a1[15];
  a2[34] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)a1[15] >> 4];
  result = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)(v18 % 16)];
  a2[35] = result;
  return result;
}
