/*
 * XREFs of InetEnumerateAllPortReservationObjects @ 0x1C0196410
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     InetCountPortReservations @ 0x1C01962DC (InetCountPortReservations.c)
 *     InetEnumeratePortReservations @ 0x1C0196558 (InetEnumeratePortReservations.c)
 */

__int64 __fastcall InetEnumerateAllPortReservationObjects(__int64 a1)
{
  int v1; // edx
  int v3; // edx
  struct _ERESOURCE *v5; // rax
  _DWORD *v6; // rdi
  struct _ERESOURCE *v7; // r10
  __int64 v8; // rcx
  __int64 v9; // rax

  v1 = *(_DWORD *)(a1 + 32);
  if ( !v1 )
    return 3221225474LL;
  v3 = v1 - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v5 = (struct _ERESOURCE *)(*(__int64 (**)(void))(a1 + 8))();
  v6 = (_DWORD *)(a1 + 88);
  v7 = v5;
  if ( *(_DWORD *)(a1 + 88) )
  {
    v8 = *(_QWORD *)(a1 + 72);
    v9 = *(_QWORD *)(a1 + 56);
    *v6 = 0;
    return InetEnumeratePortReservations(v7, v8, v9);
  }
  else
  {
    *v6 = InetCountPortReservations(v5);
    return 0LL;
  }
}
