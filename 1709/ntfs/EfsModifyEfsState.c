/*
 * XREFs of EfsModifyEfsState @ 0x1C0221C90
 * Callers:
 *     EfsFileControl @ 0x1C021DCD0 (EfsFileControl.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtOfsPutData @ 0x1C00F05C8 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00F18B4 (NtOfsSetLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C021B4F4 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C021B540 (NtOfsMarkFileModified.c)
 *     EfsGetEfsStreamInfo @ 0x1C021E290 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C021EC30 (EfsSetEfsStreamInfo.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x1C022149C (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
 *     EfsReadEfsData @ 0x1C0221FE4 (EfsReadEfsData.c)
 *     EfspGetEfsStreamForWrite @ 0x1C02230F8 (EfspGetEfsStreamForWrite.c)
 */

__int64 __fastcall EfsModifyEfsState(int a1, __int64 a2, _QWORD *a3, char a4)
{
  int EfsData; // ebx
  char v9; // r9
  char v10; // r8
  __int64 v11; // r8
  unsigned int Size; // [rsp+54h] [rbp-54h] BYREF
  size_t Size_4; // [rsp+58h] [rbp-50h] BYREF
  __int64 v15; // [rsp+60h] [rbp-48h] BYREF
  void *Src; // [rsp+68h] [rbp-40h] BYREF
  PVOID v17; // [rsp+70h] [rbp-38h] BYREF
  int v18; // [rsp+78h] [rbp-30h] BYREF
  unsigned int v19; // [rsp+7Ch] [rbp-2Ch] BYREF
  __int64 v20; // [rsp+80h] [rbp-28h] BYREF
  PVOID P; // [rsp+88h] [rbp-20h] BYREF

  v20 = 0LL;
  P = 0LL;
  v19 = 0;
  v18 = 0;
  Src = 0LL;
  Size = 0;
  Size_4 = 0LL;
  v17 = 0LL;
  LODWORD(v15) = 0;
  EfsData = EfsReadEfsData(a2, (_DWORD)a3, 0, (unsigned int)&P, (__int64)&v19, (__int64)&v18);
  if ( EfsData >= 0 )
  {
    if ( v18 != 0x10000 )
    {
      EfsData = -1073741595;
      goto LABEL_28;
    }
    EfsData = EfspGetEfsStreamForWrite(P, v19, &Src, &Size);
    if ( EfsData >= 0 )
    {
      if ( a1 != 5 )
      {
        if ( a1 == 6 )
        {
          LODWORD(Size_4) = 1;
          BYTE4(Size_4) = 0;
          goto LABEL_23;
        }
        if ( a1 == 8 )
        {
          if ( a4 )
          {
            EfsData = EfsGetEfsStreamInfo(Src, Size, 11, &Size_4, 8);
            if ( EfsData < 0 )
              goto LABEL_28;
            if ( (_DWORD)Size_4 != 1 )
            {
              LODWORD(Size_4) = 1;
              BYTE4(Size_4) = 2;
              v9 = 0;
              v10 = 1;
LABEL_21:
              EfsData = EfsCreateEmptyOrRemoveStreamTransitionMetadata(Src, Size, v10, v9, &v17, &v15);
              if ( EfsData < 0 )
                goto LABEL_28;
              Src = v17;
              Size = v15;
              goto LABEL_23;
            }
            if ( (Size_4 & 0x200000000LL) != 0 )
              goto LABEL_28;
          }
LABEL_11:
          EfsData = -1073741808;
          goto LABEL_28;
        }
        if ( a1 != 9 )
        {
          EfsData = -1073741811;
          goto LABEL_28;
        }
      }
      LODWORD(Size_4) = 0;
      BYTE4(Size_4) = 0;
      if ( a1 == 9 )
      {
        if ( a4 )
        {
          v9 = 1;
          v10 = 0;
          goto LABEL_21;
        }
        goto LABEL_11;
      }
LABEL_23:
      EfsData = EfsSetEfsStreamInfo(Src, Size, 11, (__int64)&Size_4, 8);
      if ( EfsData >= 0 )
      {
        EfsData = NtOfsCreateAttributeEx((__int64)a3, a2, &DestinationString, 0x100u, 2, 1, (PSLIST_ENTRY *)&v20);
        if ( EfsData >= 0 )
        {
          if ( v17 )
            NtOfsSetLength((__int64)a3, v20, Size);
          NtOfsPutData((__int64)a3, v20, 0LL, Size, (__int64)Src);
          NtOfsFlushAttribute(a3, v20, 0);
          NtOfsMarkFileModified((__int64)a3, a2, v11, 0x40000u);
        }
      }
    }
  }
LABEL_28:
  if ( v20 )
    NtfsDecrementCloseCounts((int)a3, v20, 0, 1, 0, 1, 0LL);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v17 )
    ExFreePoolWithTag(v17, 0);
  return (unsigned int)EfsData;
}
