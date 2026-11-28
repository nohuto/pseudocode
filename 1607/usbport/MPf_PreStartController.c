/*
 * XREFs of MPf_PreStartController @ 0x1C0006DE4
 * Callers:
 *     USBPORT_StartDevice @ 0x1C0008174 (USBPORT_StartDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_PreStartController(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 (__fastcall *v3)(_QWORD); // rax
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // rcx

  v1 = a1[137];
  if ( *(_DWORD *)(v1 + 32) >= 0x1F4u && (v3 = *(__int64 (__fastcall **)(_QWORD))(v1 + 1064)) != 0LL )
    v4 = v3(a1[136]);
  else
    v4 = -1073741822;
  v5 = *(_QWORD *)(a1[2] + 64LL);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_DWORD *)v6 = 1397780589;
    *(_QWORD *)(v6 + 8) = v4;
  }
  return (unsigned int)v4;
}
