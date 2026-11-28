/*
 * XREFs of EfsReadEfsData @ 0x1C0212F20
 * Callers:
 *     EfsFileControl @ 0x1C020F660 (EfsFileControl.c)
 *     EfsOpenFile @ 0x1C020FE00 (EfsOpenFile.c)
 *     EfsDecryptFile @ 0x1C021257C (EfsDecryptFile.c)
 *     EfsDecryptStream @ 0x1C02125DC (EfsDecryptStream.c)
 *     EfsEncryptStream @ 0x1C0212A40 (EfsEncryptStream.c)
 *     EfsModifyEfsState @ 0x1C0212D10 (EfsModifyEfsState.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtOfsQueryLength @ 0x1C011B400 (NtOfsQueryLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     EfspGetHeaderType @ 0x1C0213B90 (EfspGetHeaderType.c)
 *     EfspGetSetPFileInfo @ 0x1C0213F64 (EfspGetSetPFileInfo.c)
 */

__int64 __fastcall EfsReadEfsData(__int64 a1, __int64 a2, _QWORD *a3, unsigned int *a4, _DWORD *a5)
{
  unsigned int v8; // ebx
  bool v9; // r13
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rsi
  __int64 Length; // rax
  unsigned int v14; // r15d
  unsigned int *v15; // rax
  _OWORD *PoolWithTag; // rdi
  int v17; // r9d
  _BYTE v19[4]; // [rsp+40h] [rbp-D8h] BYREF
  int v20; // [rsp+44h] [rbp-D4h] BYREF
  PVOID Src; // [rsp+48h] [rbp-D0h] BYREF
  unsigned int *v22; // [rsp+50h] [rbp-C8h]
  __int64 v23[4]; // [rsp+58h] [rbp-C0h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-A0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-98h] BYREF
  _QWORD *v26; // [rsp+88h] [rbp-90h]
  _OWORD *v27; // [rsp+90h] [rbp-88h]
  _DWORD *v28; // [rsp+98h] [rbp-80h]
  _QWORD *v29; // [rsp+A0h] [rbp-78h]
  __int64 v30; // [rsp+A8h] [rbp-70h]
  __int64 v31; // [rsp+B0h] [rbp-68h]
  _OWORD v32[2]; // [rsp+B8h] [rbp-60h] BYREF

  v22 = a4;
  v26 = a3;
  v30 = a2;
  v29 = a3;
  v28 = a5;
  v8 = 0;
  v23[0] = 0LL;
  Src = 0LL;
  v20 = 0;
  v19[0] = 0;
  v9 = 0;
  memset(v32, 0, sizeof(v32));
  if ( a3 )
    *a3 = 0LL;
  if ( (int)NtOfsCreateAttributeEx(a2, a1, &ConstantNameB, 0x100u, 2, 1, (PSLIST_ENTRY *)v23) < 0 )
  {
    *a5 = 512;
    return v8;
  }
  v12 = v23[0];
  Length = NtOfsQueryLength(v23[0], v10, v11);
  v14 = Length;
  v31 = Length;
  if ( (unsigned __int64)Length <= 0x20 || Length > 0x40000 )
    goto LABEL_29;
  *v22 = Length;
  Bcb = 0LL;
  FileOffset.QuadPart = 0LL;
  CcMapData(*(PFILE_OBJECT *)(v12 + 264), &FileOffset, Length, 1u, &Bcb, &Src);
  v23[3] = (__int64)Src;
  if ( (int)EfspGetHeaderType(Src, v14, &v20, v19) < 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
LABEL_29:
    NtfsDecrementCloseCounts(a2, v12, 0, 1, 0, 1, 0LL);
    *a5 = 4096;
    return v8;
  }
  if ( !v19[0] )
    v9 = (unsigned int)(v20 - 2) <= 1;
  if ( a3 )
  {
    v15 = v22;
    if ( v9 )
      *v22 += 32;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, *v15, 0x6D736645u);
    *v26 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsDecrementCloseCounts(a2, v12, 0, 1, 0, 1, 0LL);
      *a5 = 2048;
      return (unsigned int)-1073741670;
    }
    v27 = PoolWithTag;
    if ( v9 )
    {
      LOBYTE(v17) = 1;
      if ( (int)EfspGetSetPFileInfo((_DWORD)Src, v14, 6, v17, (__int64)v32, 32) < 0 )
      {
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        goto LABEL_29;
      }
      LODWORD(v32[0]) = *v22;
      *PoolWithTag = v32[0];
      PoolWithTag[1] = v32[1];
      PoolWithTag += 2;
      v27 = PoolWithTag;
    }
    memmove(PoolWithTag, Src, v14);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsDecrementCloseCounts(a2, v12, 0, 1, 0, 1, 0LL);
  *a5 = 0x10000;
  return v8;
}
