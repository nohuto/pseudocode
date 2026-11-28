/*
 * XREFs of EfsDecryptStream @ 0x1C02125DC
 * Callers:
 *     EfsSetEncrypt @ 0x1C0213704 (EfsSetEncrypt.c)
 * Callees:
 *     FreeContextDataBlock @ 0x1C020EEF8 (FreeContextDataBlock.c)
 *     EfsReadEfsData @ 0x1C0212F20 (EfsReadEfsData.c)
 */

__int64 __fastcall EfsDecryptStream(char a1, int a2, int a3, PVOID *a4)
{
  unsigned int v4; // ebx
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  if ( (a1 & 1) == 0 )
    return 0LL;
  if ( (a1 & 2) == 0 )
    return 3221225488LL;
  EfsReadEfsData(a2, a3, (__int64)&v7);
  if ( (_DWORD)v7 == 0x10000 )
  {
    if ( *a4 )
      FreeContextDataBlock(a4);
    return 0LL;
  }
  if ( (_DWORD)v7 == 512 || (_DWORD)v7 == 4096 )
    return (unsigned int)-1073741808;
  return v4;
}
