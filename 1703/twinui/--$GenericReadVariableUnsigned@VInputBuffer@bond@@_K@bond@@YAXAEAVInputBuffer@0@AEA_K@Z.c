/*
 * XREFs of ??$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YAXAEAVInputBuffer@0@AEA_K@Z @ 0x1802AE098
 * Callers:
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x1802B9430 (--$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z.c)
 * Callees:
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x1802C778C (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 */

void __fastcall bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned __int64>(
        bond::InputBuffer *input,
        unsigned __int64 *value)
{
  int v2; // ebx
  char v5; // cl
  unsigned __int8 byte; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *value = 0LL;
  do
  {
    bond::InputBuffer::Read(input, &byte);
    v5 = v2;
    v2 += 7;
    *value += (unsigned __int64)(byte & 0x7F) << v5;
  }
  while ( byte >= 0x80u );
}
