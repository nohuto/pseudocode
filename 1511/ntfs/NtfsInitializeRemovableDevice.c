/*
 * XREFs of NtfsInitializeRemovableDevice @ 0x1C01094C0
 * Callers:
 *     NtfsInitializeDevice @ 0x1C0108820 (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsDeviceIoControl @ 0x1C00FC5D8 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsInitializeRemovableDevice(__int64 a1, __int64 a2, _DEVICE_OBJECT *a3)
{
  __int64 v6; // rax
  __int64 result; // rax
  char v8; // [rsp+70h] [rbp+20h] BYREF
  __int64 v9; // [rsp+78h] [rbp+28h] BYREF

  v8 = 1;
  v9 = 0LL;
  if ( (int)NtfsDeviceIoControl(a1, a3, 0x74804u, 0, &v8, 1u, 0LL, 0, 0LL) >= 0 )
    *(_DWORD *)(a2 + 4) |= 0x10000u;
  v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 232LL) + 16LL);
  *(_DWORD *)(v6 + 48) &= ~2u;
  if ( (int)NtfsDeviceIoControl(a1, a3, 0x2D0C14u, 0, 0LL, 0, &v9, 8u, 0LL) >= 0
    && !HIBYTE(v9)
    && (*(_WORD *)((char *)&v9 + 5) || BYTE4(v9) && (*(_DWORD *)(a2 + 4) & 0x10000) == 0) )
  {
    *(_DWORD *)(a2 + 4) |= 0x4000000u;
  }
  result = *(_DWORD *)(a2 + 4) & 0x4010000;
  if ( (_DWORD)result == 67174400 )
  {
    v8 = 0;
    result = NtfsDeviceIoControl(a1, a3, 0x74804u, 0, &v8, 1u, 0LL, 0, 0LL);
    *(_DWORD *)(a2 + 4) &= ~0x10000u;
  }
  return result;
}
