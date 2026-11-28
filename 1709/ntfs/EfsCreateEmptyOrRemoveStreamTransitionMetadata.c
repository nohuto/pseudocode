/*
 * XREFs of EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x1C022149C
 * Callers:
 *     EfsEncryptFile @ 0x1C02218D0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0221C90 (EfsModifyEfsState.c)
 * Callees:
 *     memset @ 0x1C002EE80 (memset.c)
 *     EfsSetEfsStreamInfo @ 0x1C021EC30 (EfsSetEfsStreamInfo.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C0222FB4 (EfspCreateStreamTransitionMetadata.c)
 */

__int64 __fastcall EfsCreateEmptyOrRemoveStreamTransitionMetadata(
        _OWORD *Src,
        size_t Size,
        char a3,
        char a4,
        PVOID *a5,
        _DWORD *a6)
{
  unsigned int v6; // r14d
  int StreamTransitionMetadata; // edi
  PVOID v11; // rbx
  int v13; // [rsp+30h] [rbp-30h] BYREF
  PVOID P[5]; // [rsp+38h] [rbp-28h] BYREF

  v13 = 0;
  v6 = Size;
  memset(P, 0, sizeof(P));
  if ( a3 )
  {
    StreamTransitionMetadata = EfspCreateStreamTransitionMetadata(
                                 0,
                                 v6,
                                 (unsigned int)P,
                                 (unsigned int)&P[1],
                                 (__int64)&P[2]);
    if ( StreamTransitionMetadata < 0 )
      goto LABEL_8;
    if ( a4 )
      *((_DWORD *)P[0] + 3) |= 1u;
  }
  else
  {
    v13 |= 3u;
  }
  StreamTransitionMetadata = EfsSetEfsStreamInfo(Src, v6, 10, (__int64)&v13, 48);
  if ( StreamTransitionMetadata >= 0 )
  {
    v11 = 0LL;
    *a5 = P[3];
    *a6 = P[4];
    goto LABEL_9;
  }
LABEL_8:
  v11 = P[3];
LABEL_9:
  if ( P[0] )
    ExFreePoolWithTag(P[0], 0);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  return (unsigned int)StreamTransitionMetadata;
}
