/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0BF@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1802C76A0
 * Callers:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0A@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1802C7624 (-Read@-$VariableUnsignedUnchecked@_K$0A@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 * Callees:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0CK@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1802C771C (-Read@-$VariableUnsignedUnchecked@_K$0CK@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 */

void __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,21>::Read(
        const char **p,
        unsigned __int64 *value)
{
  unsigned __int64 v3; // r8
  const char *v4; // r10
  char v5; // al
  unsigned __int64 v6; // rax
  const char *v7; // r10
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx

  v3 = **p;
  v4 = *p + 1;
  v5 = **p;
  *p = v4;
  *value |= (unsigned __int64)(v5 & 0x7F) << 21;
  if ( v3 >= 0x80 )
  {
    v6 = *v4;
    v7 = v4 + 1;
    *p = v7;
    v8 = *value | ((v6 & 0x7F) << 28);
    *value = v8;
    if ( v6 >= 0x80 )
    {
      v9 = *v7;
      *p = v7 + 1;
      *value = v8 | ((v9 & 0x7F) << 35);
      if ( v9 >= 0x80 )
        bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,42>::Read(p, value);
    }
  }
}
