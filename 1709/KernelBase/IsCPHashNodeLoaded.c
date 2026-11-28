/*
 * XREFs of IsCPHashNodeLoaded @ 0x180066BB0
 * Callers:
 *     IsValidCodePage @ 0x180066A30 (IsValidCodePage.c)
 * Callees:
 *     FindCodePageHashNode @ 0x180030538 (FindCodePageHashNode.c)
 *     AllocCodePageHashTable @ 0x180066F4C (AllocCodePageHashTable.c)
 */

__int64 __fastcall IsCPHashNodeLoaded(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  __int64 result; // rax
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v5 = a1;
  if ( TblPtrs || (result = AllocCodePageHashTable(a1, a2, a3, a4)) != 0 )
  {
    FindCodePageHashNode(v5, (__int64)&v7);
    LOBYTE(v4) = v7 != 0;
    return v4;
  }
  return result;
}
