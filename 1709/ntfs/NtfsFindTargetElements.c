/*
 * XREFs of NtfsFindTargetElements @ 0x1C00E68AC
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

_OWORD *__fastcall NtfsFindTargetElements(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        _OWORD *a6,
        _WORD *a7)
{
  __int64 v10; // r14
  unsigned __int16 v11; // r8
  unsigned __int16 v12; // dx
  _WORD *v13; // rcx
  __int16 v14; // ax
  _OWORD *result; // rax
  __int64 v16; // rax
  _WORD *v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // rax
  __int64 v20; // [rsp+40h] [rbp-28h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h] BYREF

  if ( a2 )
  {
    v10 = (__int64)a5;
    if ( (unsigned int)NtfsDecodeFileObject(a1, a2, (__int64)&v21, &v20, (__int64)a4, (__int64)a5, 1) != 3
      || a3 && v21 != *(_QWORD *)(a3 + 176) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 997773LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 997773LL);
    }
    if ( (*(_DWORD *)(*(_QWORD *)v10 + 4LL) & 0x2000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 997784LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 997784LL);
    }
    if ( (*(_DWORD *)(*(_QWORD *)v10 + 8LL) & 0x10) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 997798LL);
      NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 997798LL);
    }
    v11 = *(_WORD *)(a2 + 88);
    *(_WORD *)(a2 + 88) = *(_WORD *)(a2 + 90);
    v12 = v11;
    *a6 = *(_OWORD *)(a2 + 88);
    if ( *(_WORD *)(*(_QWORD *)(a2 + 96) + 2 * ((unsigned __int64)v11 >> 1)) == 92 )
      v12 = v11 + 2;
    v13 = a7;
    v14 = *(_WORD *)(a2 + 88) - v12;
    *a7 = v14;
    v13[1] = v14;
    result = (_OWORD *)(*(_QWORD *)(a2 + 96) + v12);
    *((_QWORD *)v13 + 1) = result;
    *(_WORD *)(a2 + 88) = v11;
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 72);
    v17 = a7;
    v18 = *(_QWORD *)(v16 + 24);
    v19 = a5;
    *a4 = a3;
    *v19 = 0LL;
    LOWORD(v19) = *(_WORD *)(v18 + 16);
    *v17 = (_WORD)v19;
    v17[1] = (_WORD)v19;
    *((_QWORD *)v17 + 1) = v18 + 20;
    result = a6;
    *(_DWORD *)a6 = 0;
    *((_QWORD *)result + 1) = 0LL;
  }
  return result;
}
