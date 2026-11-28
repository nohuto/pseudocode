/*
 * XREFs of USBPORT_RundownAllHostControllers @ 0x1C001FF64
 * Callers:
 *     USBPORTSVC_EtwEnableCallback @ 0x1C001FF30 (USBPORTSVC_EtwEnableCallback.c)
 * Callees:
 *     USBPORT_RundownHostController @ 0x1C000AC9C (USBPORT_RundownHostController.c)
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
  __int64 ***v8; // rcx
  __int64 *v9; // rbx
  __int64 ***v10; // rdx
  __int64 *v11; // [rsp+20h] [rbp-10h] BYREF
  __int64 **v12; // [rsp+28h] [rbp-8h]

  v12 = &v11;
  v11 = (__int64 *)&v11;
  v0 = KeAcquireSpinLockRaiseToDpc(&USBPORT_GlobalsSpinLock);
  v1 = (__int64 *)USBPORT_USB1fdoList;
  v2 = v0;
  while ( v1 != &USBPORT_USB1fdoList )
  {
    v9 = v1 - 659;
    ObfReferenceObject((PVOID)*(v1 - 657));
    v10 = (__int64 ***)v12;
    v9[662] = (__int64)v12;
    v9[661] = (__int64)&v11;
    if ( *v10 != &v11 )
      __fastfail(3u);
    *v10 = (__int64 **)(v9 + 661);
    v12 = (__int64 **)(v9 + 661);
    v1 = (__int64 *)v9[659];
  }
  for ( i = (__int64 *)USBPORT_USB2fdoList; i != &USBPORT_USB2fdoList; i = (__int64 *)v7[659] )
  {
    v7 = i - 659;
    ObfReferenceObject((PVOID)*(i - 657));
    v8 = (__int64 ***)v12;
    v7[662] = (__int64)v12;
    v7[661] = (__int64)&v11;
    if ( *v8 != &v11 )
      __fastfail(3u);
    *v8 = (__int64 **)(v7 + 661);
    v12 = (__int64 **)(v7 + 661);
  }
  KeReleaseSpinLock(&USBPORT_GlobalsSpinLock, v2);
  while ( 1 )
  {
    v4 = v11;
    result = &v11;
    if ( v11 == (__int64 *)&v11 )
      break;
    v6 = (__int64 *)*v11;
    if ( (__int64 **)v11[1] != &v11 || (__int64 *)v6[1] != v11 )
      __fastfail(3u);
    v11 = (__int64 *)*v11;
    v6[1] = (__int64)&v11;
    USBPORT_RundownHostController(*(v4 - 659));
    ObfDereferenceObject((PVOID)*(v4 - 659));
  }
  return result;
}
