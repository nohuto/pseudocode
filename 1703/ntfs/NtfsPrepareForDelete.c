/*
 * XREFs of NtfsPrepareForDelete @ 0x1C01CBBCC
 * Callers:
 *     NtfsFsQuotaSetInfo @ 0x1C01CAF98 (NtfsFsQuotaSetInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01CB530 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C020D810 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsPrepareForDelete(__int64 a1, __int64 a2, void *a3)
{
  __int64 v6; // rsi
  __int64 v7; // r15
  int Record; // ebx
  int v9; // r15d
  int v10; // r15d
  __int64 v11; // r8
  int v13; // [rsp+20h] [rbp-148h]
  int v14; // [rsp+20h] [rbp-148h]
  int v15; // [rsp+44h] [rbp-124h] BYREF
  int v16; // [rsp+48h] [rbp-120h] BYREF
  _BYTE v17[4]; // [rsp+50h] [rbp-118h] BYREF
  _BYTE Buffer[4]; // [rsp+54h] [rbp-114h] BYREF
  int *v19; // [rsp+58h] [rbp-110h]
  size_t Size; // [rsp+60h] [rbp-108h]
  void *Src; // [rsp+68h] [rbp-100h]
  ULONG v22; // [rsp+70h] [rbp-F8h] BYREF
  int *v23; // [rsp+78h] [rbp-F0h]
  __int64 v24; // [rsp+80h] [rbp-E8h]
  __int64 v25[3]; // [rsp+90h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+A8h] [rbp-C0h]
  __int64 v27; // [rsp+B0h] [rbp-B8h]
  __int64 v28; // [rsp+B8h] [rbp-B0h]
  __int64 v29; // [rsp+C0h] [rbp-A8h]
  int v30; // [rsp+C8h] [rbp-A0h]
  int *v31; // [rsp+D0h] [rbp-98h]
  int v32; // [rsp+D8h] [rbp-90h]
  __int128 *v33; // [rsp+E0h] [rbp-88h]
  __int128 v34; // [rsp+E8h] [rbp-80h] BYREF
  __int128 v35; // [rsp+F8h] [rbp-70h]
  __int128 v36; // [rsp+108h] [rbp-60h]

  v29 = a1;
  v27 = a2;
  v28 = *(_QWORD *)(a2 + 136);
  v6 = v28;
  v7 = *(_QWORD *)(a2 + 144);
  v22 = RtlLengthSid(a3);
  v23 = (int *)a3;
  v24 = 0LL;
  NtfsAcquireExclusiveScbEx(a1, v28, 0);
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  Bcb = 0LL;
  Record = NtOfsFindRecord(a1, v7, (__int64)&v22, (__int64)v17, (__int64)v25, 0LL);
  if ( Record >= 0 )
  {
    v15 = *(_DWORD *)Src;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v22 = 4;
    v23 = &v15;
    Record = NtOfsFindRecord(a1, v6, (__int64)&v22, (__int64)v17, (__int64)v25, 0LL);
    if ( Record >= 0 )
    {
      v34 = *(_OWORD *)Src;
      v35 = *((_OWORD *)Src + 1);
      v36 = *((_OWORD *)Src + 2);
      if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4528), Buffer) || *((_QWORD *)&v34 + 1) )
      {
        Record = -1073741535;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 2756238LL);
      }
      else
      {
        v16 = 1;
        v22 = 4;
        v23 = &v16;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        Record = NtOfsFindRecord(a1, v6, (__int64)&v22, (__int64)v17, (__int64)v25, 0LL);
        if ( Record < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 2756261LL);
          NtfsRaiseStatusInternal(a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2756261LL);
        }
        v34 = *(_OWORD *)Src;
        v35 = *((_OWORD *)Src + 1);
        v36 = *((_OWORD *)Src + 2);
        DWORD1(v34) = BYTE4(v34) & 3 | 4;
        v31 = &v15;
        v30 = 4;
        v33 = &v34;
        v32 = 48;
        NtOfsUpdateRecord(a1, v6, v13, 0LL, 0LL);
        ++*(_DWORD *)(a2 + 4520);
        v9 = *(_DWORD *)(a2 + 4512);
        if ( (v9 & 0x800) == 0 )
        {
          v10 = v9 | 0x800;
          *(_DWORD *)(a2 + 4512) = v10;
          memmove(&v34, Src, (unsigned int)Size);
          DWORD1(v34) = v10;
          v19 = &v16;
          Src = &v34;
          NtOfsUpdateRecord(a1, v6, v14, 0LL, 0LL);
        }
      }
    }
    else
    {
      NtfsMarkQuotaCorrupt(a1, a2);
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168), v11);
  return (unsigned int)Record;
}
