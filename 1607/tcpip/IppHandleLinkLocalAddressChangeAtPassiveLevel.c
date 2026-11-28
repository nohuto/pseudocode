/*
 * XREFs of IppHandleLinkLocalAddressChangeAtPassiveLevel @ 0x1C009C120
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 */

void __fastcall IppHandleLinkLocalAddressChangeAtPassiveLevel(_QWORD *a1)
{
  void *v1; // rbx

  v1 = (void *)a1[2];
  NsiSetParameter(0LL, 2LL, &NPI_MS_IPV4_MODULEID);
  IppDereferenceInterface(v1);
  ExFreePoolWithTag(a1, 0x676E7049u);
}
