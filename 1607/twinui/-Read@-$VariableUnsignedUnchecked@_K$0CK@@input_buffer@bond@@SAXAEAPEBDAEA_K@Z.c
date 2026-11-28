/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0CK@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1803C83FC
 * Callers:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0BF@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1803C837C (-Read@-$VariableUnsignedUnchecked@_K$0BF@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,42>::Read(
        char **a1,
        unsigned __int64 *a2)
{
  unsigned __int64 v4; // r8
  char *v5; // rcx
  unsigned __int64 result; // rax
  char *v7; // r8
  char v8; // dl
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  char *v11; // r8

  v4 = **a1;
  v5 = *a1 + 1;
  *a1 = v5;
  result = (v4 & 0x7F) << 42;
  *a2 |= result;
  if ( v4 >= 0x80 )
  {
    result = *v5;
    v7 = v5 + 1;
    v8 = *v5;
    *a1 = v5 + 1;
    v9 = *a2 | ((unsigned __int64)(v8 & 0x7F) << 49);
    *a2 = v9;
    if ( result >= 0x80 )
    {
      v10 = *v7;
      v11 = v7 + 1;
      *a1 = v11;
      result = v9 | (v10 << 56);
      *a2 = result;
      if ( v10 >= 0x80 )
      {
        result = (unsigned __int64)(v11 + 1);
        *a1 = v11 + 1;
      }
    }
  }
  return result;
}
