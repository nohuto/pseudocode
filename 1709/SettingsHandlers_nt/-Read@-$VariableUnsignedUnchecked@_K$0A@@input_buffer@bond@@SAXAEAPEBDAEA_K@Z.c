/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0A@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1800CC124
 * Callers:
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x1800C6874 (--$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z.c)
 * Callees:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0BF@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1800CC1A0 (-Read@-$VariableUnsignedUnchecked@_K$0BF@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 */

unsigned __int64 __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,0>::Read(
        unsigned __int64 *a1,
        unsigned __int64 *a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // r8
  char *v6; // rdx
  unsigned __int64 v7; // rcx
  char *v8; // r8
  char v9; // dl
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx

  result = *a1;
  v5 = *(char *)*a1;
  v6 = (char *)(*a1 + 1);
  *a1 = (unsigned __int64)v6;
  v7 = v5 & 0x7F;
  *a2 = v7;
  if ( v5 >= 0x80 )
  {
    v8 = v6 + 1;
    v9 = *v6;
    result = v9;
    *a1 = (unsigned __int64)v8;
    v10 = v7 | ((unsigned __int64)(v9 & 0x7F) << 7);
    *a2 = v10;
    if ( result >= 0x80 )
    {
      v11 = *v8;
      *a1 = (unsigned __int64)(v8 + 1);
      result = v10 | ((v11 & 0x7F) << 14);
      *a2 = result;
      if ( v11 >= 0x80 )
        return bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,21>::Read(a1, a2);
    }
  }
  return result;
}
