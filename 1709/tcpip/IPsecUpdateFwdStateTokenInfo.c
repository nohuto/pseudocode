/*
 * XREFs of IPsecUpdateFwdStateTokenInfo @ 0x1C02367A0
 * Callers:
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C0236694 (IPsecUpdateFwdStateForAllowedPkt.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00B93CC (WfpAcquireSpinLock.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     WfpAleAcquireTokenInformation @ 0x1C01593F0 (WfpAleAcquireTokenInformation.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     WfpBufferCopy @ 0x1C0164BC0 (WfpBufferCopy.c)
 *     IPsecIsResponderImpersonationSa @ 0x1C022BAC0 (IPsecIsResponderImpersonationSa.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C0235938 (IPsecDestroyFwdStateTokenInfo.c)
 */

__int64 __fastcall IPsecUpdateFwdStateTokenInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbp
  __int64 v6; // rax
  unsigned int v7; // r14d
  void *v8; // rcx
  int v9; // ecx
  _DWORD *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  if ( !a1
    || !(unsigned int)IPsecIsResponderImpersonationSa(a1 + 224)
    || *(_BYTE *)(a2 + 272) == 6 && (*(_DWORD *)(a2 + 288) & 1) == 0 )
  {
    return v2;
  }
  WfpAcquireSpinLock((KSPIN_LOCK *)(a2 + 192), &LockHandle);
  v6 = *(unsigned int *)(a1 + 232);
  v7 = *(_DWORD *)(a2 + 292);
  if ( (_DWORD)v6 != v7 || memcmp(*(const void **)(a1 + 240), *(const void **)(a2 + 296), 24 * v6) )
  {
    IPsecDestroyFwdStateTokenInfo(a2, v7);
    v8 = *(void **)(a1 + 240);
    if ( v8 )
    {
      v2 = WfpBufferCopy(v8, 24LL * *(unsigned int *)(a1 + 232), 0x6B6F7449u, (void **)(a2 + 296));
      if ( !v2 )
      {
        v9 = *(_DWORD *)(a1 + 232);
        *(_DWORD *)(a2 + 292) = v9;
        if ( !v9 )
        {
LABEL_12:
          if ( (*(_DWORD *)(a2 + 288) & 1) == 0 && *(_BYTE *)(a2 + 272) != 6 )
            _InterlockedOr((volatile signed __int32 *)(a2 + 288), 1u);
          goto LABEL_16;
        }
        while ( 1 )
        {
          v2 = WfpAleAcquireTokenInformation((unsigned __int8 *)(*(_QWORD *)(a2 + 296) + 8 * (v3 + 2 * v3 + 2)), &v13);
          if ( v2 )
            break;
          v3 = (unsigned int)(v3 + 1);
          if ( (unsigned int)v3 >= *(_DWORD *)(a2 + 292) )
            goto LABEL_12;
        }
      }
      IPsecDestroyFwdStateTokenInfo(a2, v3);
    }
  }
LABEL_16:
  if ( gWfpPerProContext )
  {
    v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v10 == 4 )
      *v10 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 )
    WfpReportErrorIPSec(v2, "IPsecUpdateFwdStateTokenInfo");
  return v2;
}
