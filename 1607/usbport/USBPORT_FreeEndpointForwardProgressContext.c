/*
 * XREFs of USBPORT_FreeEndpointForwardProgressContext @ 0x1C0004734
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x1C00045B0 (USBPORT_CloseEndpoint.c)
 *     USBPORT_AllocateForwardProgressContext @ 0x1C003ABAC (USBPORT_AllocateForwardProgressContext.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_FreeEndpointForwardProgressContext(__int64 a1)
{
  _QWORD *v1; // rbx
  struct _MDL *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v1 = *(_QWORD **)(a1 + 696);
  if ( v1 )
  {
    v3 = (struct _MDL *)v1[1];
    if ( v3 )
      IoFreeMdl(v3);
    v4 = (void *)v1[4];
    if ( v4 )
      ExFreePoolWithTag(v4, 0x70627375u);
    v5 = (void *)v1[7];
    if ( v5 )
      ExFreePoolWithTag(v5, 0x70627375u);
    ExFreePoolWithTag(v1, 0x70627375u);
    *(_QWORD *)(a1 + 696) = 0LL;
  }
}
