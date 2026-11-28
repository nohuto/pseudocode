/*
 * XREFs of USBPORTSVC_InvalidateRootHub @ 0x1C0020410
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000F3E0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C00225B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBPORTSVC_InvalidateRootHub(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  _DWORD *v6; // rax
  unsigned int v7[4]; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 - 7168;
  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  v2 = *(_QWORD *)(v1 + 16);
  v3 = *(_QWORD *)(v2 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
    *(_DWORD *)v4 = 1330538610;
  }
  (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)(v1 + 1096) + 304LL))(*(_QWORD *)(v1 + 1088), v7);
  v5 = v7[0];
  if ( v7[0] > 0x10 )
    v5 = 16LL;
  if ( *(_BYTE *)(v1 + 6004) && (_DWORD)v5 )
  {
    v6 = (_DWORD *)(v1 + 6008);
    do
    {
      *v6++ |= 0x10000u;
      --v5;
    }
    while ( v5 );
  }
  USBPORT_Ev_Rh_IntrEp_Invalidate(v2);
}
