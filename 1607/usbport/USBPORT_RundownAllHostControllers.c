/*
 * XREFs of USBPORT_RundownAllHostControllers @ 0x1C001FE54
 * Callers:
 *     USBPORTSVC_EtwEnableCallback @ 0x1C001FE20 (USBPORTSVC_EtwEnableCallback.c)
 * Callees:
 *     USBPORT_RundownHostController @ 0x1C000B838 (USBPORT_RundownHostController.c)
 */

__int64 **USBPORT_RundownAllHostControllers()
{
  KIRQL v0; // al
  __int64 *v1; // rcx
  KIRQL v2; // di
  __int64 *i; // rax
  __int64 *v4; // rbx
  __int64 **result; // rax
  __int64 *v6; // rax
  __int64 *v7; // rbx
  _QWORD *v8; // rcx
  __int64 ***v9; // rax
  __int64 *v10; // rbx
  _QWORD *v11; // rdx
  __int64 ***v12; // rcx
  __int64 *v13; // [rsp+20h] [rbp-10h] BYREF
  __int64 **v14; // [rsp+28h] [rbp-8h]

  v14 = &v13;
  v13 = (__int64 *)&v13;
  v0 = KeAcquireSpinLockRaiseToDpc(&USBPORT_GlobalsSpinLock);
  v1 = (__int64 *)USBPORT_USB1fdoList;
  v2 = v0;
  while ( v1 != &USBPORT_USB1fdoList )
  {
    v10 = v1 - 659;
    ObfReferenceObject((PVOID)*(v1 - 657));
    v11 = v14;
    v12 = (__int64 ***)(v10 + 661);
    if ( *v14 != (__int64 *)&v13 )
      __fastfail(3u);
    v10[662] = (__int64)v14;
    *v12 = &v13;
    *v11 = v12;
    v14 = (__int64 **)(v10 + 661);
    v1 = (__int64 *)v10[659];
  }
  for ( i = (__int64 *)USBPORT_USB2fdoList; i != &USBPORT_USB2fdoList; i = (__int64 *)v7[659] )
  {
    v7 = i - 659;
    ObfReferenceObject((PVOID)*(i - 657));
    v8 = v14;
    v9 = (__int64 ***)(v7 + 661);
    if ( *v14 != (__int64 *)&v13 )
      __fastfail(3u);
    v7[662] = (__int64)v14;
    *v9 = &v13;
    *v8 = v9;
    v14 = (__int64 **)(v7 + 661);
  }
  KeReleaseSpinLock(&USBPORT_GlobalsSpinLock, v2);
  while ( 1 )
  {
    v4 = v13;
    result = &v13;
    if ( v13 == (__int64 *)&v13 )
      break;
    v6 = (__int64 *)*v13;
    if ( (__int64 **)v13[1] != &v13 || (__int64 *)v6[1] != v13 )
      __fastfail(3u);
    v13 = (__int64 *)*v13;
    v6[1] = (__int64)&v13;
    USBPORT_RundownHostController(*(v4 - 659));
    ObfDereferenceObject((PVOID)*(v4 - 659));
  }
  return result;
}
