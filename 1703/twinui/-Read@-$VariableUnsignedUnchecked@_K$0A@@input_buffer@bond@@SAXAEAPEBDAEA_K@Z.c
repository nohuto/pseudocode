/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0A@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1802C7624
 * Callers:
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x1802B9430 (--$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z.c)
 * Callees:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0BF@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1802C76A0 (-Read@-$VariableUnsignedUnchecked@_K$0BF@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 */

void __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,0>::Read(
        const char **p,
        unsigned __int64 *value)
{
  unsigned __int64 v4; // r8
  const char *v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  const char *v8; // r8
  char v9; // dl
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx

  v4 = **p;
  v5 = *p + 1;
  *p = v5;
  v6 = v4 & 0x7F;
  *value = v6;
  if ( v4 >= 0x80 )
  {
    v8 = v5 + 1;
    v9 = *v5;
    v7 = v9;
    *p = v8;
    v10 = v6 | ((unsigned __int64)(v9 & 0x7F) << 7);
    *value = v10;
    if ( v7 >= 0x80 )
    {
      v11 = *v8;
      *p = v8 + 1;
      *value = v10 | ((v11 & 0x7F) << 14);
      if ( v11 >= 0x80 )
        bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,21>::Read(p, value);
    }
  }
}
