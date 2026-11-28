/*
 * XREFs of EfspGetEfsStreamForWrite @ 0x1C02230F8
 * Callers:
 *     EfsSetStreamTransition @ 0x1C021EE20 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C0221778 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02218D0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0221C90 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C0223D44 (SetEfsData.c)
 * Callees:
 *     EfspAquirePFileStream @ 0x1C0222D14 (EfspAquirePFileStream.c)
 *     EfspGetHeaderType @ 0x1C0223274 (EfspGetHeaderType.c)
 */

__int64 __fastcall EfspGetEfsStreamForWrite(unsigned int *a1, __int64 a2, unsigned int **a3, _DWORD *a4)
{
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  char v9; // [rsp+38h] [rbp+10h] BYREF

  *a3 = a1;
  *a4 = a2;
  v9 = 0;
  result = EfspGetHeaderType(a1, a2, &v8, &v9);
  if ( (int)result >= 0 && v9 )
  {
    result = EfspAquirePFileStream(a1, a3);
    if ( (int)result >= 0 )
      *a4 -= 32;
  }
  return result;
}
