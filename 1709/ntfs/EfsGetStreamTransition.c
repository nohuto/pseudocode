/*
 * XREFs of EfsGetStreamTransition @ 0x1C021E3A0
 * Callers:
 *     EfsVerifyEfsAndSetKeyBlobIfRequired @ 0x1C0222A14 (EfsVerifyEfsAndSetKeyBlobIfRequired.c)
 * Callees:
 *     memset @ 0x1C002EE80 (memset.c)
 *     EfspIsStreamNameInStreamTransitionMetadata @ 0x1C0055B2C (EfspIsStreamNameInStreamTransitionMetadata.c)
 *     EfsGetEfsStreamInfo @ 0x1C021E290 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C0221FE4 (EfsReadEfsData.c)
 */

__int64 __fastcall EfsGetStreamTransition(int a1, int a2, const UNICODE_STRING *a3, _DWORD *a4, _QWORD *a5)
{
  _QWORD *v9; // r15
  int EfsData; // ebx
  PVOID v11; // rdi
  char v12; // si
  __int64 v13; // rdi
  int v15; // [rsp+34h] [rbp-64h] BYREF
  PVOID P; // [rsp+38h] [rbp-60h] BYREF
  __int64 v17; // [rsp+40h] [rbp-58h] BYREF
  __int64 v18[7]; // [rsp+48h] [rbp-50h] BYREF
  size_t Size; // [rsp+B8h] [rbp+20h] BYREF

  P = 0LL;
  LODWORD(Size) = 0;
  v15 = 0;
  v17 = 0LL;
  LODWORD(v18[0]) = 0;
  memset(&v18[1], 0, 0x28uLL);
  *a4 = 0;
  v9 = a5;
  *a5 = 0LL;
  EfsData = EfsReadEfsData(a2, a1, 0, (unsigned int)&P, (__int64)&Size, (__int64)&v15);
  if ( EfsData >= 0 )
  {
    if ( v15 == 0x10000 )
    {
      v11 = P;
      EfsData = EfsGetEfsStreamInfo(P, (unsigned int)Size, 11, &v17, 8);
      if ( EfsData >= 0 && (_DWORD)v17 == 1 )
      {
        v12 = BYTE4(v17);
        if ( (v17 & 0x300000000LL) != 0 )
        {
          EfsData = EfsGetEfsStreamInfo(v11, (unsigned int)Size, 10, v18, 48);
          if ( EfsData >= 0 )
          {
            v13 = v18[1];
            if ( (*(_BYTE *)(v18[1] + 12) & 1) != 0 )
            {
              if ( EfspIsStreamNameInStreamTransitionMetadata(a3, v18[1]) )
              {
                *v9 = *(_QWORD *)(v13 + 16);
                *a4 = 2 - ((v12 & 1) != 0);
              }
              else
              {
                *a4 = 3;
              }
            }
          }
        }
      }
    }
    else
    {
      EfsData = -1073739509;
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)EfsData;
}
