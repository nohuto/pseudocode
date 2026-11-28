/*
 * XREFs of IppFlattenAddressList @ 0x1C0031A40
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0031AF0 (IpNlpSetSessionInfo.c)
 *     IppSortDestinationAddresses @ 0x1C01658D0 (IppSortDestinationAddresses.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFlattenAddressList(__int64 a1, unsigned int a2, __int64 a3)
{
  KPROCESSOR_MODE PreviousMode; // r10
  unsigned int i; // r9d
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx

  PreviousMode = ExGetPreviousMode();
  for ( i = 0; ; ++i )
  {
    if ( i >= a2 )
      return 0LL;
    if ( *(_DWORD *)(a1 + 16LL * i + 16) != 28 )
      break;
    v8 = *(_QWORD *)(a1 + 16LL * i + 8);
    if ( PreviousMode == 1 )
    {
      if ( v8 + 28 > MmUserProbeAddress || v8 + 28 < v8 )
        *(_BYTE *)MmUserProbeAddress = 0;
      v9 = a3 + 28LL * i;
      *(_OWORD *)v9 = *(_OWORD *)v8;
      *(_QWORD *)(v9 + 16) = *(_QWORD *)(v8 + 16);
      *(_DWORD *)(v9 + 24) = *(_DWORD *)(v8 + 24);
    }
    else
    {
      v9 = a3 + 28LL * i;
      *(_OWORD *)v9 = *(_OWORD *)v8;
      *(_QWORD *)(v9 + 16) = *(_QWORD *)(v8 + 16);
      *(_DWORD *)(v9 + 24) = *(_DWORD *)(v8 + 24);
    }
    if ( *(_WORD *)v9 != 23 )
      break;
  }
  return 3221225485LL;
}
