/*
 * XREFs of IsCPHashNodeLoaded @ 0x18005FAA0
 * Callers:
 *     IsValidCodePage @ 0x18005F920 (IsValidCodePage.c)
 * Callees:
 *     FindCodePageHashNode @ 0x180027A54 (FindCodePageHashNode.c)
 *     AllocCodePageHashTable @ 0x1800607A8 (AllocCodePageHashTable.c)
 */

__int64 __fastcall IsCPHashNodeLoaded(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  __int64 result; // rax
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v2 = a1;
  if ( TblPtrs || (result = AllocCodePageHashTable(a1)) != 0 )
  {
    FindCodePageHashNode(v2, (__int64)&v4);
    LOBYTE(v1) = v4 != 0;
    return v1;
  }
  return result;
}
