/*
 * XREFs of IPsecFindAndDeleteSaFromSaList @ 0x1C017A3A0
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C0207064 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C020717C (IPSecDeleteOutboundSa.c)
 *     IPSecOffloadExpireSaIndication @ 0x1C0209A20 (IPSecOffloadExpireSaIndication.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x1C02105DC (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C02146D4 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C00ACF58 (IPSecDeRefItomIf.c)
 *     IPSecFindAndRefUpInterface @ 0x1C0206584 (IPSecFindAndRefUpInterface.c)
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 *     IPsecRemoveFromSaList @ 0x1C0211B28 (IPsecRemoveFromSaList.c)
 */

char __fastcall IPsecFindAndDeleteSaFromSaList(__int64 a1, __int64 a2)
{
  int v2; // eax
  char v3; // di
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v11 = a1;
  v2 = *(_DWORD *)(a1 + 828);
  v3 = 0;
  v12 = 0LL;
  if ( (unsigned int)(v2 - 1) <= 1 )
  {
    v4 = IPSecFindAndRefUpInterface(a1 + 832, a2, &v12);
    v6 = v12;
    if ( !v4 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v12 + 16), &LockHandle);
      v7 = *(_QWORD **)(v6 + 32);
      if ( v7 != (_QWORD *)(v6 + 32) )
      {
        v8 = v11;
        while ( *(v7 - 1) != v11 )
        {
          v7 = (_QWORD *)*v7;
          if ( v7 == (_QWORD *)(v6 + 32) )
            goto LABEL_9;
        }
        v3 = 1;
        LOBYTE(v8) = 1;
        IPsecRemoveFromSaList(v6, v7 - 1, v8);
        IPSecDeRefSa(21LL, &v11);
      }
LABEL_9:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( v6 )
      IPSecDeRefItomIf(v5, (__int64)&v12);
  }
  return v3;
}
