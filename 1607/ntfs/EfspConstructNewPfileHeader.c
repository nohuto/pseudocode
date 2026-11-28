/*
 * XREFs of EfspConstructNewPfileHeader @ 0x1C0051984
 * Callers:
 *     EfsGenerateKey @ 0x1C0208FF8 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C02090B0 (GenerateDirEfs.c)
 * Callees:
 *     RtlLongLongAdd @ 0x1C0021624 (RtlLongLongAdd.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     EfsGetEfsStreamInfo @ 0x1C0204BE0 (EfsGetEfsStreamInfo.c)
 *     EfspAquirePFileStream @ 0x1C0207EDC (EfspAquirePFileStream.c)
 *     EfspGetSetPFileInfo @ 0x1C0208680 (EfspGetSetPFileInfo.c)
 *     EfspValidatePFileHeaderLayout @ 0x1C02088B0 (EfspValidatePFileHeaderLayout.c)
 *     EfspClipSpFree @ 0x1C0209218 (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C0209274 (EfspCreateFileLicenseHeaderAndKey.c)
 */

__int64 __fastcall EfspConstructNewPfileHeader(
        UUID *a1,
        unsigned int a2,
        int a3,
        _QWORD *a4,
        __int64 a5,
        UUID **a6,
        unsigned int *a7)
{
  UUID *v9; // rsi
  __int64 v10; // r14
  __int64 v11; // r13
  int EfsStreamInfo; // ebx
  unsigned int v14; // r8d
  unsigned int v15; // edx
  unsigned int v16; // r12d
  UUID *PoolWithTag; // rax
  char *v18; // rdi
  __int64 v19; // r15
  __int64 v20; // rdx
  int v21; // eax
  int v22; // eax
  _DWORD *v23; // rcx
  __int64 v24; // rax
  size_t Size; // [rsp+40h] [rbp-91h] BYREF
  __int64 v27; // [rsp+48h] [rbp-89h] BYREF
  int v28; // [rsp+50h] [rbp-81h] BYREF
  SIZE_T NumberOfBytes; // [rsp+58h] [rbp-79h] BYREF
  __int64 v30; // [rsp+60h] [rbp-71h] BYREF
  void *Src; // [rsp+68h] [rbp-69h] BYREF
  void *v32; // [rsp+70h] [rbp-61h] BYREF
  unsigned __int64 v33; // [rsp+78h] [rbp-59h] BYREF
  __int128 v34; // [rsp+80h] [rbp-51h] BYREF
  _QWORD *v35; // [rsp+90h] [rbp-41h]
  __int64 v36; // [rsp+98h] [rbp-39h]
  UUID **v37; // [rsp+A0h] [rbp-31h]
  unsigned int *v38; // [rsp+A8h] [rbp-29h]
  UUID Uuid; // [rsp+B0h] [rbp-21h] BYREF

  v36 = a5;
  v37 = a6;
  v9 = 0LL;
  v38 = a7;
  v35 = a4;
  Src = 0LL;
  LODWORD(Size) = 0;
  v10 = 0LL;
  v30 = 0LL;
  v11 = 0LL;
  v28 = 0;
  NumberOfBytes = 0LL;
  v33 = 0LL;
  Uuid.Data1 = 0;
  v27 = 0LL;
  v32 = 0LL;
  *(_QWORD *)&Uuid.Data2 = 0LL;
  *(_DWORD *)&Uuid.Data4[4] = 0;
  v34 = 0LL;
  EfsStreamInfo = EfsGetEfsStreamInfo((_DWORD)a1, a2, 8, (unsigned int)&v34, 16);
  if ( EfsStreamInfo >= 0 )
  {
    if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1224704314_62677452_FeatureDescriptorDetails) )
      goto LABEL_7;
    if ( a2 < 0x20 )
    {
LABEL_4:
      EfsStreamInfo = -1073741790;
      goto LABEL_30;
    }
    EfsStreamInfo = EfspAquirePFileStream(a1, &v27);
    if ( EfsStreamInfo >= 0 )
    {
      v10 = v27;
      v11 = *(unsigned int *)(v27 + 14) + v27 + 18;
      EfsStreamInfo = EfspValidatePFileHeaderLayout(v27, a2 - 32);
      if ( EfsStreamInfo >= 0 )
      {
LABEL_7:
        EfsStreamInfo = EfspCreateFileLicenseHeaderAndKey(
                          DWORD2(v34),
                          v34,
                          a3,
                          (unsigned int)&v28,
                          (__int64)&v30,
                          (__int64)&Size,
                          (__int64)&Src);
        if ( EfsStreamInfo >= 0 )
        {
          if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1224704314_62677452_FeatureDescriptorDetails) )
          {
            EfsStreamInfo = EfspAquirePFileStream(a1, &v27);
            if ( EfsStreamInfo < 0 )
              goto LABEL_30;
            v10 = v27;
            v11 = *(unsigned int *)(v27 + 14) + v27 + 18;
          }
          v14 = *(_DWORD *)(v11 + 32) + *(_DWORD *)(v11 + 36);
          if ( v14 < *(_DWORD *)(v11 + 32) )
            goto LABEL_29;
          if ( v14 > a2 )
            goto LABEL_4;
          v27 = (unsigned int)Size - (unsigned __int64)DWORD2(v34);
          EfsStreamInfo = RtlLongLongAdd(v14, v27, (__int64 *)&NumberOfBytes);
          if ( EfsStreamInfo >= 0 )
          {
            EfsStreamInfo = RtlLongLongAdd(NumberOfBytes, 32LL, (__int64 *)&NumberOfBytes);
            if ( EfsStreamInfo >= 0 )
            {
              v16 = NumberOfBytes;
              if ( NumberOfBytes > 0xFFFFFFFF )
                goto LABEL_29;
              if ( (unsigned int)NumberOfBytes < v15 )
                goto LABEL_4;
              PoolWithTag = (UUID *)ExAllocatePoolWithTag(PagedPool, (unsigned int)NumberOfBytes, 0x6D736645u);
              v9 = PoolWithTag;
              if ( !PoolWithTag )
              {
                EfsStreamInfo = -1073741670;
                goto LABEL_30;
              }
              *PoolWithTag = *a1;
              PoolWithTag[1] = a1[1];
              PoolWithTag->Data1 = v16;
              EfsStreamInfo = EfspAquirePFileStream(PoolWithTag, &v32);
              if ( EfsStreamInfo >= 0 )
              {
                v18 = (char *)v32;
                memmove(v32, (const void *)v10, *(unsigned int *)(v10 + 14) + 18LL);
                v19 = *(unsigned int *)(v18 + 14);
                v20 = v27;
                *(_OWORD *)&v18[v19 + 18] = *(_OWORD *)v11;
                *(_OWORD *)&v18[v19 + 34] = *(_OWORD *)(v11 + 16);
                *(_QWORD *)&v18[v19 + 50] = *(_QWORD *)(v11 + 32);
                v21 = Size;
                *(_QWORD *)&v18[v19 + 42] = 0LL;
                *(_DWORD *)&v18[v19 + 34] = v21;
                *(_DWORD *)&v18[v19 + 38] = v16 - 32;
                EfsStreamInfo = RtlLongLongAdd(*(unsigned int *)(v11 + 32), v20, (__int64 *)&v33);
                if ( EfsStreamInfo >= 0 )
                {
                  v22 = v33;
                  if ( v33 <= 0xFFFFFFFF )
                  {
                    *(_DWORD *)&v18[v19 + 50] = v33;
                    memmove(
                      &v18[v22],
                      (const void *)(v10 + *(unsigned int *)(v11 + 32)),
                      *(unsigned int *)&v18[v19 + 54]);
                    EfsStreamInfo = ExUuidCreate(&Uuid);
                    if ( EfsStreamInfo >= 0 )
                    {
                      v9[1] = Uuid;
                      EfsStreamInfo = EfspGetSetPFileInfo(
                                        (_DWORD)v18,
                                        *(_DWORD *)&v18[v19 + 38],
                                        4,
                                        0,
                                        (__int64)&Uuid,
                                        16);
                      if ( EfsStreamInfo >= 0 )
                      {
                        memmove(&v18[*(unsigned int *)&v18[v19 + 30]], Src, (unsigned int)Size);
                        if ( v35 )
                        {
                          v23 = (_DWORD *)v36;
                          if ( v36 )
                          {
                            v24 = v30;
                            v30 = 0LL;
                            *v35 = v24;
                            *v23 = v28;
                          }
                        }
                        *v37 = v9;
                        v9 = 0LL;
                        *v38 = v16;
                      }
                    }
                    goto LABEL_30;
                  }
                  *(_DWORD *)&v18[v19 + 50] = -1;
LABEL_29:
                  EfsStreamInfo = -1073741675;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_30:
  if ( v30 )
    EfspClipSpFree();
  if ( Src )
    EfspClipSpFree();
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  return (unsigned int)EfsStreamInfo;
}
