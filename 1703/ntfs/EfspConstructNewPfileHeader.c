/*
 * XREFs of EfspConstructNewPfileHeader @ 0x1C00521C8
 * Callers:
 *     EfsGenerateKey @ 0x1C02147A8 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C021485C (GenerateDirEfs.c)
 * Callees:
 *     RtlLongLongAdd @ 0x1C00295A0 (RtlLongLongAdd.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     EfsGetEfsStreamInfo @ 0x1C020FB80 (EfsGetEfsStreamInfo.c)
 *     EfspAquirePFileStream @ 0x1C0213770 (EfspAquirePFileStream.c)
 *     EfspGetSetPFileInfo @ 0x1C0213F64 (EfspGetSetPFileInfo.c)
 *     EfspClipSpFree @ 0x1C02149D8 (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C0214A3C (EfspCreateFileLicenseHeaderAndKey.c)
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
  UUID *v10; // rdi
  signed int EfsStreamInfo; // ebx
  char *v12; // r12
  unsigned int v13; // r8d
  unsigned int v14; // edx
  unsigned int v15; // ecx
  unsigned __int64 v16; // r13
  SIZE_T v17; // r10
  signed int v18; // r11d
  unsigned int v19; // r15d
  UUID *PoolWithTag; // rax
  char *v21; // rsi
  __int64 v22; // r14
  void *v23; // r10
  int v24; // eax
  __int64 v25; // r10
  int v26; // eax
  _DWORD *v27; // rcx
  __int64 v28; // rax
  size_t Size; // [rsp+40h] [rbp-81h] BYREF
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp-79h] BYREF
  __int64 v32; // [rsp+50h] [rbp-71h] BYREF
  void *Src; // [rsp+58h] [rbp-69h] BYREF
  void *v34; // [rsp+60h] [rbp-61h] BYREF
  void *v35; // [rsp+68h] [rbp-59h] BYREF
  unsigned __int64 v36; // [rsp+70h] [rbp-51h] BYREF
  __int64 v37; // [rsp+78h] [rbp-49h] BYREF
  __int64 v38; // [rsp+80h] [rbp-41h]
  _QWORD *v39; // [rsp+88h] [rbp-39h]
  __int64 v40; // [rsp+90h] [rbp-31h]
  UUID **v41; // [rsp+98h] [rbp-29h]
  unsigned int *v42; // [rsp+A0h] [rbp-21h]
  UUID Uuid; // [rsp+A8h] [rbp-19h] BYREF

  v40 = a5;
  v41 = a6;
  v10 = 0LL;
  v42 = a7;
  v34 = 0LL;
  Size = 0LL;
  v32 = 0LL;
  NumberOfBytes = 0LL;
  v36 = 0LL;
  Src = 0LL;
  v35 = 0LL;
  v39 = a4;
  v37 = 0LL;
  v38 = 0LL;
  *(_QWORD *)&Uuid.Data1 = 0LL;
  *(_QWORD *)Uuid.Data4 = 0LL;
  EfsStreamInfo = EfsGetEfsStreamInfo((_DWORD)a1, a2, 8, (unsigned int)&v37, 16);
  if ( EfsStreamInfo >= 0 )
  {
    EfsStreamInfo = EfspCreateFileLicenseHeaderAndKey(
                      v38,
                      v37,
                      a3,
                      (unsigned int)&Size + 4,
                      (__int64)&v32,
                      (__int64)&Size,
                      (__int64)&v34);
    if ( EfsStreamInfo >= 0 )
    {
      EfsStreamInfo = EfspAquirePFileStream(a1, &Src);
      if ( EfsStreamInfo >= 0 )
      {
        v12 = (char *)Src;
        v13 = -1;
        Src = (void *)*(unsigned int *)((char *)Src + 14);
        v14 = *(_DWORD *)&v12[(_QWORD)Src + 50];
        v15 = v14 + *(_DWORD *)&v12[(_QWORD)Src + 54];
        if ( v15 >= v14 )
          v13 = v14 + *(_DWORD *)&v12[(_QWORD)Src + 54];
        EfsStreamInfo = v15 < v14 ? 0xC0000095 : 0;
        if ( v15 >= v14 )
        {
          if ( v13 > a2 )
          {
LABEL_8:
            EfsStreamInfo = -1073741790;
            goto LABEL_26;
          }
          v16 = (unsigned int)Size - (unsigned __int64)(unsigned int)v38;
          EfsStreamInfo = RtlLongLongAdd(v13, v16, &NumberOfBytes);
          if ( EfsStreamInfo >= 0 )
          {
            EfsStreamInfo = RtlLongLongAdd(NumberOfBytes, 0x20uLL, &NumberOfBytes);
            if ( EfsStreamInfo >= 0 )
            {
              v19 = NumberOfBytes;
              if ( NumberOfBytes <= v17 )
              {
                if ( (unsigned int)NumberOfBytes < 0x20 )
                  goto LABEL_8;
                PoolWithTag = (UUID *)ExAllocatePoolWithTag(PagedPool, (unsigned int)NumberOfBytes, 0x6D736645u);
                v10 = PoolWithTag;
                if ( PoolWithTag )
                {
                  *PoolWithTag = *a1;
                  PoolWithTag[1] = a1[1];
                  PoolWithTag->Data1 = v19;
                  EfsStreamInfo = EfspAquirePFileStream(PoolWithTag, &v35);
                  if ( EfsStreamInfo >= 0 )
                  {
                    v21 = (char *)v35;
                    memmove(v35, v12, *(unsigned int *)(v12 + 14) + 18LL);
                    v22 = *(unsigned int *)(v21 + 14);
                    v23 = Src;
                    *(_OWORD *)&v21[v22 + 18] = *(_OWORD *)&v12[(_QWORD)Src + 18];
                    *(_OWORD *)&v21[v22 + 34] = *(_OWORD *)&v12[(_QWORD)v23 + 34];
                    *(_QWORD *)&v21[v22 + 50] = *(_QWORD *)&v12[(_QWORD)v23 + 50];
                    v24 = Size;
                    *(_QWORD *)&v21[v22 + 42] = 0LL;
                    *(_DWORD *)&v21[v22 + 34] = v24;
                    *(_DWORD *)&v21[v22 + 38] = v19 - 32;
                    EfsStreamInfo = RtlLongLongAdd(*(unsigned int *)&v12[(_QWORD)v23 + 50], v16, &v36);
                    if ( EfsStreamInfo >= 0 )
                    {
                      v26 = v36;
                      if ( v36 > 0xFFFFFFFF )
                      {
                        *(_DWORD *)&v21[v22 + 50] = -1;
                        EfsStreamInfo = -1073741675;
                      }
                      else
                      {
                        *(_DWORD *)&v21[v22 + 50] = v36;
                        memmove(&v21[v26], &v12[*(unsigned int *)&v12[v25 + 50]], *(unsigned int *)&v21[v22 + 54]);
                        EfsStreamInfo = ExUuidCreate(&Uuid);
                        if ( EfsStreamInfo >= 0 )
                        {
                          v10[1] = Uuid;
                          EfsStreamInfo = EfspGetSetPFileInfo(
                                            (_DWORD)v21,
                                            *(_DWORD *)&v21[v22 + 38],
                                            4,
                                            0,
                                            (__int64)&Uuid,
                                            16);
                          if ( EfsStreamInfo >= 0 )
                          {
                            memmove(&v21[*(unsigned int *)&v21[v22 + 30]], v34, (unsigned int)Size);
                            if ( v39 )
                            {
                              v27 = (_DWORD *)v40;
                              if ( v40 )
                              {
                                v28 = v32;
                                v32 = 0LL;
                                *v39 = v28;
                                *v27 = HIDWORD(Size);
                              }
                            }
                            *v41 = v10;
                            v10 = 0LL;
                            *v42 = v19;
                          }
                        }
                      }
                    }
                  }
                }
                else
                {
                  EfsStreamInfo = -1073741670;
                }
              }
              else
              {
                EfsStreamInfo = v18;
              }
            }
          }
        }
      }
    }
  }
LABEL_26:
  if ( v32 )
    EfspClipSpFree();
  if ( v34 )
    EfspClipSpFree();
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  return (unsigned int)EfsStreamInfo;
}
