/*
 * XREFs of EfsReadEfsData @ 0x1C02076D0
 * Callers:
 *     EfsFileControl @ 0x1C0204700 (EfsFileControl.c)
 *     EfsOpenFile @ 0x1C0204CF0 (EfsOpenFile.c)
 *     EfsDecryptFile @ 0x1C0206D68 (EfsDecryptFile.c)
 *     EfsDecryptStream @ 0x1C0206DC4 (EfsDecryptStream.c)
 *     EfsEncryptStream @ 0x1C0207200 (EfsEncryptStream.c)
 *     EfsModifyEfsState @ 0x1C02074CC (EfsModifyEfsState.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtOfsQueryLength @ 0x1C010CF5C (NtOfsQueryLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C0133234 (NtOfsCreateAttributeEx.c)
 *     NtOfsReleaseMap @ 0x1C01FFD28 (NtOfsReleaseMap.c)
 *     EfspGetHeaderType @ 0x1C02082C0 (EfspGetHeaderType.c)
 *     EfspGetSetPFileInfo @ 0x1C0208680 (EfspGetSetPFileInfo.c)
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
  char v18[4]; // [rsp+40h] [rbp-D8h] BYREF
  int v19; // [rsp+44h] [rbp-D4h] BYREF
  PVOID Src; // [rsp+48h] [rbp-D0h] BYREF
  __int32 *v21; // [rsp+50h] [rbp-C8h]
  __int64 v22; // [rsp+58h] [rbp-C0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp-B8h] BYREF
  __m256i **v24; // [rsp+68h] [rbp-B0h]
  __m256i *v25; // [rsp+70h] [rbp-A8h]
  _DWORD *v26; // [rsp+78h] [rbp-A0h]
  __m256i **v27; // [rsp+80h] [rbp-98h]
  __int64 v28; // [rsp+88h] [rbp-90h]
  _BYTE v29[16]; // [rsp+90h] [rbp-88h] BYREF
  PVOID v30; // [rsp+A0h] [rbp-78h]
  PVOID Bcb[2]; // [rsp+A8h] [rbp-70h] BYREF
  __m256i v32; // [rsp+B8h] [rbp-60h] BYREF

  v21 = a4;
  v24 = a3;
  v6 = a2;
  v28 = a2;
  v27 = a3;
  v26 = a5;
  v7 = 0;
  v22 = 0LL;
  Src = 0LL;
  v19 = 0;
  v18[0] = 0;
  v8 = 0;
  memset(&v32, 0, sizeof(v32));
  if ( a3 )
    *a3 = 0LL;
  if ( (int)NtOfsCreateAttributeEx(a2, a1, &ConstantNameB, 0x100u, 2, 1, (PSLIST_ENTRY *)&v22) < 0 )
  {
    *a5 = 512;
    return v7;
  }
  v9 = v22;
  Length = NtOfsQueryLength(v22);
  v11 = Length;
  Bcb[1] = (PVOID)Length;
  if ( (unsigned __int64)Length <= 0x20 || Length > 0x40000 )
  {
    NtfsDecrementCloseCounts(v6, v9, 0, 1, 0, 1, 0LL);
    goto LABEL_21;
  }
  *v21 = Length;
  Bcb[0] = 0LL;
  FileOffset.QuadPart = 0LL;
  CcMapData(*(PFILE_OBJECT *)(v9 + 264), &FileOffset, Length, 1u, Bcb, &Src);
  v30 = Src;
  if ( (int)EfspGetHeaderType(Src, v11, &v19, v18) < 0 )
  {
LABEL_7:
    NtOfsReleaseMap(v12, (__int64)v29);
    NtfsDecrementCloseCounts(v6, v9, 0, 1, 0, 1, 0LL);
LABEL_21:
    *a5 = 4096;
    return v7;
  }
  if ( !v18[0] )
    v8 = (unsigned int)(v19 - 2) <= 1;
  if ( !a3 )
    goto LABEL_19;
  v13 = v21;
  if ( v8 )
    *v21 += 32;
  PoolWithTag = (__m256i *)ExAllocatePoolWithTag(PagedPool, (unsigned int)*v13, 0x6D736645u);
  *v24 = PoolWithTag;
  if ( PoolWithTag )
  {
    v25 = PoolWithTag;
    if ( v8 )
    {
      LOBYTE(v16) = 1;
      if ( (int)EfspGetSetPFileInfo((_DWORD)Src, v11, 6, v16, (__int64)&v32, 32) < 0 )
        goto LABEL_7;
      v32.m256i_i32[0] = *v21;
      *PoolWithTag++ = v32;
      v25 = PoolWithTag;
    }
    memmove(PoolWithTag, Src, v11);
LABEL_19:
    NtOfsReleaseMap(v12, (__int64)v29);
    NtfsDecrementCloseCounts(v6, v9, 0, 1, 0, 1, 0LL);
    *a5 = 0x10000;
    return v7;
  }
  NtOfsReleaseMap(v14, (__int64)v29);
  NtfsDecrementCloseCounts(v6, v9, 0, 1, 0, 1, 0LL);
  *a5 = 2048;
  return (unsigned int)-1073741670;
}
