/*
 * XREFs of NtfsFormatCorruptLog @ 0x1C0144864
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C010EC74 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C0144A74 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsCorruptLogHeaderOffset @ 0x1C0144C2C (NtfsCorruptLogHeaderOffset.c)
 *     NtfsSetCorruptLogVdl @ 0x1C0144C80 (NtfsSetCorruptLogVdl.c)
 */

__int64 __fastcall NtfsFormatCorruptLog(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // r13d
  __int64 v6; // rsi
  __int128 *v7; // rdi
  _DWORD *v8; // r15
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  int v13; // ebx
  unsigned int v14; // r15d
  __int64 v15; // rax
  int v16; // eax
  int v18; // r8d
  NTSTATUS v19; // edx
  _IO_STATUS_BLOCK IoStatus; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h]
  __int128 *v23; // [rsp+50h] [rbp-30h] BYREF
  __int128 v24; // [rsp+58h] [rbp-28h]
  __int128 v25; // [rsp+68h] [rbp-18h] BYREF

  v5 = 1;
  if ( a3 )
    v6 = *(_QWORD *)(a2 + 168);
  else
    v6 = *(_QWORD *)(a2 + 176);
  v7 = (__int128 *)&NtfsVerifyLogInfo;
  if ( !a3 )
    v7 = (__int128 *)&NtfsCorruptLogInfo;
  v8 = (_DWORD *)(a2 + 7080);
  if ( !a3 )
    v8 = (_DWORD *)(a2 + 7152);
  v9 = v8[7];
  memset(v8, 0, 0x48uLL);
  v8[7] = v9;
  *v8 = 4096;
  v8[1] = 8;
  v8[3] = 6;
  v10 = *((_DWORD *)v7 + 2);
  v24 = 0LL;
  v23 = v7;
  v11 = NtfsWriteCorruptLogHeaderUnit(a1, v6, (unsigned int)&v23, 0, v10);
  v13 = v11;
  if ( v11 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v18 = 4392578;
      v19 = v11;
LABEL_21:
      NtfsStatusTraceAndDebugInternal(0LL, v19, v18);
    }
  }
  else
  {
    v23 = &v25;
    *(_QWORD *)&v24 = &NtfsCorruptLogFileHeaderTmplCrc32;
    v14 = 0;
    *((_QWORD *)&v24 + 1) = &NtfsCorruptLogFileHeaderTmpl;
    v15 = (unsigned int)(*((_DWORD *)v7 + 2) * (*((_DWORD *)v7 + 3) >> 1));
    v25 = NtfsCorruptLogChecksumHeaderTmpl;
    LODWORD(v25) = a3 != 0 ? 1682466390 : 1682469443;
    v22 = *(_QWORD *)(v6 + 32) - v15;
    do
    {
      while ( v14 < *((_DWORD *)v7 + 3) )
      {
        LOBYTE(v12) = a3;
        v16 = NtfsCorruptLogHeaderOffset(a2, v12, v14);
        v13 = NtfsWriteCorruptLogHeaderUnit(a1, v6, (unsigned int)&v23, v16, *((_DWORD *)v7 + 2));
        if ( v13 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v18 = 4392654;
LABEL_20:
            v19 = v13;
            goto LABEL_21;
          }
          return (unsigned int)v13;
        }
        v14 += 2;
      }
      IoStatus.Status = 0;
      IoStatus.Information = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 272) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 4392675);
        return (unsigned int)IoStatus.Status;
      }
      v13 = NtfsSetCorruptLogVdl(a1, v6, v22);
      if ( v13 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v18 = 4392688;
          goto LABEL_20;
        }
        return (unsigned int)v13;
      }
      ++v5;
      v22 = *(_QWORD *)(v6 + 32);
      v14 = 1;
    }
    while ( v5 <= 2 );
    if ( (_BYTE)NtfsStatusDebugFlags && v13 )
    {
      v18 = 4392705;
      goto LABEL_20;
    }
  }
  return (unsigned int)v13;
}
