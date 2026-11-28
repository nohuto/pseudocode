/*
 * XREFs of IsCPHashNodeLoaded @ 0x180042DCC
 * Callers:
 *     IsValidCodePage @ 0x180042CC0 (IsValidCodePage.c)
 * Callees:
 *     FindCodePageHashNode @ 0x180042E18 (FindCodePageHashNode.c)
 *     AllocCodePageHashTable @ 0x180044168 (AllocCodePageHashTable.c)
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
    FindCodePageHashNode(v2, &v4);
    LOBYTE(v1) = v4 != 0;
    return v1;
  }
  return result;
}
