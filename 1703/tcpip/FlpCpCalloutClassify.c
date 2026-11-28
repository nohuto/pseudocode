/*
 * XREFs of FlpCpCalloutClassify @ 0x1C0195F40
 * Callers:
 *     FlpEdgeTraversalCalloutClassify @ 0x1C01960A0 (FlpEdgeTraversalCalloutClassify.c)
 * Callees:
 *     GetLocalAddressField @ 0x1C005EAC4 (GetLocalAddressField.c)
 *     FlpEtFindFilterRecordUnderLock @ 0x1C007E088 (FlpEtFindFilterRecordUnderLock.c)
 *     FlpEtAddEndpoint @ 0x1C0196260 (FlpEtAddEndpoint.c)
 *     IsSocketPropertyBlocked @ 0x1C0196830 (IsSocketPropertyBlocked.c)
 */

__int64 FlpCpCalloutClassify(__int64 a1, __int64 a2, __int64 a3, ...)
{
  int v4; // edi
  KIRQL v6; // bp
  _DWORD *v7; // rbx
  int v8; // ecx
  unsigned __int16 LocalAddressField; // r9
  __int64 v10; // r11
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v16; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  unsigned __int64 *v18; // [rsp+60h] [rbp+28h]
  __int64 v19; // [rsp+68h] [rbp+30h]
  _DWORD *v20; // [rsp+70h] [rbp+38h]
  va_list va1; // [rsp+78h] [rbp+40h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, _QWORD);
  v18 = va_arg(va1, unsigned __int64 *);
  v19 = va_arg(va1, _QWORD);
  v20 = va_arg(va1, _DWORD *);
  v4 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc(CpFilterSet);
  if ( FlpEtFindFilterRecordUnderLock((__int64)CpFilterSet, *v18) )
  {
    v7 = v20;
    if ( *v20 != 4097 )
    {
      *v20 = 4098;
      if ( (unsigned __int8)IsSocketPropertyBlocked(a1) != 1 )
      {
        LocalAddressField = GetLocalAddressField(*(_WORD *)a1);
        v11 = v8;
        if ( v8 == 36 || v8 == 38 )
        {
          v12 = 144LL;
        }
        else
        {
          v12 = 112LL;
          if ( v8 != 40 && v8 != 42 )
            v12 = 0LL;
        }
        if ( v8 == 36 || v8 == 38 )
        {
          v13 = 160LL;
        }
        else
        {
          v13 = 128LL;
          if ( v11 != 40 && v11 != 42 )
            v13 = 0LL;
        }
        v14 = *(_QWORD *)(a1 + 8);
        if ( !*(_DWORD *)(v14 + 16LL * LocalAddressField)
          || *(_DWORD *)(v14 + v12)
          && *(_DWORD *)(v14 + v13)
          && *(_DWORD *)(v14 + v12 + 8) == 131
          && *(_DWORD *)(v14 + v13 + 8) == 1 )
        {
          v4 = FlpEtAddEndpoint(a2, v10, 1LL, (__int64 *)va);
          if ( v4 < 0 )
            *v7 = 4097;
        }
      }
    }
  }
  KeReleaseSpinLock(CpFilterSet, v6);
  return (unsigned int)v4;
}
