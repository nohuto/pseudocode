/*
 * XREFs of NtfsZeroRange @ 0x1C008F000
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 */

__int64 __fastcall NtfsZeroRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  int v6; // ebp
  unsigned int v8; // eax
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r9
  NTSTATUS v12; // eax
  __int64 v13; // r9
  unsigned __int32 v14; // ebx
  int v16; // r8d
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF
  __int64 v19; // [rsp+80h] [rbp+18h] BYREF
  __int64 v20; // [rsp+88h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = 0;
  v8 = *(_DWORD *)(v5 + 16);
  if ( v8 < 0x10 )
  {
    v14 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1200974);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v16 = 1200975;
LABEL_46:
      NtfsStatusTraceAndDebugInternal(0LL, v14, v16);
    }
  }
  else if ( v8 >= 0x18 && (v6 = *(_DWORD *)(*(_QWORD *)(a2 + 24) + 16LL), (v6 & 1) != 0) && *(_BYTE *)(a2 + 64) )
  {
    v14 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1200996);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v16 = 1200997;
      goto LABEL_46;
    }
  }
  else
  {
    v9 = *(__int64 **)(a2 + 24);
    if ( *v9 < 0 || (v10 = v9[1], v10 < 0) || *v9 > v10 )
    {
      v14 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1201011);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v16 = 1201012;
        goto LABEL_46;
      }
    }
    else if ( (unsigned int)NtfsDecodeFileObject(
                              a1,
                              *(_QWORD *)(v5 + 48),
                              (__int64)&v17,
                              &v20,
                              (__int64)&v19,
                              (__int64)&v18,
                              1) == 2 )
    {
      if ( (*(_DWORD *)(v17 + 4) & 0x2000000) != 0 )
      {
        v14 = -1073741662;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741662, 1201033);
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v11, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v16 = 1201034;
          goto LABEL_46;
        }
      }
      else if ( v18 && (*(_DWORD *)(v18 + 4) & 0x2000) != 0 )
      {
        v14 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1201049);
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v11, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v16 = 1201050;
          goto LABEL_46;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 232) = *(_DWORD *)(v18 + 100);
        v12 = NtfsZeroRangeInStream(a1, v9[1], v6);
        v14 = v12;
        if ( v12 != 259 )
        {
          *(_QWORD *)(a2 + 56) = 0LL;
          if ( v12 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v12, 1201089);
            NtfsRaiseStatusInternal(a1, v14, 0, 0, 1201089LL);
          }
          if ( (_BYTE)NtfsStatusDebugFlags && v12 )
            NtfsStatusTraceAndDebugInternal(a1, v12, 1201085);
          LOBYTE(v13) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, v14, v13, 1);
        }
      }
    }
    else
    {
      v14 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1201027);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v11, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v16 = 1201028;
        goto LABEL_46;
      }
    }
  }
  return v14;
}
