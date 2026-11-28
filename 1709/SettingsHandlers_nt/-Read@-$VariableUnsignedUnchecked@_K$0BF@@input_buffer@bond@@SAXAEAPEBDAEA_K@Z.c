/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0BF@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1800CC1A0
 * Callers:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0A@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1800CC124 (-Read@-$VariableUnsignedUnchecked@_K$0A@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 * Callees:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0CK@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1800CC21C (-Read@-$VariableUnsignedUnchecked@_K$0CK@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 */

unsigned __int64 __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,21>::Read(
        char **a1,
        unsigned __int64 *a2)
{
  unsigned __int64 v3; // r8
  char *v4; // r10
  char v5; // al
  unsigned __int64 result; // rax
  char *v7; // r10
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx

  v3 = **a1;
  v4 = *a1 + 1;
  v5 = **a1;
  *a1 = v4;
  result = (unsigned __int64)(v5 & 0x7F) << 21;
  *a2 |= result;
  if ( v3 >= 0x80 )
  {
    result = *v4;
    v7 = v4 + 1;
    *a1 = v7;
    v8 = *a2 | ((result & 0x7F) << 28);
    *a2 = v8;
    if ( result >= 0x80 )
    {
      v9 = *v7;
      *a1 = v7 + 1;
      result = v8 | ((v9 & 0x7F) << 35);
      *a2 = result;
      if ( v9 >= 0x80 )
        return bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,42>::Read(a1);
    }
  }
  return result;
}
