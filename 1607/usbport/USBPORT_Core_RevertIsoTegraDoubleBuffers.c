/*
 * XREFs of USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C0037520
 * Callers:
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C00158A0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ProcessURB @ 0x1C0017870 (USBPORT_ProcessURB.c)
 * Callees:
 *     memmove @ 0x1C0022680 (memmove.c)
 */

void __fastcall USBPORT_Core_RevertIsoTegraDoubleBuffers(__int64 a1, __int64 a2)
{
  __int64 *v2; // r14
  __int64 v5; // rdi
  __int64 *i; // rbx
  __int64 v7; // rcx
  __int64 **v8; // rax
  KIRQL v9; // r8
  __int64 v10; // rcx
  __int64 **v11; // rdx
  __int64 v12; // rax
  __int64 **v13; // rcx
  __int64 v14; // rsi

  v2 = (__int64 *)(a1 + 416);
  v5 = *(_QWORD *)(a1 + 416) - 8LL;
  for ( i = *(__int64 **)(a1 + 416); ; i = (__int64 *)(v14 + 8) )
  {
    v14 = *i - 8;
    if ( v2 == i )
      break;
    if ( !*(_DWORD *)(a2 + 448) && *(_DWORD *)(a1 + 196) )
      memmove(*(void **)(v5 + 24), *(const void **)(v5 + 40), *(unsigned int *)(v5 + 32));
    v7 = *i;
    v8 = (__int64 **)i[1];
    if ( *(__int64 **)(*i + 8) != i || *v8 != i )
      __fastfail(3u);
    *v8 = (__int64 *)v7;
    *(_QWORD *)(v7 + 8) = v8;
    v9 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(a2 + 24));
    if ( *(_BYTE *)(v5 + 48) )
    {
      v10 = *(_QWORD *)(a2 + 24) + 8LL;
      v11 = *(__int64 ***)(*(_QWORD *)(a2 + 24) + 16LL);
      if ( *v11 != (__int64 *)v10 )
        __fastfail(3u);
      *i = v10;
      i[1] = (__int64)v11;
      *v11 = i;
      *(_QWORD *)(v10 + 8) = i;
    }
    else
    {
      v12 = *(_QWORD *)(a2 + 24) + 24LL;
      v13 = *(__int64 ***)(*(_QWORD *)(a2 + 24) + 32LL);
      if ( *v13 != (__int64 *)v12 )
        __fastfail(3u);
      *i = v12;
      i[1] = (__int64)v13;
      *v13 = i;
      *(_QWORD *)(v12 + 8) = i;
    }
    KeReleaseSpinLock(*(PKSPIN_LOCK *)(a2 + 24), v9);
    v5 = v14;
  }
}
