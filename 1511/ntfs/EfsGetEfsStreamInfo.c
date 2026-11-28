/*
 * XREFs of EfsGetEfsStreamInfo @ 0x1C01ED960
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C004E088 (EfspConstructNewPfileHeader.c)
 *     EfsOpenFile @ 0x1C01EDA70 (EfsOpenFile.c)
 *     EfsEncryptStream @ 0x1C01EFD70 (EfsEncryptStream.c)
 *     EfsDecryptFek @ 0x1C01F18B0 (EfsDecryptFek.c)
 * Callees:
 *     EfspAquirePFileStream @ 0x1C01F0A14 (EfspAquirePFileStream.c)
 *     EfspGetHeaderType @ 0x1C01F0DE4 (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C01F100C (EfspGetSetEfsInfo.c)
 *     EfspGetSetPFileInfo @ 0x1C01F11A4 (EfspGetSetPFileInfo.c)
 */

__int64 __fastcall EfsGetEfsStreamInfo(__int64 a1, __int64 a2, int a3, _DWORD *a4, int a5)
{
  int v7; // edi
  __int64 v8; // rbx
  int HeaderType; // ecx
  int v10; // r9d
  int v13; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14; // [rsp+38h] [rbp-10h] BYREF
  char v15; // [rsp+68h] [rbp+20h] BYREF

  v13 = 0;
  v14 = 0LL;
  v15 = 0;
  v7 = a2;
  v8 = a1;
  if ( !a4 || !a1 )
    return (unsigned int)-1073741811;
  HeaderType = EfspGetHeaderType(a1, a2, &v13, &v15);
  if ( HeaderType >= 0 )
  {
    if ( a3 == 1 )
    {
      if ( a5 == 4 )
        *a4 = v13;
      else
        return (unsigned int)-1073741820;
    }
    else
    {
      if ( v15 )
      {
        HeaderType = EfspAquirePFileStream(v8, &v14);
        if ( HeaderType < 0 )
          return (unsigned int)HeaderType;
        LODWORD(v8) = v14;
        v7 -= 32;
      }
      if ( v13 == 1 )
      {
        LOBYTE(v10) = 1;
        return (unsigned int)EfspGetSetEfsInfo(v8, v7, a3, v10, (__int64)a4, a5);
      }
      else
      {
        if ( (unsigned int)(v13 - 2) > 1 )
          return (unsigned int)-1073739509;
        LOBYTE(v10) = 1;
        return (unsigned int)EfspGetSetPFileInfo(v8, v7, a3, v10, (__int64)a4, a5);
      }
    }
  }
  return (unsigned int)HeaderType;
}
