/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0CK@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1802C771C
 * Callers:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0BF@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1802C76A0 (-Read@-$VariableUnsignedUnchecked@_K$0BF@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,42>::Read(
        const char **p,
        unsigned __int64 *value)
{
  unsigned __int64 v4; // r8
  const char *v5; // rcx
  unsigned __int64 v6; // rax
  char *v7; // r8
  char v8; // dl
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  const char *v11; // r8

  v4 = **p;
  v5 = *p + 1;
  *p = v5;
  *value |= (v4 & 0x7F) << 42;
  if ( v4 >= 0x80 )
  {
    v6 = *v5;
    v7 = (char *)(v5 + 1);
    v8 = *v5;
    *p = v5 + 1;
    v9 = *value | ((unsigned __int64)(v8 & 0x7F) << 49);
    *value = v9;
    if ( v6 >= 0x80 )
    {
      v10 = *v7;
      v11 = v7 + 1;
      *p = v11;
      *value = v9 | (v10 << 56);
      if ( v10 >= 0x80 )
        *p = v11 + 1;
    }
  }
}
