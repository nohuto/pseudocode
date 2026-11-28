/*
 * XREFs of EfspGetEfsStreamForWrite @ 0x1C01F0C8C
 * Callers:
 *     EfsEncryptDir @ 0x1C01EFA9C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C01EFBE8 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C01F0030 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C01F13D4 (SetEfsData.c)
 * Callees:
 *     EfspAquirePFileStream @ 0x1C01F0A14 (EfspAquirePFileStream.c)
 *     EfspGetHeaderType @ 0x1C01F0DE4 (EfspGetHeaderType.c)
 */

__int64 __fastcall EfspGetEfsStreamForWrite(_DWORD *a1, __int64 a2, _QWORD *a3, _DWORD *a4)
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
