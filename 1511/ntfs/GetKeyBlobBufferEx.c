/*
 * XREFs of GetKeyBlobBufferEx @ 0x1C01ECEE0
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C004D280 (EfsGenerateEncryptionContext.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C01EEAAC (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsEncryptStream @ 0x1C01EFD70 (EfsEncryptStream.c)
 *     EfsSameAesKeyBlob @ 0x1C01F0788 (EfsSameAesKeyBlob.c)
 *     EfspCopyAesKeyBlob @ 0x1C01F0AE8 (EfspCopyAesKeyBlob.c)
 *     SetEfsData @ 0x1C01F13D4 (SetEfsData.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C00291C0 (memset.c)
 */

_DWORD *__fastcall GetKeyBlobBufferEx(int a1, char a2, int a3)
{
  struct _NPAGED_LOOKASIDE_LIST *v3; // rsi
  unsigned __int64 v7; // rdi
  int v8; // ebp
  _DWORD *result; // rax
  __int64 *i; // rax
  int *v11; // rax
  int *v12; // r14
  __int64 v13; // rax
  __int64 *v14; // r14
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  void *v18; // rcx

  v3 = 0LL;
  if ( byte_1C00786D1 )
  {
    LODWORD(v7) = 579;
    goto LABEL_3;
  }
  switch ( a1 )
  {
    case 26115:
      LODWORD(v7) = 447;
LABEL_17:
      if ( !(_DWORD)v7 )
        return 0LL;
      goto LABEL_3;
    case 26116:
      LODWORD(v7) = 207;
      goto LABEL_3;
    case 26126:
      v7 = 451LL;
      break;
    case 26128:
      v7 = 579LL;
      break;
    default:
      LODWORD(v7) = 191;
      goto LABEL_3;
  }
  if ( (unsigned __int64)cbKeyObject + 95 >= v7 )
  {
    LODWORD(v7) = cbKeyObject + 95;
    goto LABEL_17;
  }
LABEL_3:
  if ( a2 )
    goto LABEL_20;
  if ( a1 != 26128 )
  {
    v8 = 268461582;
    if ( a1 == 26126 )
      goto LABEL_21;
LABEL_20:
    v8 = a1;
    goto LABEL_21;
  }
  v8 = 268461584;
LABEL_21:
  ExAcquireFastMutex(&stru_1C0078558);
  for ( i = (__int64 *)qword_1C0078548; i != &qword_1C0078548; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i - 4) == v8 && *((_DWORD *)i - 3) == (_DWORD)v7 )
    {
      v3 = (struct _NPAGED_LOOKASIDE_LIST *)*(i - 1);
      break;
    }
  }
  ExReleaseFastMutex(&stru_1C0078558);
  if ( v3 )
    goto LABEL_34;
  v3 = (struct _NPAGED_LOOKASIDE_LIST *)ExAllocateFromNPagedLookasideList(&stru_1C0078640);
  v11 = (int *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&stru_1C00785C0);
  v12 = v11;
  if ( !v3 )
    goto LABEL_41;
  if ( !v11 )
  {
    ExFreeToNPagedLookasideList(&stru_1C0078640, v3);
LABEL_41:
    if ( v12 )
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&stru_1C00785C0, v12);
    return 0LL;
  }
  memset(v11, 0, 0x20uLL);
  *((_QWORD *)v12 + 1) = v3;
  *v12 = v8;
  v12[1] = v7;
  ExInitializeNPagedLookasideList(v3, 0LL, 0LL, 0x200u, (unsigned int)v7, 0x6D736645u, 0x1Eu);
  ExAcquireFastMutex(&stru_1C0078558);
  v13 = qword_1C0078548;
  v14 = (__int64 *)(v12 + 4);
  v14[1] = (__int64)&qword_1C0078548;
  *v14 = v13;
  if ( *(__int64 **)(v13 + 8) != &qword_1C0078548 )
    __fastfail(3u);
  *(_QWORD *)(v13 + 8) = v14;
  qword_1C0078548 = (__int64)v14;
  ExReleaseFastMutex(&stru_1C0078558);
LABEL_34:
  result = ExAllocateFromNPagedLookasideList(v3);
  if ( result )
  {
    result[1] = a1;
    *result = v7;
    *((_QWORD *)result + 6) = v3;
    result[6] = a3;
    v15 = a1 - 26115;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 10;
        if ( !v17 || v17 == 2 )
        {
          if ( a2 )
          {
            result[14] = 2;
            *((_QWORD *)result + 2) = EfsAesEnc_RSA32K;
            v18 = EfsAesDec_RSA32K;
          }
          else
          {
            *((_QWORD *)result + 8) = 0LL;
            result[14] = 1;
            *((_QWORD *)result + 2) = EfsAesEnc;
            v18 = EfsAesDec;
          }
        }
        else
        {
          *((_QWORD *)result + 2) = EfsDesEnc;
          v18 = EfsDesDec;
        }
      }
      else
      {
        *((_QWORD *)result + 2) = EfsDesXEnc;
        v18 = EfsDesXDec;
      }
    }
    else
    {
      *((_QWORD *)result + 2) = EfsDes3Enc;
      v18 = EfsDes3Dec;
    }
    *((_QWORD *)result + 1) = v18;
  }
  return result;
}
