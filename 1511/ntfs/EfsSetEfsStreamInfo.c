/*
 * XREFs of EfsSetEfsStreamInfo @ 0x1C01EDE70
 * Callers:
 *     EfsEncryptFile @ 0x1C01EFBE8 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C01F0030 (EfsModifyEfsState.c)
 * Callees:
 *     EfspAquirePFileStream @ 0x1C01F0A14 (EfspAquirePFileStream.c)
 *     EfspGetHeaderType @ 0x1C01F0DE4 (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C01F100C (EfspGetSetEfsInfo.c)
 *     EfspGetSetPFileInfo @ 0x1C01F11A4 (EfspGetSetPFileInfo.c)
 */

__int64 __fastcall EfsSetEfsStreamInfo(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  int v7; // edi
  __int64 v8; // rbx
  __int64 result; // rax
  int v10; // ebp
  int v11; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v12[4]; // [rsp+38h] [rbp-20h] BYREF
  char v13; // [rsp+78h] [rbp+20h] BYREF

  v11 = 0;
  v12[0] = 0LL;
  v13 = 0;
  v7 = a2;
  v8 = a1;
  if ( !a4 || !a1 )
    return 3221225485LL;
  result = EfspGetHeaderType(a1, a2, &v11, &v13);
  if ( (int)result < 0 )
    return result;
  v10 = a5;
  if ( !v13 )
    goto LABEL_8;
  result = EfspGetSetEfsInfo(v8, v7, a3, 0, a4, a5);
  if ( (int)result >= 0 )
  {
    result = EfspAquirePFileStream(v8, v12);
    if ( (int)result >= 0 )
    {
      LODWORD(v8) = v12[0];
      v7 -= 32;
LABEL_8:
      if ( v11 == 1 )
      {
        return EfspGetSetEfsInfo(v8, v7, a3, 0, a4, v10);
      }
      else if ( (unsigned int)(v11 - 2) > 1 )
      {
        return 3221227787LL;
      }
      else
      {
        return EfspGetSetPFileInfo(v8, v7, a3, 0, a4, v10);
      }
    }
  }
  return result;
}
