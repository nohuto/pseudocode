/*
 * XREFs of ??$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YAXAEAVInputBuffer@0@AEAI@Z @ 0x1802AE048
 * Callers:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1802B93AC (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 * Callees:
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x1802C778C (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 */

void __fastcall bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned int>(
        bond::InputBuffer *input,
        unsigned int *value)
{
  int v2; // ebx
  char v5; // cl
  unsigned __int8 byte; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *value = 0;
  do
  {
    bond::InputBuffer::Read(input, &byte);
    v5 = v2;
    v2 += 7;
    *value += (byte & 0x7F) << v5;
  }
  while ( byte >= 0x80u );
}
