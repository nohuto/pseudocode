/*
 * XREFs of EfsGetEfsStreamInfo @ 0x1C021E290
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C00557B8 (EfspConstructNewPfileHeader.c)
 *     EfsGetStreamTransition @ 0x1C021E3A0 (EfsGetStreamTransition.c)
 *     EfsOpenFile @ 0x1C021E6D0 (EfsOpenFile.c)
 *     EfsSetStreamTransition @ 0x1C021EE20 (EfsSetStreamTransition.c)
 *     EfsModifyEfsState @ 0x1C0221C90 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C0221FE4 (EfsReadEfsData.c)
 *     EfsVerifyEfsAndSetKeyBlobIfRequired @ 0x1C0222A14 (EfsVerifyEfsAndSetKeyBlobIfRequired.c)
 *     SetEfsData @ 0x1C0223D44 (SetEfsData.c)
 *     EfsDecryptFek @ 0x1C0224408 (EfsDecryptFek.c)
 * Callees:
 *     EfspAquirePFileStream @ 0x1C0222D14 (EfspAquirePFileStream.c)
 *     EfspGetHeaderType @ 0x1C0223274 (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C02234B0 (EfspGetSetEfsInfo.c)
 *     EfspGetSetPFileInfo @ 0x1C0223834 (EfspGetSetPFileInfo.c)
 */

__int64 __fastcall EfsGetEfsStreamInfo(void *Src, size_t Size, int a3, _DWORD *a4, int a5)
{
  unsigned int v7; // edi
  void *v8; // rbx
  int HeaderType; // ecx
  int v12; // [rsp+30h] [rbp-18h] BYREF
  void *v13; // [rsp+38h] [rbp-10h] BYREF
  char v14; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0;
  v13 = 0LL;
  v14 = 0;
  v7 = Size;
  v8 = Src;
  if ( !a4 || !Src )
    return (unsigned int)-1073741811;
  HeaderType = EfspGetHeaderType(Src, Size, &v12, &v14);
  if ( HeaderType >= 0 )
  {
    if ( a3 == 1 )
    {
      if ( a5 == 4 )
        *a4 = v12;
      else
        return (unsigned int)-1073741820;
    }
    else
    {
      if ( v14 )
      {
        HeaderType = EfspAquirePFileStream(v8, &v13);
        if ( HeaderType < 0 )
          return (unsigned int)HeaderType;
        v8 = v13;
        v7 -= 32;
      }
      if ( v12 == 1 )
      {
        return (unsigned int)EfspGetSetEfsInfo(v8, v7, (__int64)a4, a5);
      }
      else
      {
        if ( (unsigned int)(v12 - 2) > 1 )
          return (unsigned int)-1073739509;
        return (unsigned int)EfspGetSetPFileInfo(v8, v7, (__int64)a4, a5);
      }
    }
  }
  return (unsigned int)HeaderType;
}
