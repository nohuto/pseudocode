/*
 * XREFs of EfspConstructNewPfileHeader @ 0x1C004E088
 * Callers:
 *     EfsGenerateKey @ 0x1C01F198C (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C01F1A20 (GenerateDirEfs.c)
 * Callees:
 *     RtlLongLongAdd @ 0x1C0020C64 (RtlLongLongAdd.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     EfsGetEfsStreamInfo @ 0x1C01ED960 (EfsGetEfsStreamInfo.c)
 *     EfspAquirePFileStream @ 0x1C01F0A14 (EfspAquirePFileStream.c)
 *     EfspGetSetPFileInfo @ 0x1C01F11A4 (EfspGetSetPFileInfo.c)
 *     EfspClipSpFree @ 0x1C01F1B24 (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C01F1B68 (EfspCreateFileLicenseHeaderAndKey.c)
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
  UUID *v9; // rdi
  int EfsStreamInfo; // ebx
  char *v12; // r12
  unsigned int v13; // eax
  unsigned int v14; // r8d
  __int64 v15; // r13
  unsigned int v16; // edx
  unsigned int v17; // r15d
  UUID *PoolWithTag; // rax
  char *v19; // rsi
  __int64 v20; // r14
  void *v21; // rcx
  int v22; // eax
  _DWORD *v23; // rcx
  __int64 v24; // rax
  size_t Size; // [rsp+40h] [rbp-81h] BYREF
  void *Src; // [rsp+48h] [rbp-79h] BYREF
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-71h] BYREF
  __int64 v29; // [rsp+58h] [rbp-69h] BYREF
  void *v30; // [rsp+60h] [rbp-61h] BYREF
  void *v31; // [rsp+68h] [rbp-59h] BYREF
  unsigned __int64 v32; // [rsp+70h] [rbp-51h] BYREF
  __int128 v33; // [rsp+78h] [rbp-49h] BYREF
  UUID **v34; // [rsp+88h] [rbp-39h]
  unsigned int *v35; // [rsp+90h] [rbp-31h]
  __int64 v36; // [rsp+98h] [rbp-29h]
  _QWORD *v37; // [rsp+A0h] [rbp-21h]
  UUID Uuid; // [rsp+A8h] [rbp-19h] BYREF

  v36 = a5;
  v34 = a6;
  v9 = 0LL;
  v35 = a7;
  v37 = a4;
  v30 = 0LL;
  Size = 0LL;
  v29 = 0LL;
  NumberOfBytes = 0LL;
  v32 = 0LL;
  Uuid.Data1 = 0;
  Src = 0LL;
  v31 = 0LL;
  *(_QWORD *)&Uuid.Data2 = 0LL;
  *(_DWORD *)&Uuid.Data4[4] = 0;
  v33 = 0LL;
  EfsStreamInfo = EfsGetEfsStreamInfo((_DWORD)a1, a2, 8, (unsigned int)&v33, 16);
  if ( EfsStreamInfo < 0 )
    goto LABEL_24;
  EfsStreamInfo = EfspCreateFileLicenseHeaderAndKey(
                    DWORD2(v33),
                    v33,
                    a3,
                    (unsigned int)&Size + 4,
                    (__int64)&v29,
                    (__int64)&Size,
                    (__int64)&v30);
  if ( EfsStreamInfo < 0 )
    goto LABEL_24;
  EfsStreamInfo = EfspAquirePFileStream(a1, &Src);
  if ( EfsStreamInfo < 0 )
    goto LABEL_24;
  v12 = (char *)Src;
  Src = (void *)*(unsigned int *)((char *)Src + 14);
  v13 = *(_DWORD *)&v12[(_QWORD)Src + 50];
  v14 = v13 + *(_DWORD *)&v12[(_QWORD)Src + 54];
  if ( v14 < v13 )
    goto LABEL_23;
  if ( v14 > a2 )
  {
LABEL_6:
    EfsStreamInfo = -1073741790;
    goto LABEL_24;
  }
  v15 = (unsigned int)Size - (unsigned __int64)DWORD2(v33);
  EfsStreamInfo = RtlLongLongAdd(v14, v15, (__int64 *)&NumberOfBytes);
  if ( EfsStreamInfo >= 0 )
  {
    EfsStreamInfo = RtlLongLongAdd(NumberOfBytes, 32LL, (__int64 *)&NumberOfBytes);
    if ( EfsStreamInfo >= 0 )
    {
      v17 = NumberOfBytes;
      if ( NumberOfBytes > 0xFFFFFFFF )
        goto LABEL_23;
      if ( (unsigned int)NumberOfBytes < v16 )
        goto LABEL_6;
      PoolWithTag = (UUID *)ExAllocatePoolWithTag(PagedPool, (unsigned int)NumberOfBytes, 0x6D736645u);
      v9 = PoolWithTag;
      if ( !PoolWithTag )
      {
        EfsStreamInfo = -1073741670;
        goto LABEL_24;
      }
      *PoolWithTag = *a1;
      PoolWithTag[1] = a1[1];
      PoolWithTag->Data1 = v17;
      EfsStreamInfo = EfspAquirePFileStream(PoolWithTag, &v31);
      if ( EfsStreamInfo >= 0 )
      {
        v19 = (char *)v31;
        memmove(v31, v12, *(unsigned int *)(v12 + 14) + 18LL);
        v20 = *(unsigned int *)(v19 + 14);
        v21 = Src;
        *(_OWORD *)&v19[v20 + 18] = *(_OWORD *)&v12[(_QWORD)Src + 18];
        *(_OWORD *)&v19[v20 + 34] = *(_OWORD *)&v12[(_QWORD)v21 + 34];
        *(_QWORD *)&v19[v20 + 50] = *(_QWORD *)&v12[(_QWORD)v21 + 50];
        v22 = Size;
        *(_QWORD *)&v19[v20 + 42] = 0LL;
        *(_DWORD *)&v19[v20 + 34] = v22;
        *(_DWORD *)&v19[v20 + 38] = v17 - 32;
        EfsStreamInfo = RtlLongLongAdd(*(unsigned int *)&v12[(_QWORD)v21 + 50], v15, (__int64 *)&v32);
        if ( EfsStreamInfo >= 0 )
        {
          if ( v32 <= 0xFFFFFFFF )
          {
            *(_DWORD *)&v19[v20 + 50] = v32;
            memmove(
              &v19[*(unsigned int *)&v19[v20 + 50]],
              &v12[*(unsigned int *)&v12[(_QWORD)Src + 50]],
              *(unsigned int *)&v19[v20 + 54]);
            EfsStreamInfo = ExUuidCreate(&Uuid);
            if ( EfsStreamInfo >= 0 )
            {
              v9[1] = Uuid;
              EfsStreamInfo = EfspGetSetPFileInfo((_DWORD)v19, *(_DWORD *)&v19[v20 + 38], 4, 0, (__int64)&Uuid, 16);
              if ( EfsStreamInfo >= 0 )
              {
                memmove(&v19[*(unsigned int *)&v19[v20 + 30]], v30, (unsigned int)Size);
                if ( v37 )
                {
                  v23 = (_DWORD *)v36;
                  if ( v36 )
                  {
                    v24 = v29;
                    v29 = 0LL;
                    *v37 = v24;
                    *v23 = HIDWORD(Size);
                  }
                }
                *v34 = v9;
                v9 = 0LL;
                *v35 = v17;
              }
            }
            goto LABEL_24;
          }
          *(_DWORD *)&v19[v20 + 50] = -1;
LABEL_23:
          EfsStreamInfo = -1073741675;
        }
      }
    }
  }
LABEL_24:
  if ( v29 )
    EfspClipSpFree();
  if ( v30 )
    EfspClipSpFree();
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  return (unsigned int)EfsStreamInfo;
}
