/*
 * XREFs of JsonRenderUuidImpl_char_ @ 0x180157F38
 * Callers:
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x1800CA5C4 (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?RenderUuid@JsonRenderer@@AEAAXAEBU_GUID@@@Z @ 0x180158D78 (-RenderUuid@JsonRenderer@@AEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall JsonRenderUuidImpl_char_(unsigned __int8 *a1, _BYTE *a2)
{
  unsigned __int8 v2; // r8
  _BYTE *v4; // rdx
  unsigned int v5; // ecx
  char result; // al

  v2 = a1[3];
  *a2 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v2 >> 4];
  a2[1] = `JsonInternal::HexDigit'::`2'::digits[v2 & 0xF];
  v4 = a2 + 2;
  v5 = a1[2];
  *v4 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v5 >> 4];
  v4[1] = `JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  LOBYTE(v5) = a1[1];
  *v4 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = `JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  LOBYTE(v5) = *a1;
  *v4 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)*a1 >> 4];
  v4[1] = `JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  *v4++ = 45;
  LOBYTE(v5) = a1[5];
  *v4 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = `JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  LOBYTE(v5) = a1[4];
  *v4 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = `JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  *v4++ = 45;
  LOBYTE(v5) = a1[7];
  *v4 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = `JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  LOBYTE(v5) = a1[6];
  *v4 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = `JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  *v4++ = 45;
  LOBYTE(v5) = a1[8];
  *v4 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = `JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  LOBYTE(v5) = a1[9];
  *v4 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = `JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  *v4++ = 45;
  LOBYTE(v5) = a1[10];
  *v4 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = `JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  LOBYTE(v5) = a1[11];
  *v4 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = `JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  LOBYTE(v5) = a1[12];
  *v4 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = `JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  LOBYTE(v5) = a1[13];
  *v4 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = `JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  LOBYTE(v5) = a1[14];
  *v4 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = `JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  LOBYTE(v5) = a1[15];
  v4[2] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  result = `JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4[3] = result;
  return result;
}
