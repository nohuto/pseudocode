/*
 * XREFs of UdpPortReservationWorkQueueRoutine @ 0x1C012EB00
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C001F0EC (UdpSetSockOptEndpoint.c)
 * Callees:
 *     UdpDereferenceEndpoint @ 0x1C00671DC (UdpDereferenceEndpoint.c)
 *     InetVerifyAccessToPortReservation @ 0x1C00B8558 (InetVerifyAccessToPortReservation.c)
 *     AcquirePortReservationWithFlags @ 0x1C00B9D50 (AcquirePortReservationWithFlags.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     InetReleasePortReservation @ 0x1C0187054 (InetReleasePortReservation.c)
 */

__int64 __fastcall UdpPortReservationWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // r12
  int v4; // eax
  __int64 v5; // rsi
  __int16 *v6; // rcx
  unsigned __int16 v7; // bp
  signed int v8; // edi
  __int64 v9; // rdx
  __int64 *v10; // rax
  __int64 v11; // rbp
  __int64 result; // rax
  __int16 v13; // [rsp+70h] [rbp+8h] BYREF
  __int64 v14; // [rsp+78h] [rbp+10h] BYREF

  do
  {
    v2 = a1;
    v3 = 0LL;
    a1 = (_QWORD *)*a1;
    v4 = *((_DWORD *)v2 + 8);
    v5 = v2[1];
    if ( v4 == -1744830364 )
    {
      if ( v2[6] < 4uLL || v2[8] < 0x10uLL )
        goto LABEL_10;
      v6 = (__int16 *)v2[5];
      v14 = 0LL;
      v7 = v6[1];
      v13 = *v6;
      v8 = AcquirePortReservationWithFlags(UdpPortPool, &v13, v7, v5, *(PEPROCESS *)(v5 + 40), (__int64)&v14, 2u);
      if ( v8 >= 0 )
      {
        v9 = v2[7];
        v3 = 16LL;
        *(_WORD *)v9 = v13;
        *(_QWORD *)(v9 + 8) = v14;
        *(_WORD *)(v9 + 2) = v7;
      }
    }
    else
    {
      if ( v4 == -1744830363 )
      {
        if ( v2[6] >= 8uLL )
        {
          v8 = (unsigned __int8)InetReleasePortReservation(UdpPortPool) == 0 ? 0xC000000D : 0;
          goto LABEL_17;
        }
LABEL_10:
        v8 = -1073741306;
        goto LABEL_17;
      }
      if ( v2[6] < 8uLL )
        goto LABEL_10;
      v10 = (__int64 *)v2[5];
      v11 = *v10;
      if ( !*v10 || (v8 = InetVerifyAccessToPortReservation(UdpPortPool, *v10, *(_QWORD *)(v5 + 40)), v8 >= 0) )
      {
        KeWaitForSingleObject((PVOID)(v5 + 272), Executive, 0, 0, 0LL);
        if ( (*(_DWORD *)(v5 + 20) & 1) != 0 )
        {
          v8 = -1073741256;
        }
        else
        {
          *(_QWORD *)(v5 + 224) = v11;
          v8 = 0;
        }
        KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 272), 0, 1, 0);
      }
    }
LABEL_17:
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))v2[2])(v2[3], (unsigned int)v8, v3);
    UdpDereferenceEndpoint(v5);
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
