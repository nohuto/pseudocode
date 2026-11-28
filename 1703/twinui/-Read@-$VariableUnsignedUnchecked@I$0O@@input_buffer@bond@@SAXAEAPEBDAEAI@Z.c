/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@I$0O@@input_buffer@bond@@SAXAEAPEBDAEAI@Z @ 0x1802C75C8
 * Callers:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1802B93AC (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned int,14>::Read(
        const char **p,
        unsigned int *value)
{
  unsigned int v4; // r8d
  const char *v5; // rcx
  unsigned int v6; // eax
  char *v7; // r8
  char v8; // dl
  unsigned int v9; // edx
  int v10; // ecx

  v4 = **p;
  v5 = *p + 1;
  *p = v5;
  *value |= (v4 & 0x7F) << 14;
  if ( v4 >= 0x80 )
  {
    v6 = *v5;
    v7 = (char *)(v5 + 1);
    v8 = *v5;
    *p = v5 + 1;
    v9 = *value | ((v8 & 0x7F) << 21);
    *value = v9;
    if ( v6 >= 0x80 )
    {
      v10 = v9 | (*v7 << 28);
      *p = v7 + 1;
      *value = v10;
    }
  }
}
