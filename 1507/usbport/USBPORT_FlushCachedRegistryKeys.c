/*
 * XREFs of USBPORT_FlushCachedRegistryKeys @ 0x1C00376F0
 * Callers:
 *     USBPORT_StopDevice @ 0x1C0031D60 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_FlushCachedRegistryKeys(__int64 a1)
{
  int *v1; // rbx
  __int64 **v2; // rdi
  __int64 *v3; // rbx
  __int64 v4; // rax

  v1 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  v2 = (__int64 **)(v1 + 1310);
  while ( *v2 != (__int64 *)v2 )
  {
    v3 = *v2;
    v4 = **v2;
    if ( (__int64 **)(*v2)[1] != v2 || *(__int64 **)(v4 + 8) != v3 )
      __fastfail(3u);
    *v2 = (__int64 *)v4;
    *(_QWORD *)(v4 + 8) = v2;
    USBPORT_AssertSig((ULONG_PTR)(v3 - 1), *((_DWORD *)v3 - 2), 0x43676572u);
    ExFreePoolWithTag((PVOID)v3[3], 0x70627375u);
    ExFreePoolWithTag(v3 - 1, 0x70627375u);
  }
}
