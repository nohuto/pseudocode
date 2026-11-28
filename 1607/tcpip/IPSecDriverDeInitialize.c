/*
 * XREFs of IPSecDriverDeInitialize @ 0x1C01F8AD8
 * Callers:
 *     NlCleanup @ 0x1C01F8858 (NlCleanup.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C021E1BC (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 *     NlStartup @ 0x1C021E360 (NlStartup.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDriverDeInitialize(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx

  v2 = *(_DEVICE_OBJECT **)a1;
  if ( v2 )
    IoDeleteDevice(v2);
  *(_QWORD *)a1 = 0LL;
  if ( *(_DWORD *)(a1 + 48) )
    IoDeleteSymbolicLink((PUNICODE_STRING)(a1 + 32));
  *(_DWORD *)(a1 + 48) = 0;
}
