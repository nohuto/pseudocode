/*
 * XREFs of TxfCopyDataRange @ 0x1C01E6168
 * Callers:
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C01EA49C (TxfPublishCommittedChangesToDefaultReaderSection.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 */

void __fastcall TxfCopyDataRange(__int64 a1, _FILE_OBJECT *a2, _FILE_OBJECT *a3, LARGE_INTEGER *a4, unsigned int a5)
{
  PVOID v8; // r11
  PVOID v9; // r10
  ULONG v10; // ebx
  LARGE_INTEGER v11; // rax
  __int64 v12; // r14
  ULONG v13; // esi
  signed __int64 v14; // rdx
  PVOID v15; // [rsp+48h] [rbp-50h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+50h] [rbp-48h] BYREF
  PVOID Src; // [rsp+58h] [rbp-40h] BYREF
  PVOID v18; // [rsp+60h] [rbp-38h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp+8h] BYREF

  v8 = 0LL;
  Bcb = 0LL;
  v9 = 0LL;
  v15 = 0LL;
  if ( !a5 )
    return;
  v10 = 0x10000;
  if ( a5 <= 0x10000 )
  {
    v10 = a5;
    if ( a5 > 0x1000 )
      v10 = 4096;
  }
  v11 = *a4;
  v12 = a5;
  while ( 1 )
  {
    FileOffset = v11;
    v13 = 65;
    v14 = (v12 + a4->QuadPart) & 0xFFFFFFFFFFFFF000uLL;
    if ( v11.QuadPart + v10 > v14 )
    {
      v10 = 4096;
      if ( v11.QuadPart + 4096 > v14 )
        break;
    }
LABEL_14:
    CcMapData(a3, &FileOffset, v10, 0x41u, &Bcb, &Src);
    if ( CcPreparePinWrite(a2, &FileOffset, v10, 0, v13, &v15, &v18) )
      memmove(v18, Src, v10);
    v8 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v8 = 0LL;
      Bcb = 0LL;
    }
    v9 = v15;
    if ( v15 )
    {
      CcUnpinData(v15);
      v9 = 0LL;
      v15 = 0LL;
      v8 = Bcb;
    }
    v11.QuadPart = v10 + FileOffset.QuadPart;
  }
  if ( v12 + a4->QuadPart > v11.QuadPart )
  {
    v13 = 64;
    v10 = a4->QuadPart + v12 - v11.LowPart;
    goto LABEL_14;
  }
  if ( v8 )
  {
    CcUnpinData(v8);
    Bcb = 0LL;
    v9 = v15;
  }
  if ( v9 )
    CcUnpinData(v9);
}
