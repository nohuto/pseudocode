/*
 * XREFs of EfsDecryptStream @ 0x1C02215F8
 * Callers:
 *     EfsSetEncrypt @ 0x1C0222910 (EfsSetEncrypt.c)
 * Callees:
 *     FreeContextDataBlock @ 0x1C021D570 (FreeContextDataBlock.c)
 *     EfsReadEfsData @ 0x1C0221FE4 (EfsReadEfsData.c)
 */

__int64 __fastcall EfsDecryptStream(char a1, int a2, int a3, PVOID *a4)
{
  unsigned int v4; // ebx
  _BYTE v7[24]; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  if ( (a1 & 1) == 0 )
    return 0LL;
  if ( (a1 & 2) == 0 )
    return 3221225488LL;
  EfsReadEfsData(a2, a3, 0, 0, (__int64)v7, (__int64)&v8);
  if ( v8 == 0x10000 )
  {
    if ( *a4 )
      FreeContextDataBlock(a4);
    return 0LL;
  }
  if ( v8 == 512 || v8 == 4096 )
    return (unsigned int)-1073741808;
  return v4;
}
