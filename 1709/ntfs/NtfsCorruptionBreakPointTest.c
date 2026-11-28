/*
 * XREFs of NtfsCorruptionBreakPointTest @ 0x1C001745C
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C00042B4 (NtfsPrepareComplexBuffers.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsFileInfoExceptionFilter @ 0x1C0041078 (NtfsFileInfoExceptionFilter.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C0053190 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0053D00 (NtfsPostVcbIsCorrupt.c)
 *     NtfsCleanupExceptionFilter @ 0x1C00A7668 (NtfsCleanupExceptionFilter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

void __fastcall NtfsCorruptionBreakPointTest(__int64 a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  LARGE_INTEGER v7; // rcx
  __int64 v8; // rax
  ULONG v9; // edi
  unsigned int v10; // r14d
  __int64 i; // rsi
  __int64 v12; // r12
  signed __int64 v13; // r15
  char *v14; // rdi
  unsigned int j; // edx
  __int64 v16; // rcx
  LARGE_INTEGER FileOffset; // [rsp+40h] [rbp-19h] BYREF
  char v18; // [rsp+48h] [rbp-11h]
  LARGE_INTEGER v19; // [rsp+50h] [rbp-9h]
  PVOID Buffer; // [rsp+58h] [rbp-1h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp+7h] BYREF
  PFILE_OBJECT FileObject; // [rsp+68h] [rbp+Fh]
  char v23[24]; // [rsp+70h] [rbp+17h] BYREF

  if ( NtfsBreakOnCorrupt )
  {
    if ( a2 != -1073741566
      || !*(_QWORD *)(a1 + 72)
      || a1 != *(_QWORD *)(a1 + 104)
      || !*(_BYTE *)IoGetTopLevelIrp()
      || (v4 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL), *(_BYTE *)v4 != 13)
      || *(_BYTE *)(v4 + 1)
      || *(_DWORD *)(v4 + 24) != 590248
      || (v5 = *(_QWORD *)(a1 + 344)) == 0
      || (v5 & 3) != 0
      || (*(_DWORD *)(v5 + 16) & 0x800) == 0 )
    {
      if ( NtfsBreakOnCorrupt
        && (a2 == -1073741566 || a2 == -1073741774 || a2 == -1073741741)
        && (*(_DWORD *)(a1 + 4) & 0x8000000) == 0
        && (NtfsDumpLogFile & 1) == 0
        && (_BYTE)KdDebuggerEnabled )
      {
        while ( 1 )
        {
          __int2c();
          if ( !NtfsPageInAddress && (NtfsDumpLogFile & 1) == 0 )
            break;
          if ( (NtfsDumpLogFile & 1) != 0 )
          {
            Bcb = 0LL;
            v6 = *(_QWORD *)(a1 + 64);
            FileOffset.QuadPart = 0LL;
            v7 = *(LARGE_INTEGER *)(*(_QWORD *)(*(_QWORD *)(v6 + 208) + 24LL) + 32LL);
            v8 = *(_QWORD *)(a1 + 64);
            v19 = v7;
            FileObject = *(PFILE_OBJECT *)(v8 + 208);
            while ( FileOffset.QuadPart < v19.QuadPart )
            {
              if ( v19.QuadPart - FileOffset.QuadPart <= 4096 )
                v9 = v19.LowPart - FileOffset.LowPart;
              else
                v9 = 4096;
              CcMapData(FileObject, &FileOffset, v9, 1u, &Bcb, &Buffer);
              if ( (((unsigned int)NtfsDumpLogFile >> 3) & 1) != 0 )
                __int2c();
              v10 = 0;
              if ( (((unsigned int)NtfsDumpLogFile >> 3) & 1) == 0 )
                v10 = v9;
              for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 16) )
              {
                if ( (NtfsDumpLogFile & 2) != 0 )
                  DbgPrintEx(
                    3u,
                    0,
                    "%08I64x %08x %08x %08x %08x",
                    (unsigned int)i + FileOffset.QuadPart,
                    *(_DWORD *)((char *)Buffer + i),
                    *(_DWORD *)((char *)Buffer + i + 4),
                    *(_DWORD *)((char *)Buffer + i + 8),
                    *(_DWORD *)((char *)Buffer + i + 12));
                else
                  DbgPrintEx(
                    3u,
                    0,
                    "%08x %08x %08x %08x",
                    *(_DWORD *)((char *)Buffer + i),
                    *(_DWORD *)((char *)Buffer + i + 4),
                    *(_DWORD *)((char *)Buffer + i + 8),
                    *(_DWORD *)((char *)Buffer + i + 12));
                if ( (NtfsDumpLogFile & 4) != 0 )
                {
                  v12 = 16LL;
                  v13 = (_BYTE *)Buffer + (unsigned int)i - v23;
                  v14 = v23;
                  do
                  {
                    if ( isprint((unsigned __int8)v14[v13]) )
                      *v14 = v14[v13];
                    else
                      *v14 = 46;
                    ++v14;
                    --v12;
                  }
                  while ( v12 );
                  v23[16] = 0;
                  DbgPrintEx(3u, 0, " %s", v23);
                }
                DbgPrintEx(3u, 0, "\n");
              }
              CcUnpinData(Bcb);
              FileOffset.QuadPart += 4096LL;
            }
          }
          if ( NtfsPageInAddress )
          {
            for ( j = 0; j < NtfsPageInPages; v18 = *(_BYTE *)(v16 + NtfsPageInAddress) )
              v16 = j++ << 12;
          }
        }
      }
    }
  }
}
