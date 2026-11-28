/*
 * XREFs of FlpTeredoCalloutClassify @ 0x1C018DB30
 * Callers:
 *     FlpEdgeTraversalCalloutClassify @ 0x1C018D7A0 (FlpEdgeTraversalCalloutClassify.c)
 * Callees:
 *     Ipv6UnicastAddressScope @ 0x1C0057610 (Ipv6UnicastAddressScope.c)
 *     FlpEtFindFilterRecordUnderLock @ 0x1C007C9E8 (FlpEtFindFilterRecordUnderLock.c)
 *     FlpEtAddEndpoint @ 0x1C018D80C (FlpEtAddEndpoint.c)
 *     IsSocketPropertyBlocked @ 0x1C018DDA8 (IsSocketPropertyBlocked.c)
 *     Template_xqbqqqp @ 0x1C018DDEC (Template_xqbqqqp.c)
 */

__int64 __fastcall FlpTeredoCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 *a5,
        __int64 a6,
        _DWORD *a7)
{
  int v8; // esi
  int v10; // ebp
  KIRQL v11; // r15
  _DWORD *v12; // rdi
  __int64 v13; // r11
  __int64 v14; // rbx
  int v15; // r10d
  int v16; // edx
  __int64 v17; // r10
  int v18; // r8d
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  v20 = 0LL;
  v8 = 0;
  LOBYTE(v10) = 2;
  v11 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  if ( FlpEtFindFilterRecordUnderLock((__int64)TeredoFilterSet, *a5) )
  {
    v12 = a7;
    if ( *a7 != 4097 )
    {
      *a7 = 4098;
      if ( (unsigned __int8)IsSocketPropertyBlocked(a1) != 1 && ((*(_WORD *)a1 - 38) & 0xFFFB) == 0 )
      {
        if ( (v14 = *(_QWORD *)(a1 + 8), v15 = *(_DWORD *)(v14 + 32), v15 == 11)
          && (v10 = Ipv6UnicastAddressScope(*(const IN6_ADDR **)(v14 + 40)), v10 == 14)
          || !v15 )
        {
          v8 = FlpEtAddEndpoint(a2, v13, 0, &v20);
          if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 0x100) != 0 )
          {
            v16 = *(_DWORD *)(v14 + 32);
            if ( v16 == 11 )
              v17 = *(_QWORD *)(v14 + 40);
            else
              v17 = 0LL;
            v18 = 0;
            if ( v16 == 11 )
              v18 = 8;
            Template_xqbqqqp(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 8) + 72LL),
              (unsigned int)&TCPIP_TEREDO_OPEN,
              v18,
              *(_QWORD *)(a2 + 64),
              v18,
              v17,
              *(_DWORD *)(*(_QWORD *)(a1 + 8) + 56LL),
              v16 != 0 ? v10 : 0,
              *(_WORD *)(*(_QWORD *)(a1 + 8) + 72LL),
              v20);
          }
          if ( v8 < 0 )
            *v12 = 4097;
        }
      }
    }
  }
  KeReleaseSpinLock(TeredoFilterSet, v11);
  return (unsigned int)v8;
}
