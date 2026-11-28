/*
 * XREFs of TxfScaleLogSize @ 0x1C012D0C8
 * Callers:
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C012C864 (TxfConvertRmPoliciesToClfsPolicies.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_sq_guid_ @ 0x1C003DAD4 (WPP_SF_sq_guid_.c)
 */

__int64 __fastcall TxfScaleLogSize(__int64 a1, int *a2, unsigned __int64 *a3)
{
  __int64 v3; // r10
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r9
  int v10; // r9d
  __int64 v11; // rdx
  int v13; // r8d
  unsigned int v14; // edx
  int v15; // r8d
  int v16; // ecx

  v3 = *(_QWORD *)(a1 + 16);
  v7 = (unsigned __int64)(unsigned int)(*(_DWORD *)(v3 + 464) + 209715200) >> *(_BYTE *)(v3 + 472);
  v8 = (__int64)((unsigned __int128)(*(__int64 *)(v3 + 280) * (__int128)0x6666666666666667LL) >> 64) >> 2;
  *a2 = 10485760;
  v9 = (v8 >> 63) + v8;
  *a3 = 20LL;
  if ( v7 <= v9 )
  {
    v10 = *(_DWORD *)(v3 + 472);
    v11 = *(_QWORD *)(v3 + 280) / 2000LL;
    if ( (__int64)((unsigned __int64)(unsigned int)(*a2 + *(_DWORD *)(v3 + 464)) >> v10) > v11 )
    {
      v13 = 0x200000;
      v14 = (_DWORD)v11 << v10;
      if ( v14 > 0x200000 )
        v13 = v14;
      *a2 = v13;
      *a3 = v7 / ((unsigned __int64)(unsigned int)(*(_DWORD *)(v3 + 464) + v13) >> *(_BYTE *)(v3 + 472));
    }
    return 0LL;
  }
  *a2 = 0x200000;
  *a3 = v9 / ((unsigned __int64)(unsigned int)(*(_DWORD *)(v3 + 464) + 0x200000) >> *(_BYTE *)(v3 + 472));
  v15 = *(_DWORD *)(v3 + 464);
  v16 = *(_DWORD *)(v3 + 472);
  if ( (unsigned __int64)(unsigned int)(v15 + 4 * *a2) >> v16 <= v9 )
    return 0LL;
  if ( (unsigned __int64)(unsigned int)(v15 + 0x100000) >> v16 <= v9 )
  {
    *a3 = 4LL;
    *a2 = (unsigned int)(v9 >> 2) << *(_DWORD *)(v3 + 472);
    return 0LL;
  }
  *a2 = 0;
  *a3 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Fu,
      (__int64)&WPP_38894d9db8d1abd3b698d7bb883a0208_Traceguids,
      "TxfScaleLogSize",
      a1,
      a1 + 672);
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741697, 2647729);
  return 3221225599LL;
}
