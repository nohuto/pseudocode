/*
 * XREFs of NtfsFormatCorruptLog @ 0x1C01A0E84
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0121614 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCorruptLogHeaderOffset @ 0x1C019F9C0 (NtfsCorruptLogHeaderOffset.c)
 *     NtfsSetCorruptLogVdl @ 0x1C01A1434 (NtfsSetCorruptLogVdl.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C01A1A20 (NtfsWriteCorruptLogHeaderUnit.c)
 */

__int64 __fastcall NtfsFormatCorruptLog(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // r13d
  __int64 v6; // rsi
  __int128 *v7; // r14
  _DWORD *v8; // rdi
  int v9; // ebx
  int v10; // eax
  signed __int32 v11; // ebx
  __int64 v12; // r8
  unsigned int v14; // edi
  __int64 v15; // rax
  __int64 v16; // r12
  int v17; // eax
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-40h] BYREF
  __int128 *v21; // [rsp+50h] [rbp-30h] BYREF
  __int128 v22; // [rsp+58h] [rbp-28h]
  __int128 v23; // [rsp+68h] [rbp-18h] BYREF

  v5 = 1;
  if ( a3 )
    v6 = *(_QWORD *)(a2 + 168);
  else
    v6 = *(_QWORD *)(a2 + 176);
  v7 = (__int128 *)&NtfsVerifyLogInfo;
  if ( !a3 )
    v7 = (__int128 *)&NtfsCorruptLogInfo;
  v8 = (_DWORD *)((-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + a2 + 7208);
  v9 = v8[7];
  memset(v8, 0, 0x48uLL);
  v8[7] = v9;
  *v8 = 4096;
  v8[1] = 8;
  v8[3] = 6;
  v10 = *((_DWORD *)v7 + 2);
  v22 = 0LL;
  v21 = v7;
  v11 = NtfsWriteCorruptLogHeaderUnit(a1, v6, (unsigned int)&v21, 0, v10);
  if ( v11 >= 0 )
  {
    v21 = &v23;
    *(_QWORD *)&v22 = &NtfsCorruptLogFileHeaderTmplCrc32;
    v14 = 0;
    *((_QWORD *)&v22 + 1) = &NtfsCorruptLogFileHeaderTmpl;
    v15 = (unsigned int)(*((_DWORD *)v7 + 2) * (*((_DWORD *)v7 + 3) >> 1));
    v23 = NtfsCorruptLogChecksumHeaderTmpl;
    LODWORD(v23) = a3 != 0 ? 1682466390 : 1682469443;
    v16 = *(_QWORD *)(v6 + 32) - v15;
    while ( 1 )
    {
      while ( v14 < *((_DWORD *)v7 + 3) )
      {
        v17 = NtfsCorruptLogHeaderOffset(a2, a3, v14);
        v11 = NtfsWriteCorruptLogHeaderUnit(a1, v6, (unsigned int)&v21, v17, *((_DWORD *)v7 + 2));
        if ( v11 < 0 )
        {
          if ( !NtfsStatusDebugFlags )
            return (unsigned int)v11;
          v12 = 4392654LL;
          goto LABEL_9;
        }
        v14 += 2;
      }
      IoStatus.Status = 0;
      IoStatus.Information = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 272) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 4392675LL);
        return (unsigned int)IoStatus.Status;
      }
      v11 = NtfsSetCorruptLogVdl(a1, v6, v16);
      if ( v11 < 0 )
        break;
      v16 = *(_QWORD *)(v6 + 32);
      ++v5;
      v14 = 1;
      if ( v5 > 2 )
      {
        if ( NtfsStatusDebugFlags && v11 )
        {
          v12 = 4392705LL;
          goto LABEL_9;
        }
        return (unsigned int)v11;
      }
    }
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)v11;
    v12 = 4392688LL;
    goto LABEL_9;
  }
  if ( NtfsStatusDebugFlags )
  {
    v12 = 4392578LL;
LABEL_9:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
  }
  return (unsigned int)v11;
}
