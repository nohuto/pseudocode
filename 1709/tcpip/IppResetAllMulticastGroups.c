/*
 * XREFs of IppResetAllMulticastGroups @ 0x1C0014454
 * Callers:
 *     Ipv4pUnAddressInterface @ 0x1C0001010 (Ipv4pUnAddressInterface.c)
 *     Ipv6pUnAddressInterface @ 0x1C0001060 (Ipv6pUnAddressInterface.c)
 *     IpFlcDeleteInterface @ 0x1C0001680 (IpFlcDeleteInterface.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C00A2790 (IppSetMulticastDiscoveryVersion.c)
 *     IppDadFailed @ 0x1C0174598 (IppDadFailed.c)
 * Callees:
 *     IppCancelMulticastTimer @ 0x1C0014550 (IppCancelMulticastTimer.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0015F14 (IppEnumerateAdaptiveTableEntry.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0017A3C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IppResetAllMulticastGroups(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  _DWORD **v4; // rsi
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  bool v7; // zf
  __int64 v8; // rdi
  _QWORD *v9; // rax
  _BYTE v10[32]; // [rsp+20h] [rbp-48h] BYREF

  memset(v10, 0, sizeof(v10));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry(a1 + 84, v10);
    if ( !result )
      break;
    v3 = result - 72;
    v4 = (_DWORD **)(result - 72 + 104);
    v5 = *v4;
    if ( *v4 != (_DWORD *)v4 )
    {
      do
      {
        v5[6] = 0;
        v7 = v5[4] == 0;
        v8 = *(_QWORD *)v5;
        *((_BYTE *)v5 + 28) = 0;
        if ( v7 && !v5[5] )
        {
          if ( *(_DWORD **)(v8 + 8) != v5 || (v9 = (_QWORD *)*((_QWORD *)v5 + 1), (_DWORD *)*v9 != v5) )
            __fastfail(3u);
          *v9 = v8;
          *(_QWORD *)(v8 + 8) = v9;
          ExFreePoolWithTag(v5, 0);
        }
        v5 = (_DWORD *)v8;
      }
      while ( (_DWORD **)v8 != v4 );
    }
    v6 = *(_QWORD *)(v3 + 32);
    *(_DWORD *)(v3 + 124) = 0;
    *(_DWORD *)(v3 + 128) = 0;
    *(_DWORD *)(v3 + 132) = 0;
    CarAcquireCacheAwareReference(v6, 1LL);
    IppCancelMulticastTimer(a1[90], v3 + 136, v3);
    IppCancelMulticastTimer(a1[91], v3 + 160, v3);
    IppCancelMulticastTimer(a1[92], v3 + 184, v3);
    IppDereferenceLocalMulticastAddressUnderLock(v3);
  }
  return result;
}
