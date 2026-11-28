/*
 * XREFs of USBPORT_ReadWriteConfigSpace @ 0x1C0009278
 * Callers:
 *     USBPORT_StartDevice @ 0x1C00085E0 (USBPORT_StartDevice.c)
 *     USBPORTSVC_ReadWriteConfigSpace @ 0x1C0009240 (USBPORTSVC_ReadWriteConfigSpace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00222C0 (memset.c)
 */

__int64 __fastcall USBPORT_ReadWriteConfigSpace(__int64 a1, char a2, void *a3, unsigned int a4, unsigned int Size)
{
  ULONG_PTR v5; // rbx
  int v8; // eax

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  if ( *(_WORD *)(v5 + 1376) != 64 )
    return 3221225473LL;
  if ( a2 )
  {
    memset(a3, 0, Size);
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, _QWORD, unsigned int))(v5 + 1432))(
           *(_QWORD *)(v5 + 1384),
           0LL,
           a3,
           a4,
           Size);
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, _QWORD, unsigned int))(v5 + 1424))(
           *(_QWORD *)(v5 + 1384),
           0LL,
           a3,
           a4,
           Size);
  }
  return Size != v8 ? 0xC0000001 : 0;
}
