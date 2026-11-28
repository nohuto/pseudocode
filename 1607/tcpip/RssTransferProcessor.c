/*
 * XREFs of RssTransferProcessor @ 0x1C021A97C
 * Callers:
 *     RssRunLoadDistribution @ 0x1C0218ED0 (RssRunLoadDistribution.c)
 *     RssFindProcessorForAdapter @ 0x1C0219B80 (RssFindProcessorForAdapter.c)
 *     RssReclaimQueue @ 0x1C0219E80 (RssReclaimQueue.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_qqqq @ 0x1C012DDF8 (Template_qqqq.c)
 *     RssNotifyPrimaryAdapterChange @ 0x1C0195030 (RssNotifyPrimaryAdapterChange.c)
 *     RssInitializeIndirectionTable @ 0x1C0218414 (RssInitializeIndirectionTable.c)
 *     RssQueueUpdateAdapterUnderLock @ 0x1C0218D00 (RssQueueUpdateAdapterUnderLock.c)
 */

void __fastcall RssTransferProcessor(WORD a1, BYTE a2, __int64 a3)
{
  __int64 v4; // rbp
  __int64 v6; // r12
  int v7; // r14d
  char *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // edx
  __int64 v12; // r14
  int v13; // r10d
  __int64 v14; // r11
  unsigned int v15; // r13d
  char *v16; // r9
  unsigned __int8 v17; // cl
  unsigned __int8 i; // r8
  unsigned __int64 v19; // rcx
  unsigned __int8 j; // r8
  unsigned __int64 v21; // r10
  unsigned int v22; // ebp
  __int64 v23; // rax
  bool v24; // zf
  int LockArray_high; // ebx
  char ProcessorIndexFromNumber; // al
  __int64 v27; // rcx
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-58h] BYREF
  int v29; // [rsp+44h] [rbp-54h]
  GUID v30; // [rsp+48h] [rbp-50h] BYREF

  v4 = a1;
  v6 = a2;
  LOBYTE(v7) = 0;
  v8 = (char *)RssProcessors + 64 * (a2 + (unsigned __int64)(unsigned int)RssGroupStartingIndex[a1]);
  v9 = *((_QWORD *)v8 + 3);
  ProcNumber.Group = a1;
  ProcNumber.Number = a2;
  ProcNumber.Reserved = 0;
  if ( v9 )
  {
    v7 = *(_DWORD *)(v9 + 124);
    v29 = v7;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 16));
    v10 = *(_QWORD *)(v9 + 104);
    --*(_BYTE *)(v9 + 160);
    *(_QWORD *)(v9 + 104) = v10 & ~(1LL << a2);
    *((_QWORD *)v8 + 3) = 0LL;
    if ( *(_BYTE *)(v9 + 160) )
    {
      v11 = *(unsigned __int8 *)(v9 + 162);
      v13 = *(_DWORD *)(v9 + 152);
      v14 = *(_QWORD *)(v9 + 104);
      v15 = v11 - 1;
      if ( v13 == 3 )
      {
        v16 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[v4];
        v14 &= *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)&v16[64 * v6 + 36]);
        if ( !v14 )
        {
          v17 = 64;
          for ( i = 0; i < (unsigned __int8)v11; ++i )
          {
            v17 = *(_BYTE *)(i + v9 + 24);
            if ( *(_WORD *)&v16[64 * (unsigned __int64)v17 + 36] == *(_WORD *)&v16[64 * v6 + 36] )
              break;
          }
          v14 = 1LL << v17;
        }
      }
      if ( v13 == 5 && a2 == *(_BYTE *)(v9 + 163) && (_BYTE)v11 )
      {
        while ( 1 )
        {
          v19 = *(unsigned __int8 *)((unsigned __int8)v11 - 1 + v9 + 24);
          v12 = *(_QWORD *)(v9 + 104);
          if ( _bittest64(&v12, v19) )
            break;
          LOBYTE(v11) = v11 - 1;
          if ( !(_BYTE)v11 )
            goto LABEL_17;
        }
        *(_BYTE *)(v9 + 163) = v19;
      }
LABEL_17:
      for ( j = 0; j < (unsigned int)*(_WORD *)(v9 + 120); ++j )
      {
        if ( *(_BYTE *)(j + v9 + 168) == a2 )
        {
          do
          {
            v15 = (v15 + 1) % *(unsigned __int8 *)(v9 + 162);
            v21 = *(unsigned __int8 *)(v15 + v9 + 24);
          }
          while ( !_bittest64(&v14, v21) );
          *(_BYTE *)(j + v9 + 168) = v21;
          *(_DWORD *)(v9 + 144) |= 4u;
        }
      }
      LOBYTE(v7) = v29;
    }
    else
    {
      *(_QWORD *)(v9 + 88) = 0LL;
      RssInitializeIndirectionTable(v9);
      *(_DWORD *)(v9 + 144) |= 4u;
    }
    RssQueueUpdateAdapterUnderLock(v9);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v9 + 16));
  }
  if ( a3 )
  {
    *((_QWORD *)v8 + 3) = a3;
    v22 = *(_DWORD *)(a3 + 124);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a3 + 16));
    v23 = *(_QWORD *)(a3 + 104);
    v24 = ++*(_BYTE *)(a3 + 160) == 1;
    *(_QWORD *)(a3 + 104) = v23 | (1LL << v6);
    if ( v24 )
    {
      RssInitializeIndirectionTable(a3);
      *(_DWORD *)(a3 + 144) |= 4u;
      RssQueueUpdateAdapterUnderLock(a3);
      v8[40] = 0;
    }
    else
    {
      v8[40] = 10;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a3 + 16));
  }
  else
  {
    *((_QWORD *)v8 + 3) = 0LL;
    v22 = 0;
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    v8[38] = 0;
    v8[40] = 0;
  }
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x200000) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)&v30.Data1 = &unk_1C01CB4E4;
    *(_QWORD *)v30.Data4 = v22;
    ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
    Template_qqqq(v27, &RSS_PROCESSOR_ASSIGNMENT, &v30, v22, ProcessorIndexFromNumber, v7, LockArray_high);
  }
  RssNotifyPrimaryAdapterChange((__int64)&ProcNumber, v22);
}
