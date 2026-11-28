/*
 * XREFs of NtfsCorruptionBreakPointTest @ 0x1C001EDF8
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C000387C (NtfsPrepareComplexBuffers.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsFileInfoExceptionFilter @ 0x1C003B9C4 (NtfsFileInfoExceptionFilter.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C004C110 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsCleanupExceptionFilter @ 0x1C0188CFC (NtfsCleanupExceptionFilter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 */

char __fastcall NtfsCorruptionBreakPointTest(__int64 a1, int a2)
{
  int v2; // eax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  LARGE_INTEGER v8; // rcx
  __int64 v9; // rax
  ULONG v10; // ebx
  __int64 i; // r14
  __int64 v12; // r12
  signed __int64 v13; // r15
  char *v14; // rsi
  unsigned int v15; // r8d
  __int64 v16; // rdx
  char v17; // cl
  LARGE_INTEGER FileOffset; // [rsp+40h] [rbp-19h] BYREF
  char v20; // [rsp+48h] [rbp-11h]
  LARGE_INTEGER v21; // [rsp+50h] [rbp-9h]
  PVOID Buffer; // [rsp+58h] [rbp-1h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp+7h] BYREF
  PFILE_OBJECT FileObject; // [rsp+68h] [rbp+Fh]
  char v25[24]; // [rsp+70h] [rbp+17h] BYREF

  LOBYTE(v2) = NtfsBreakOnCorrupt;
  if ( NtfsBreakOnCorrupt )
  {
    if ( a2 == -1073741566 && *(_QWORD *)(a1 + 72) && a1 == *(_QWORD *)(a1 + 104) )
    {
      if ( *(_BYTE *)IoGetTopLevelIrp() )
      {
        v5 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
        if ( *(_BYTE *)v5 == 13 && !*(_BYTE *)(v5 + 1) && *(_DWORD *)(v5 + 24) == 590248 )
        {
          v6 = *(_QWORD *)(a1 + 344);
          if ( v6 )
          {
            if ( (v6 & 3) == 0 )
            {
              v2 = *(_DWORD *)(v6 + 16);
              if ( (v2 & 0x800) != 0 )
                return v2;
            }
          }
        }
      }
      LOBYTE(v2) = NtfsBreakOnCorrupt;
    }
    if ( (_BYTE)v2
      && (a2 == -1073741566 || a2 == -1073741774 || a2 == -1073741741)
      && (*(_DWORD *)(a1 + 4) & 0x8000000) == 0 )
    {
      LOBYTE(v2) = NtfsDumpLogFile;
      if ( (NtfsDumpLogFile & 1) == 0 )
      {
        LOBYTE(v2) = (_BYTE)KdDebuggerEnabled;
        if ( (_BYTE)KdDebuggerEnabled )
        {
          while ( 1 )
          {
            __int2c();
            if ( !NtfsPageInAddress )
            {
              LOBYTE(v2) = NtfsDumpLogFile;
              if ( (NtfsDumpLogFile & 1) == 0 )
                break;
            }
            if ( (NtfsDumpLogFile & 1) != 0 )
            {
              Bcb = 0LL;
              v7 = *(_QWORD *)(a1 + 64);
              FileOffset.QuadPart = 0LL;
              v8 = *(LARGE_INTEGER *)(*(_QWORD *)(*(_QWORD *)(v7 + 200) + 24LL) + 32LL);
              v9 = *(_QWORD *)(a1 + 64);
              v21 = v8;
              FileObject = *(PFILE_OBJECT *)(v9 + 200);
              while ( FileOffset.QuadPart < v21.QuadPart )
              {
                if ( v21.QuadPart - FileOffset.QuadPart <= 4096 )
                  v10 = v21.LowPart - FileOffset.LowPart;
                else
                  v10 = 4096;
                CcMapData(FileObject, &FileOffset, v10, 1u, &Bcb, &Buffer);
                if ( (NtfsDumpLogFile & 8) != 0 )
                {
                  __int2c();
                  v10 = 0;
                }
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
                    v13 = (_BYTE *)Buffer + (unsigned int)i - v25;
                    v14 = v25;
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
                    v25[16] = 0;
                    DbgPrintEx(3u, 0, " %s", v25);
                  }
                  DbgPrintEx(3u, 0, "\n");
                }
                CcUnpinData(Bcb);
                FileOffset.QuadPart += 4096LL;
              }
            }
            if ( NtfsPageInAddress )
            {
              v15 = 0;
              if ( NtfsPageInPages )
              {
                v16 = 0LL;
                do
                {
                  ++v15;
                  v17 = *(_BYTE *)(v16 + NtfsPageInAddress);
                  v16 = (unsigned int)(v16 + 4096);
                  v20 = v17;
                }
                while ( v15 < NtfsPageInPages );
              }
            }
          }
        }
      }
    }
  }
  return v2;
}
