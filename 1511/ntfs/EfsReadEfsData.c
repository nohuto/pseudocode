/*
 * XREFs of EfsReadEfsData @ 0x1C01F0234
 * Callers:
 *     EfsFileControl @ 0x1C01ED480 (EfsFileControl.c)
 *     EfsOpenFile @ 0x1C01EDA70 (EfsOpenFile.c)
 *     EfsDecryptFile @ 0x1C01EF8D8 (EfsDecryptFile.c)
 *     EfsDecryptStream @ 0x1C01EF934 (EfsDecryptStream.c)
 *     EfsEncryptStream @ 0x1C01EFD70 (EfsEncryptStream.c)
 *     EfsModifyEfsState @ 0x1C01F0030 (EfsModifyEfsState.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtOfsQueryLength @ 0x1C00EDC14 (NtOfsQueryLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C0114778 (NtOfsCreateAttributeEx.c)
 *     NtOfsReleaseMap @ 0x1C01EAE3C (NtOfsReleaseMap.c)
 *     EfspGetHeaderType @ 0x1C01F0DE4 (EfspGetHeaderType.c)
 *     EfspGetSetPFileInfo @ 0x1C01F11A4 (EfspGetSetPFileInfo.c)
 */

__int64 __fastcall EfsReadEfsData(__int64 a1, __int64 a2, __m256i **a3, __int32 *a4, _DWORD *a5)
{
  int v6; // r12d
  unsigned int v7; // ebx
  bool v8; // r13
  __int64 v9; // r14
  __int64 Length; // rax
  unsigned int v11; // r15d
  __int64 v12; // rcx
  __int32 *v13; // rcx
  __int64 v14; // rcx
  __m256i *PoolWithTag; // rdi
  int v16; // r9d
  char v18[8]; // [rsp+40h] [rbp-E8h] BYREF
  PVOID Src; // [rsp+48h] [rbp-E0h] BYREF
  int v20; // [rsp+50h] [rbp-D8h] BYREF
  __int32 *v21; // [rsp+58h] [rbp-D0h]
  __int64 v22; // [rsp+60h] [rbp-C8h] BYREF
  __m256i **v23; // [rsp+68h] [rbp-C0h]
  __m256i **v24; // [rsp+70h] [rbp-B8h]
  __int64 v25; // [rsp+78h] [rbp-B0h]
  __m256i *v26; // [rsp+80h] [rbp-A8h]
  _DWORD *v27; // [rsp+88h] [rbp-A0h]
  _BYTE v28[16]; // [rsp+90h] [rbp-98h] BYREF
  PVOID v29; // [rsp+A0h] [rbp-88h]
  PVOID Bcb; // [rsp+A8h] [rbp-80h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v32; // [rsp+B8h] [rbp-70h]
  __m256i v33; // [rsp+C0h] [rbp-68h] BYREF

  v21 = a4;
  v23 = a3;
  v6 = a2;
  v25 = a2;
  v24 = a3;
  v27 = a5;
  v7 = 0;
  v22 = 0LL;
  Src = 0LL;
  v20 = 0;
  v18[0] = 0;
  v8 = 0;
  memset(&v33, 0, sizeof(v33));
  if ( a3 )
    *a3 = 0LL;
  if ( (int)NtOfsCreateAttributeEx(a2, a1, &DestinationString, 256, 2, 1, (PSLIST_ENTRY *)&v22) < 0 )
  {
    *a5 = 512;
    return v7;
  }
  v9 = v22;
  Length = NtOfsQueryLength(v22);
  v11 = Length;
  v32 = Length;
  if ( (unsigned __int64)Length <= 0x20 || Length > 0x40000 )
  {
    NtfsDecrementCloseCounts(v6, v9, 0, 1, 0, 1, 0LL);
    goto LABEL_21;
  }
  *v21 = Length;
  Bcb = 0LL;
  FileOffset.QuadPart = 0LL;
  CcMapData(*(PFILE_OBJECT *)(v9 + 264), &FileOffset, Length, 1u, &Bcb, &Src);
  v29 = Src;
  if ( (int)EfspGetHeaderType(Src, v11, &v20, v18) < 0 )
  {
LABEL_7:
    NtOfsReleaseMap(v12, (__int64)v28);
    NtfsDecrementCloseCounts(v6, v9, 0, 1, 0, 1, 0LL);
LABEL_21:
    *a5 = 4096;
    return v7;
  }
  if ( !v18[0] )
    v8 = (unsigned int)(v20 - 2) <= 1;
  if ( !a3 )
    goto LABEL_19;
  v13 = v21;
  if ( v8 )
    *v21 += 32;
  PoolWithTag = (__m256i *)ExAllocatePoolWithTag(PagedPool, (unsigned int)*v13, 0x6D736645u);
  *v23 = PoolWithTag;
  if ( PoolWithTag )
  {
    v26 = PoolWithTag;
    if ( v8 )
    {
      LOBYTE(v16) = 1;
      if ( (int)EfspGetSetPFileInfo((_DWORD)Src, v11, 6, v16, (__int64)&v33, 32) < 0 )
        goto LABEL_7;
      v33.m256i_i32[0] = *v21;
      *PoolWithTag++ = v33;
      v26 = PoolWithTag;
    }
    memmove(PoolWithTag, Src, v11);
LABEL_19:
    NtOfsReleaseMap(v12, (__int64)v28);
    NtfsDecrementCloseCounts(v6, v9, 0, 1, 0, 1, 0LL);
    *a5 = 0x10000;
    return v7;
  }
  NtOfsReleaseMap(v14, (__int64)v28);
  NtfsDecrementCloseCounts(v6, v9, 0, 1, 0, 1, 0LL);
  *a5 = 2048;
  return (unsigned int)-1073741670;
}
