/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@G$0A@@input_buffer@bond@@SAXAEAPEBDAEAG@Z @ 0x1802C7560
 * Callers:
 *     ??$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x1802B9360 (--$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned short,0>::Read(
        const char **p,
        unsigned __int16 *value)
{
  unsigned __int16 v4; // r8
  const char *v5; // rdx
  unsigned __int16 v6; // cx
  unsigned __int16 v7; // ax
  const char *v8; // r8
  char v9; // dl
  unsigned __int16 v10; // dx
  unsigned __int16 v11; // cx

  v4 = **p;
  v5 = *p + 1;
  *p = v5;
  v6 = v4 & 0x7F;
  *value = v6;
  if ( v4 >= 0x80u )
  {
    v8 = v5 + 1;
    v9 = *v5;
    v7 = v9;
    *p = v8;
    v10 = v6 | ((v9 & 0x7F) << 7);
    *value = v10;
    if ( v7 >= 0x80u )
    {
      v11 = v10 | (*v8 << 14);
      *p = v8 + 1;
      *value = v11;
    }
  }
}
