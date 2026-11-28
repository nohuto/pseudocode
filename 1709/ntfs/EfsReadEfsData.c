/*
 * XREFs of EfsReadEfsData @ 0x1C0221FE4
 * Callers:
 *     EfsFileControl @ 0x1C021DCD0 (EfsFileControl.c)
 *     EfsGetStreamTransition @ 0x1C021E3A0 (EfsGetStreamTransition.c)
 *     EfsOpenFile @ 0x1C021E6D0 (EfsOpenFile.c)
 *     EfsSetStreamTransition @ 0x1C021EE20 (EfsSetStreamTransition.c)
 *     EfsDecryptFile @ 0x1C0221590 (EfsDecryptFile.c)
 *     EfsDecryptStream @ 0x1C02215F8 (EfsDecryptStream.c)
 *     EfsModifyEfsState @ 0x1C0221C90 (EfsModifyEfsState.c)
 *     EfsVerifyEfsAndSetKeyBlobIfRequired @ 0x1C0222A14 (EfsVerifyEfsAndSetKeyBlobIfRequired.c)
 *     SetEfsData @ 0x1C0223D44 (SetEfsData.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtOfsQueryLength @ 0x1C011B5BC (NtOfsQueryLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     EfsGetEfsStreamInfo @ 0x1C021E290 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C021EC30 (EfsSetEfsStreamInfo.c)
 *     EfspGetHeaderType @ 0x1C0223274 (EfspGetHeaderType.c)
 *     EfspGetSetPFileInfo @ 0x1C0223834 (EfspGetSetPFileInfo.c)
 */

__int64 __fastcall EfsReadEfsData(__int64 a1, __int64 a2, char a3, void **a4, _DWORD *a5, _DWORD *a6)
{
  int v6; // esi
  PSLIST_ENTRY v10; // rbx
  __int64 Length; // rax
  unsigned int v12; // r13d
  _OWORD *PoolWithTag; // rax
  _OWORD *v14; // rsi
  unsigned int v15; // ebx
  char v17; // [rsp+40h] [rbp-108h] BYREF
  char v18; // [rsp+41h] [rbp-107h]
  int v19; // [rsp+44h] [rbp-104h] BYREF
  __int64 v20; // [rsp+48h] [rbp-100h] BYREF
  int v21; // [rsp+50h] [rbp-F8h]
  PVOID Src[4]; // [rsp+58h] [rbp-F0h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+80h] [rbp-C8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-C0h] BYREF
  _OWORD *v26; // [rsp+90h] [rbp-B8h]
  _DWORD *v27; // [rsp+98h] [rbp-B0h]
  void **v28; // [rsp+A0h] [rbp-A8h]
  __int64 v29; // [rsp+A8h] [rbp-A0h]
  int v30; // [rsp+B0h] [rbp-98h] BYREF
  _BYTE v31[40]; // [rsp+B8h] [rbp-90h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-68h]
  __int64 v33[4]; // [rsp+E8h] [rbp-60h] BYREF

  v18 = a3;
  v29 = a2;
  v28 = a4;
  v27 = a6;
  v24 = 0LL;
  Src[0] = 0LL;
  v19 = 0;
  v17 = 0;
  LOBYTE(v6) = 0;
  v21 = v6;
  memset(v33, 0, sizeof(v33));
  v20 = 0LL;
  v30 = 0;
  memset(v31, 0, sizeof(v31));
  if ( a4 )
    *a4 = 0LL;
  if ( (int)NtOfsCreateAttributeEx(a2, a1, &DestinationString, 0x100u, 2, 1, (PSLIST_ENTRY *)&v24) < 0 )
  {
    *a6 = 512;
    goto LABEL_38;
  }
  v10 = (PSLIST_ENTRY)v24;
  Length = NtOfsQueryLength(v24);
  v12 = Length;
  v32 = Length;
  if ( (unsigned __int64)Length <= 0x20 || Length > 0x40000 )
  {
LABEL_9:
    NtfsDecrementCloseCounts(a2, (__int64)v10, 0, 1, 0, 1, 0LL);
    *a6 = 4096;
LABEL_38:
    v15 = 0;
    goto LABEL_39;
  }
  *a5 = Length;
  Bcb = 0LL;
  FileOffset.QuadPart = 0LL;
  CcMapData(*((PFILE_OBJECT *)&v10[16].Next + 1), &FileOffset, Length, 1u, &Bcb, Src);
  Src[3] = Src[0];
  if ( (int)EfspGetHeaderType(Src[0], v12, &v19, &v17) < 0 )
  {
LABEL_7:
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    goto LABEL_9;
  }
  if ( !v17 )
  {
    LOBYTE(v6) = (unsigned int)(v19 - 2) <= 1;
    v21 = (unsigned __int8)v6;
  }
  if ( !a4 )
    goto LABEL_33;
  if ( (_BYTE)v6 )
    *a5 += 32;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, (unsigned int)*a5, 0x6D736645u);
  v14 = PoolWithTag;
  *a4 = PoolWithTag;
  if ( PoolWithTag )
  {
    v26 = PoolWithTag;
    if ( (_BYTE)v21 )
    {
      if ( (int)EfspGetSetPFileInfo(Src[0], v12, (__int64)v33, 32) < 0 )
        goto LABEL_7;
      LODWORD(v33[0]) = *a5;
      *v14 = *(_OWORD *)v33;
      v14[1] = *(_OWORD *)&v33[2];
      v14 += 2;
      v26 = v14;
    }
    memmove(v14, Src[0], v12);
    if ( (unsigned int)(v19 - 1) <= 1 && v18 )
    {
      if ( (int)EfsGetEfsStreamInfo(*a4, (unsigned int)*a5, 11, &v20, 8) < 0 )
        goto LABEL_25;
      if ( (_DWORD)v20 == 1 && (v20 & 0x300000000LL) != 0 )
      {
        LODWORD(v20) = 0;
        BYTE4(v20) = 0;
        if ( (int)EfsSetEfsStreamInfo(*a4, (unsigned int)*a5, 11, (__int64)&v20, 8) < 0
          || (memset(v31, 0, 20), v30 |= 1u, (int)EfsSetEfsStreamInfo(*a4, (unsigned int)*a5, 10, (__int64)&v30, 48) < 0) )
        {
LABEL_25:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          goto LABEL_9;
        }
        ExFreePoolWithTag(*a4, 0);
        *a4 = *(void **)&v31[24];
        *(_QWORD *)&v31[24] = 0LL;
        *a5 = *(_DWORD *)&v31[32];
      }
    }
LABEL_33:
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsDecrementCloseCounts(a2, (__int64)v10, 0, 1, 0, 1, 0LL);
    *a6 = 0x10000;
    goto LABEL_38;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsDecrementCloseCounts(a2, (__int64)v10, 0, 1, 0, 1, 0LL);
  *a6 = 2048;
  v15 = -1073741670;
LABEL_39:
  if ( *(_QWORD *)&v31[24] )
    ExFreePoolWithTag(*(PVOID *)&v31[24], 0);
  return v15;
}
