/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@I$0O@@input_buffer@bond@@SAXAEAPEBDAEAI@Z @ 0x1803C8294
 * Callers:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1803B56D4 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned int,14>::Read(_QWORD *a1, int *a2)
{
  unsigned int v4; // r8d
  char *v5; // rcx
  unsigned __int64 result; // rax
  char *v7; // r8
  char v8; // dl
  int v9; // edx
  int v10; // ecx

  v4 = *(char *)*a1;
  v5 = (char *)(*a1 + 1LL);
  *a1 = v5;
  result = (unsigned __int8)(v4 & 0x7F) << 14;
  *a2 |= result;
  if ( v4 >= 0x80 )
  {
    result = (unsigned int)*v5;
    v7 = v5 + 1;
    v8 = *v5;
    *a1 = v5 + 1;
    v9 = *a2 | ((v8 & 0x7F) << 21);
    *a2 = v9;
    if ( (unsigned int)result >= 0x80 )
    {
      result = (unsigned __int64)(v5 + 2);
      v10 = v9 | (*v7 << 28);
      *a1 = v7 + 1;
      *a2 = v10;
    }
  }
  return result;
}
