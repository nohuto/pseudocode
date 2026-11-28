/*
 * XREFs of NtfsFormatCorruptLog @ 0x1C01814F4
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0121360 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCorruptLogHeaderOffset @ 0x1C0180074 (NtfsCorruptLogHeaderOffset.c)
 *     NtfsSetCorruptLogVdl @ 0x1C0181A9C (NtfsSetCorruptLogVdl.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C01820B4 (NtfsWriteCorruptLogHeaderUnit.c)
 */

__int64 __fastcall NtfsFormatCorruptLog(int a1, __int64 a2, char a3)
{
  unsigned int v5; // r13d
  __int64 v6; // rsi
  __int128 *v7; // rdi
  _DWORD *v8; // r15
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  int v12; // ebx
  __int64 v13; // r8
  unsigned __int32 v14; // edx
  unsigned int v16; // r15d
  int v17; // eax
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-40h] BYREF
  __int128 *v20; // [rsp+50h] [rbp-30h] BYREF
  __int128 v21; // [rsp+58h] [rbp-28h]
  __int128 v22; // [rsp+68h] [rbp-18h] BYREF

  v5 = 1;
  if ( a3 )
    v6 = *(_QWORD *)(a2 + 168);
  else
    v6 = *(_QWORD *)(a2 + 176);
  v7 = (__int128 *)&NtfsVerifyLogInfo;
  if ( !a3 )
    v7 = (__int128 *)&NtfsCorruptLogInfo;
  v8 = (_DWORD *)(a2 + 7088);
  if ( !a3 )
    v8 = (_DWORD *)(a2 + 7160);
  v9 = v8[7];
  memset(v8, 0, 0x48uLL);
  v8[7] = v9;
  *v8 = 4096;
  v8[1] = 8;
  v8[3] = 6;
  v10 = *((_DWORD *)v7 + 2);
  v21 = 0LL;
  v20 = v7;
  v11 = NtfsWriteCorruptLogHeaderUnit(a1, v6, (unsigned int)&v20, 0, v10);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v20 = &v22;
    *(_QWORD *)&v21 = &NtfsCorruptLogFileHeaderTmplCrc32;
    v16 = 0;
    *((_QWORD *)&v21 + 1) = &NtfsCorruptLogFileHeaderTmpl;
    v22 = NtfsCorruptLogChecksumHeaderTmpl;
    LODWORD(v22) = a3 != 0 ? 1682466390 : 1682469443;
    while ( 1 )
    {
      while ( v16 < *((_DWORD *)v7 + 3) )
      {
        v17 = NtfsCorruptLogHeaderOffset(a2, a3, v16);
        v12 = NtfsWriteCorruptLogHeaderUnit(a1, v6, (unsigned int)&v20, v17, *((_DWORD *)v7 + 2));
        if ( v12 < 0 )
        {
          if ( !NtfsStatusDebugFlags )
            return (unsigned int)v12;
          v13 = 4392669LL;
          goto LABEL_25;
        }
        v16 += 2;
      }
      IoStatus.Status = 0;
      IoStatus.Information = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 272) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 4392690LL);
        return (unsigned int)IoStatus.Status;
      }
      v12 = NtfsSetCorruptLogVdl(a1);
      if ( v12 < 0 )
        break;
      ++v5;
      v16 = 1;
      if ( v5 > 2 )
      {
        if ( NtfsStatusDebugFlags && v12 )
        {
          v13 = 4392720LL;
LABEL_25:
          v14 = v12;
          goto LABEL_11;
        }
        return (unsigned int)v12;
      }
    }
    if ( NtfsStatusDebugFlags )
    {
      v13 = 4392703LL;
      goto LABEL_25;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v13 = 4392593LL;
    v14 = v11;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v13);
  }
  return (unsigned int)v12;
}
