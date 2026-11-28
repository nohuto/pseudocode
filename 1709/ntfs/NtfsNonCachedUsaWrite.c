/*
 * XREFs of NtfsNonCachedUsaWrite @ 0x1C00180B4
 * Callers:
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C00064A8 (NtfsCleanupTransaction.c)
 *     NtfsNonCachedIo @ 0x1C0011780 (NtfsNonCachedIo.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C00179A4 (NtfsMapUserBufferNoRaise.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckFileRecord @ 0x1C00BFF20 (NtfsCheckFileRecord.c)
 */

__int64 __fastcall NtfsNonCachedUsaWrite(__int64 a1, _IRP *a2, __int64 a3, LARGE_INTEGER a4, unsigned int a5)
{
  __int64 v6; // rsi
  __int64 v7; // r12
  int v8; // r15d
  char v9; // r14
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 result; // rax
  PVOID v15; // r9
  __int64 v16; // r8
  LONGLONG v17; // r15
  LONGLONG v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r10
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // edx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  ULONG v28; // edx
  __int64 v29; // rdi
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // edi
  unsigned int v34; // eax
  char v35[8]; // [rsp+20h] [rbp-98h]
  unsigned int v36; // [rsp+20h] [rbp-98h]
  int v37; // [rsp+40h] [rbp-78h] BYREF
  unsigned int v38; // [rsp+44h] [rbp-74h]
  unsigned int v39; // [rsp+48h] [rbp-70h]
  __int16 v40; // [rsp+4Ch] [rbp-6Ch]
  PVOID v41; // [rsp+50h] [rbp-68h]
  LONGLONG v42; // [rsp+58h] [rbp-60h]
  LONGLONG v43; // [rsp+60h] [rbp-58h]
  __int64 v44; // [rsp+68h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-48h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+D8h] [rbp+20h] BYREF

  FileOffset = a4;
  v44 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v6 = v44;
  v7 = a5;
  v38 = a5;
  v8 = 0;
  v9 = 0;
  v10 = *(_QWORD *)(v44 + 56);
  if ( v10 && a3 == *(_QWORD *)(v44 + 48) )
  {
    v11 = 16LL << *(_BYTE *)(v44 + 484);
    v12 = *(_QWORD *)(v10 + 32);
    if ( v12 < v11 )
      v11 = v12;
    if ( a4.QuadPart < v11 && *(_BYTE *)(v44 + 842) && (*(_DWORD *)(v44 + 24) & 0x400000) == 0 )
    {
      v15 = NtfsMapUserBufferNoRaise((__int64)a2, 32);
      v41 = v15;
      if ( v15 )
      {
        v16 = -*(_DWORD *)(v44 + 352);
        v17 = v16 & (FileOffset.QuadPart + *(_DWORD *)(v44 + 352) - 1);
        v42 = v17;
        v18 = v16 & (FileOffset.QuadPart + v7);
        v43 = v18;
        while ( v17 < v18 )
        {
          v40 = 0;
          v39 = v17 >> *(_BYTE *)(v6 + 484);
          v37 = 0;
          if ( v39 < 4 )
          {
            if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v37) )
            {
              v8 = -1073741566;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 2495381LL);
              v9 = 0;
              goto LABEL_6;
            }
            v15 = v41;
          }
          v17 += *(unsigned int *)(v6 + 352);
          v42 = v17;
          v18 = v43;
        }
        v19 = 16LL << *(_BYTE *)(v6 + 484);
        v20 = *(_QWORD *)(v6 + 56);
        v21 = *(_QWORD *)(v20 + 32);
        LODWORD(v22) = v19;
        if ( v21 < v19 )
          v22 = *(_QWORD *)(v20 + 32);
        if ( (unsigned int)v7 < (int)v22 - FileOffset.LowPart )
        {
          v23 = v7;
        }
        else
        {
          if ( v21 < v19 )
            v19 = *(_QWORD *)(v20 + 32);
          v23 = v19 - FileOffset.LowPart;
        }
        *(_QWORD *)v35 = v15;
        LOBYTE(v15) = 1;
        CcCopyWriteEx(*(_QWORD *)(v20 + 264), &FileOffset, v23, v15, *(_QWORD *)v35, *((_QWORD *)a2 + 19));
        v24 = 16LL << *(_BYTE *)(v6 + 484);
        v25 = *(_QWORD *)(v6 + 56);
        v26 = *(_QWORD *)(v25 + 32);
        LODWORD(v27) = v24;
        if ( v26 < v24 )
          v27 = *(_QWORD *)(v25 + 32);
        if ( (unsigned int)v7 < (int)v27 - FileOffset.LowPart )
        {
          v28 = v7;
        }
        else
        {
          if ( v26 < v24 )
            v24 = *(_QWORD *)(v25 + 32);
          v28 = v24 - FileOffset.LowPart;
        }
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v25 + 272) + 16LL), &FileOffset, v28, &IoStatus);
        if ( IoStatus.Status < 0 )
          v9 = 1;
        v8 = 0;
      }
      else
      {
        v9 = 1;
      }
    }
  }
LABEL_6:
  if ( !v9 || v8 )
  {
    v13 = a1;
  }
  else
  {
    v29 = 16LL << *(_BYTE *)(v6 + 484);
    v30 = *(_QWORD *)(v6 + 56);
    v31 = *(_QWORD *)(v30 + 32);
    LODWORD(v32) = v29;
    if ( v31 < v29 )
      v32 = *(_QWORD *)(v30 + 32);
    if ( (unsigned int)v7 >= (int)v32 - FileOffset.LowPart )
    {
      if ( v31 < v29 )
        v29 = *(_QWORD *)(v30 + 32);
      v33 = v29 - FileOffset.LowPart;
    }
    else
    {
      v33 = v7;
    }
    v36 = ~(*(_DWORD *)(v6 + 356) - 1) & (*(_DWORD *)(v6 + 356) + v33 - 1);
    v13 = a1;
    v34 = NtfsNonCachedIo(a1, a2, v30, (LARGE_INTEGER *)FileOffset.QuadPart, v36, 0);
    NtfsCleanupTransaction(a1, v34, 1);
  }
  result = NtfsNonCachedIo(v13, a2, a3, (LARGE_INTEGER *)FileOffset.QuadPart, v38, 0);
  if ( !(_DWORD)result )
  {
    result = (unsigned int)v7;
    *((_QWORD *)a2 + 7) = (unsigned int)v7;
  }
  return result;
}
