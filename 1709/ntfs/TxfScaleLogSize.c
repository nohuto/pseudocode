/*
 * XREFs of TxfScaleLogSize @ 0x1C01290B0
 * Callers:
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C012882C (TxfConvertRmPoliciesToClfsPolicies.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_sq_guid_ @ 0x1C00442F4 (WPP_SF_sq_guid_.c)
 */

__int64 __fastcall TxfScaleLogSize(__int64 a1, unsigned int *a2, unsigned __int64 *a3)
{
  __int64 v3; // r10
  unsigned int v7; // ebp
  unsigned int v8; // edi
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // r9
  int v11; // r9d
  __int64 v12; // rdx
  unsigned int v13; // edx
  unsigned __int64 v14; // rcx
  int v16; // r8d
  int v17; // ecx

  v3 = *(_QWORD *)(a1 + 16);
  v7 = *(_DWORD *)(v3 + 348);
  v8 = v7;
  v9 = (unsigned __int64)(unsigned int)(*(_DWORD *)(v3 + 472) + 209715200) >> *(_BYTE *)(v3 + 480);
  v10 = *(_QWORD *)(v3 + 288) / 10LL;
  *a2 = 10485760;
  *a3 = 20LL;
  if ( v7 < 0x200000 )
    v8 = 0x200000;
  if ( v7 < 0x40000 )
    v7 = 0x40000;
  if ( v9 <= v10 )
  {
    v11 = *(_DWORD *)(v3 + 480);
    v12 = *(_QWORD *)(v3 + 288) / 2000LL;
    if ( (__int64)((unsigned __int64)(*a2 + *(_DWORD *)(v3 + 472)) >> v11) > v12 )
    {
      v13 = (_DWORD)v12 << v11;
      if ( v13 > v8 )
        v8 = v13;
      *a2 = v8;
      v14 = 4LL;
      if ( v9 / ((unsigned __int64)(v8 + *(_DWORD *)(v3 + 472)) >> *(_DWORD *)(v3 + 480)) > 4 )
        v14 = v9 / ((unsigned __int64)(v8 + *(_DWORD *)(v3 + 472)) >> *(_DWORD *)(v3 + 480));
      *a3 = v14;
    }
    return 0LL;
  }
  *a2 = v8;
  *a3 = v10 / ((unsigned __int64)(v8 + *(_DWORD *)(v3 + 472)) >> *(_BYTE *)(v3 + 480));
  v16 = *(_DWORD *)(v3 + 472);
  v17 = *(_DWORD *)(v3 + 480);
  if ( (unsigned __int64)(v16 + 4 * *a2) >> v17 <= v10 )
    return 0LL;
  if ( (unsigned __int64)(v16 + 4 * v7) >> v17 <= v10 )
  {
    *a3 = 4LL;
    *a2 = (unsigned int)(v10 >> 2) << *(_DWORD *)(v3 + 480);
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
      (__int64)&WPP_b35a5f1732c63068cf3c033abadcd9b1_Traceguids,
      "TxfScaleLogSize",
      a1,
      a1 + 672);
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 2647721LL);
  return 3221225599LL;
}
