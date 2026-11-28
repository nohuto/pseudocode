/*
 * XREFs of NtfsZeroRange @ 0x1C01C54C4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 */

__int64 __fastcall NtfsZeroRange(_DWORD *Context, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  int v6; // ebp
  unsigned int v8; // eax
  unsigned __int32 v9; // ebx
  __int64 v10; // r8
  LARGE_INTEGER *v11; // rbx
  __int64 QuadPart; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  signed __int32 v15; // eax
  __int64 v16; // r9
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF
  __int64 v19; // [rsp+78h] [rbp+10h] BYREF
  __int64 v20; // [rsp+80h] [rbp+18h] BYREF
  __int64 v21; // [rsp+88h] [rbp+20h] BYREF

  Context[2] |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  LOBYTE(v6) = 0;
  v8 = *(_DWORD *)(v5 + 16);
  if ( v8 >= 0x10 )
  {
    if ( v8 >= 0x18 && (v6 = *(_DWORD *)(*(_QWORD *)(a2 + 24) + 16LL), (v6 & 1) != 0) && *(_BYTE *)(a2 + 64) )
    {
      v9 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000022, 1201724LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)a2, -1073741790, a4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v10 = 1201725LL;
        goto LABEL_45;
      }
    }
    else
    {
      v11 = *(LARGE_INTEGER **)(a2 + 24);
      if ( v11->QuadPart < 0 || (QuadPart = v11[1].QuadPart, QuadPart < 0) || v11->QuadPart > QuadPart )
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1201739LL);
        LOBYTE(a4) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)a2, -1073741811, a4, 0);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 1201740LL;
          goto LABEL_45;
        }
      }
      else if ( (unsigned int)NtfsDecodeFileObject(
                                (int)Context,
                                *(_QWORD *)(v5 + 48),
                                (__int64)&v18,
                                &v21,
                                (__int64)&v20,
                                (__int64)&v19,
                                1) == 2 )
      {
        if ( (*(_DWORD *)(v18 + 4) & 0x2000000) != 0 )
        {
          v9 = -1073741662;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 1201761LL);
          LOBYTE(v13) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)a2, -1073741662, v13, 0);
          if ( NtfsStatusDebugFlags )
          {
            v10 = 1201762LL;
            goto LABEL_45;
          }
        }
        else if ( v19 && (*(_DWORD *)(v19 + 4) & 0x2000) != 0 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1201777LL);
          LOBYTE(v13) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)a2, -1073741811, v13, 0);
          if ( NtfsStatusDebugFlags )
          {
            v10 = 1201778LL;
            goto LABEL_45;
          }
        }
        else
        {
          v14 = v20;
          Context[58] = *(_DWORD *)(v19 + 100);
          v15 = NtfsZeroRangeInStream(
                  (__int64)Context,
                  *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL),
                  v14,
                  v11,
                  v11[1].QuadPart,
                  v6);
          v9 = v15;
          if ( v15 != 259 )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
            if ( v15 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, v15, 1201817LL);
              NtfsRaiseStatusInternal((__int64)Context, v9, 0, 0, 1201817LL);
            }
            if ( NtfsStatusDebugFlags && v15 )
              NtfsStatusTraceAndDebugInternal((__int64)Context, v15, 1201813LL);
            LOBYTE(v16) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)a2, v9, v16, 1);
          }
        }
      }
      else
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1201755LL);
        LOBYTE(v13) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)a2, -1073741811, v13, 0);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 1201756LL;
          goto LABEL_45;
        }
      }
    }
  }
  else
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1201702LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v10 = 1201703LL;
LABEL_45:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    }
  }
  return v9;
}
