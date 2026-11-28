/*
 * XREFs of EfsSetStreamTransition @ 0x1C021EE20
 * Callers:
 *     EfsVerifyEfsAndSetKeyBlobIfRequired @ 0x1C0222A14 (EfsVerifyEfsAndSetKeyBlobIfRequired.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     EfspIsStreamNameInStreamTransitionMetadata @ 0x1C0055B2C (EfspIsStreamNameInStreamTransitionMetadata.c)
 *     NtOfsPutData @ 0x1C00F05C8 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00F18B4 (NtOfsSetLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C021B4F4 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C021B540 (NtOfsMarkFileModified.c)
 *     EfsGetEfsStreamInfo @ 0x1C021E290 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C021EC30 (EfsSetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C0221FE4 (EfsReadEfsData.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C0222FB4 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetEfsStreamForWrite @ 0x1C02230F8 (EfspGetEfsStreamForWrite.c)
 */

__int64 __fastcall EfsSetStreamTransition(_QWORD *a1, __int64 a2, const UNICODE_STRING *a3, char a4, __int64 a5)
{
  int EfsData; // ebx
  PVOID v10; // rdi
  __int64 v11; // rbx
  char v12; // di
  __int64 v13; // rdx
  PVOID v14; // rcx
  int v15; // ecx
  unsigned int v16; // edi
  __int64 v17; // r8
  size_t Size; // [rsp+54h] [rbp-94h] BYREF
  PVOID P; // [rsp+60h] [rbp-88h] BYREF
  int v21; // [rsp+68h] [rbp-80h] BYREF
  int v22; // [rsp+6Ch] [rbp-7Ch] BYREF
  PVOID v23; // [rsp+70h] [rbp-78h] BYREF
  __int64 v24; // [rsp+78h] [rbp-70h] BYREF
  __int64 v25; // [rsp+80h] [rbp-68h] BYREF
  __int64 v26; // [rsp+88h] [rbp-60h] BYREF
  __int64 v27; // [rsp+90h] [rbp-58h] BYREF
  __int64 v28[6]; // [rsp+98h] [rbp-50h] BYREF

  P = 0LL;
  Size = 0LL;
  v21 = 0;
  v25 = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  LODWORD(v28[0]) = 0;
  memset(&v28[1], 0, 0x28uLL);
  v23 = 0LL;
  v27 = 0LL;
  v22 = 0;
  EfsData = EfsReadEfsData(a2, (_DWORD)a1, 0, (unsigned int)&P, (__int64)&Size, (__int64)&v21);
  if ( EfsData >= 0 )
  {
    if ( v21 != 0x10000 )
    {
      EfsData = -1073739509;
      goto LABEL_28;
    }
    v10 = P;
    EfsData = EfsGetEfsStreamInfo(P, (unsigned int)Size, 11, &v25, 8);
    if ( EfsData >= 0 )
    {
      if ( (_DWORD)v25 != 1 || (v25 & 0x300000000LL) == 0 )
        goto LABEL_27;
      EfsData = EfsGetEfsStreamInfo(v10, (unsigned int)Size, 10, v28, 48);
      if ( EfsData < 0 )
        goto LABEL_28;
      v11 = v28[1];
      v12 = *(_BYTE *)(v28[1] + 12) & 1;
      if ( v12 )
      {
        if ( !EfspIsStreamNameInStreamTransitionMetadata(a3, v28[1]) )
          goto LABEL_27;
      }
      else if ( a4 )
      {
LABEL_27:
        EfsData = -1073741808;
        goto LABEL_28;
      }
      if ( v12 && !a4 )
      {
        *(_QWORD *)(v11 + 16) = a5;
        v13 = (unsigned int)Size;
        v14 = P;
LABEL_22:
        EfsData = EfspGetEfsStreamForWrite(v14, v13, &v26, (char *)&Size + 4);
        if ( EfsData >= 0 )
        {
          EfsData = NtOfsCreateAttributeEx((__int64)a1, a2, &DestinationString, 0x100u, 2, 1, (PSLIST_ENTRY *)&v24);
          if ( EfsData >= 0 )
          {
            v16 = HIDWORD(Size);
            if ( HIDWORD(Size) != (_DWORD)Size )
              NtOfsSetLength((__int64)a1, v24, HIDWORD(Size));
            NtOfsPutData((__int64)a1, v24, 0LL, v16, v26);
            NtOfsFlushAttribute(a1, v24, 0);
            NtOfsMarkFileModified((__int64)a1, a2, v17, 0x40000u);
          }
        }
        goto LABEL_28;
      }
      v15 = 0;
      if ( !a4 )
        v15 = (int)a3;
      EfsData = EfspCreateStreamTransitionMetadata(
                  v15,
                  *(_DWORD *)(v28[2] + 12),
                  (unsigned int)&v23,
                  (unsigned int)&v27,
                  (__int64)&v22);
      if ( EfsData >= 0 )
      {
        if ( !v12 )
          *((_DWORD *)v23 + 3) |= 1u;
        v28[1] = (__int64)v23;
        v28[2] = v27;
        LODWORD(v28[3]) = v22;
        LODWORD(v28[0]) |= 1u;
        EfsData = EfsSetEfsStreamInfo(P, (unsigned int)Size, 10, (__int64)v28, 48);
        if ( EfsData >= 0 )
        {
          v13 = LODWORD(v28[5]);
          v14 = (PVOID)v28[4];
          goto LABEL_22;
        }
      }
    }
  }
LABEL_28:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v28[4] )
    ExFreePoolWithTag((PVOID)v28[4], 0);
  if ( v23 )
    ExFreePoolWithTag(v23, 0);
  if ( v24 )
    NtfsDecrementCloseCounts((int)a1, v24, 0, 1, 0, 1, 0LL);
  return (unsigned int)EfsData;
}
