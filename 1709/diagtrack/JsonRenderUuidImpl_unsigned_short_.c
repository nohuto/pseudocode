/*
 * XREFs of JsonRenderUuidImpl_unsigned_short_ @ 0x180158164
 * Callers:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x18013AB00 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonRenderUuidImpl_unsigned_short_(unsigned __int8 *a1, _WORD *a2)
{
  unsigned __int8 v2; // r8
  _WORD *v4; // rdx
  unsigned int v5; // ecx
  __int64 result; // rax

  v2 = a1[3];
  *a2 = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v2 >> 4];
  a2[1] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[v2 & 0xF];
  v4 = a2 + 2;
  v5 = a1[2];
  *v4 = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v5 >> 4];
  v4[1] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  LOBYTE(v5) = a1[1];
  *v4 = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  LOBYTE(v5) = *a1;
  *v4 = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)*a1 >> 4];
  v4[1] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  *v4++ = 45;
  LOBYTE(v5) = a1[5];
  *v4 = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  LOBYTE(v5) = a1[4];
  *v4 = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  *v4++ = 45;
  LOBYTE(v5) = a1[7];
  *v4 = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  LOBYTE(v5) = a1[6];
  *v4 = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  *v4++ = 45;
  LOBYTE(v5) = a1[8];
  *v4 = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  LOBYTE(v5) = a1[9];
  *v4 = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  *v4++ = 45;
  LOBYTE(v5) = a1[10];
  *v4 = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  LOBYTE(v5) = a1[11];
  *v4 = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  LOBYTE(v5) = a1[12];
  *v4 = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  LOBYTE(v5) = a1[13];
  *v4 = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4 += 2;
  LOBYTE(v5) = a1[14];
  *v4 = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  v4[1] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  LOBYTE(v5) = a1[15];
  v4[2] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v5 >> 4];
  result = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[v5 & 0xF];
  v4[3] = result;
  return result;
}
