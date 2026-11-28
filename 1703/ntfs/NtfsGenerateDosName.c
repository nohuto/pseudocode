/*
 * XREFs of NtfsGenerateDosName @ 0x1C0110680
 * Callers:
 *     NtfsAddDosOnlyName @ 0x1C011053C (NtfsAddDosOnlyName.c)
 *     TxfResolveShortNameConflict @ 0x1C0203258 (TxfResolveShortNameConflict.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsFindIndexEntry @ 0x1C00B6190 (NtfsFindIndexEntry.c)
 *     TxfCheckNamePair @ 0x1C011095C (TxfCheckNamePair.c)
 */

void __fastcall NtfsGenerateDosName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const UNICODE_STRING *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  const UNICODE_STRING *v8; // rdi
  char v12; // si
  NTSTATUS v13; // eax
  int v14; // edi
  unsigned int Length; // eax
  _UNICODE_STRING Name8dot3; // [rsp+48h] [rbp-A0h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-90h] BYREF
  const UNICODE_STRING *v18; // [rsp+60h] [rbp-88h]
  __int64 v19; // [rsp+68h] [rbp-80h]
  __int64 v20; // [rsp+70h] [rbp-78h]
  __int64 v21; // [rsp+78h] [rbp-70h] BYREF
  _GENERATE_NAME_CONTEXT Context; // [rsp+80h] [rbp-68h] BYREF

  v8 = a4;
  v18 = a4;
  v19 = a2;
  v20 = a7;
  v12 = 1;
  Bcb = 0LL;
  memset(&Context, 0, sizeof(Context));
  if ( a7 )
    a6 = v20;
  if ( !a6 || !*(_WORD *)a6 )
    v12 = 0;
  Name8dot3.Buffer = (PWCH)(a5 + 66);
  Name8dot3.MaximumLength = 24;
  *(_QWORD *)a5 = *(_QWORD *)(*(_QWORD *)(v19 + 168) + 8LL);
  *(_BYTE *)(a5 + 65) = 2;
  *(_OWORD *)(a5 + 8) = *(_OWORD *)(a3 + 112);
  *(_OWORD *)(a5 + 24) = *(_OWORD *)(a3 + 128);
  *(_OWORD *)(a5 + 40) = *(_OWORD *)(a3 + 144);
  *(_QWORD *)(a5 + 56) = *(_QWORD *)(a3 + 160);
  while ( 1 )
  {
    if ( v12 )
    {
      Name8dot3.Length = *(_WORD *)a6;
      memmove(Name8dot3.Buffer, *(const void **)(a6 + 8), Name8dot3.Length);
      Name8dot3.MaximumLength = *(_WORD *)(a6 + 2);
    }
    else
    {
      v13 = RtlGenerate8dot3Name(v8, *(_BYTE *)(*(_QWORD *)(a3 + 88) + 6740LL) & 1, &Context, &Name8dot3);
      v14 = v13;
      if ( v13 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v13, 219429LL);
        NtfsRaiseStatusInternal(a1, v14, 0, 0, 219429LL);
      }
      v8 = v18;
      if ( Name8dot3.Buffer[((unsigned __int64)Name8dot3.Length >> 1) - 1] == 46 && Name8dot3.Length > 2u )
        Name8dot3.Length -= 2;
    }
    *(_BYTE *)(a5 + 64) = *(_QWORD *)&Name8dot3.Length >> 1;
    if ( !(unsigned __int8)NtfsFindIndexEntry(a1, v19, a5, 1, 0LL, &Bcb, &v21, 0LL)
      && (v20 || (unsigned __int8)TxfCheckNamePair(a1, v19, (_DWORD)v8, (unsigned int)&Name8dot3, 0)) )
    {
      break;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v12 )
    {
      Name8dot3.Buffer = (PWCH)(a5 + 66);
      Name8dot3.MaximumLength = 24;
      v12 = 0;
    }
  }
  if ( a8 )
  {
    Length = Name8dot3.Length;
    *(_WORD *)a8 = Name8dot3.Length;
    memmove(*(void **)(a8 + 8), Name8dot3.Buffer, Length);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
