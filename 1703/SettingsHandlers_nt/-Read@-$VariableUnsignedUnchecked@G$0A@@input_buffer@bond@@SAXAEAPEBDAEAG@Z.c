/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@G$0A@@input_buffer@bond@@SAXAEAPEBDAEAG@Z @ 0x1800E803C
 * Callers:
 *     ??$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x1800DA594 (--$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned short,0>::Read(char **a1, _WORD *a2)
{
  unsigned __int64 result; // rax
  unsigned __int16 v5; // r8
  char *v6; // rdx
  __int16 v7; // cx
  char *v8; // r8
  char v9; // dl
  __int16 v10; // dx
  __int16 v11; // cx

  result = (unsigned __int64)*a1;
  v5 = **a1;
  v6 = *a1 + 1;
  *a1 = v6;
  v7 = v5 & 0x7F;
  *a2 = v7;
  if ( v5 >= 0x80u )
  {
    result = (unsigned int)*v6;
    v8 = v6 + 1;
    v9 = *v6;
    *a1 = v8;
    v10 = v7 | ((v9 & 0x7F) << 7);
    *a2 = v10;
    if ( (unsigned __int16)result >= 0x80u )
    {
      result = (unsigned __int64)(v8 + 1);
      v11 = v10 | (*v8 << 14);
      *a1 = v8 + 1;
      *a2 = v11;
    }
  }
  return result;
}
