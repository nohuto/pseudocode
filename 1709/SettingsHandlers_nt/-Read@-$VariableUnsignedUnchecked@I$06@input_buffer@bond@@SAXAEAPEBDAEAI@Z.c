/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@I$06@input_buffer@bond@@SAXAEAPEBDAEAI@Z @ 0x1800CC0AC
 * Callers:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1800C680C (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned int,7>::Read(_QWORD *a1, int *a2)
{
  unsigned int v4; // r8d
  char *v5; // rcx
  __int64 result; // rax
  char v7; // dl
  int v8; // edx
  char *v9; // r8
  int v10; // ecx

  v4 = *(char *)*a1;
  v5 = (char *)(*a1 + 1LL);
  *a1 = v5;
  result = (unsigned __int8)(v4 & 0x7F) << 7;
  *a2 |= result;
  if ( v4 >= 0x80 )
  {
    result = (unsigned int)*v5;
    v7 = *v5;
    *a1 = v5 + 1;
    v8 = *a2 | ((v7 & 0x7F) << 14);
    *a2 = v8;
    if ( (unsigned int)result >= 0x80 )
    {
      result = (unsigned int)v5[1];
      v9 = v5 + 2;
      *a1 = v5 + 2;
      v10 = v8 | ((result & 0x7F) << 21);
      *a2 = v10;
      if ( (unsigned int)result >= 0x80 )
      {
        *a1 = v9 + 1;
        result = v10 | (unsigned int)(*v9 << 28);
        *a2 = result;
      }
    }
  }
  return result;
}
