/*
 * XREFs of FlpCpCalloutClassify @ 0x1C017DF3C
 * Callers:
 *     FlpEdgeTraversalCalloutClassify @ 0x1C0065250 (FlpEdgeTraversalCalloutClassify.c)
 * Callees:
 *     GetLocalAddressField @ 0x1C0026600 (GetLocalAddressField.c)
 *     IsSocketPropertyBlocked @ 0x1C0065398 (IsSocketPropertyBlocked.c)
 *     FlpEtFindFilterRecordUnderLock @ 0x1C00653D8 (FlpEtFindFilterRecordUnderLock.c)
 *     FlpEtAddEndpoint @ 0x1C0065488 (FlpEtAddEndpoint.c)
 */

__int64 __fastcall FlpCpCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 *a5,
        __int64 a6,
        _DWORD *a7)
{
  int v8; // edi
  KIRQL v10; // bp
  int v11; // ecx
  unsigned __int16 LocalAddressField; // r9
  __int64 v13; // r11
  unsigned __int16 v14; // dx
  unsigned __int16 v15; // cx
  __int64 v16; // r8
  __int64 v17; // rdx

  v8 = 0;
  v10 = KeAcquireSpinLockRaiseToDpc(CpFilterSet);
  if ( FlpEtFindFilterRecordUnderLock((__int64)CpFilterSet, *a5) )
  {
    if ( *a7 != 4097 )
    {
      *a7 = 4098;
      if ( !IsSocketPropertyBlocked((__int16 *)a1) )
      {
        LocalAddressField = GetLocalAddressField(*(_WORD *)a1);
        if ( v11 == 36 || v11 == 38 )
        {
          v14 = 9;
        }
        else if ( v11 == 40 || v11 == 42 )
        {
          v14 = 7;
        }
        else
        {
          v14 = 0;
        }
        if ( v11 == 36 || v11 == 38 )
        {
          v15 = 10;
        }
        else if ( v11 == 40 || v11 == 42 )
        {
          v15 = 8;
        }
        else
        {
          v15 = 0;
        }
        v16 = *(_QWORD *)(a1 + 8);
        if ( !*(_DWORD *)(v16 + 16LL * LocalAddressField)
          || (v17 = 2LL * v14, *(_DWORD *)(v16 + 8 * v17))
          && *(_DWORD *)(v16 + 16LL * v15)
          && *(_DWORD *)(v16 + 8 * v17 + 8) == 131
          && *(_DWORD *)(v16 + 16LL * v15 + 8) == 1 )
        {
          v8 = FlpEtAddEndpoint(a2, v13, 1);
          if ( v8 < 0 )
            *a7 = 4097;
        }
      }
    }
  }
  KeReleaseSpinLock(CpFilterSet, v10);
  return (unsigned int)v8;
}
