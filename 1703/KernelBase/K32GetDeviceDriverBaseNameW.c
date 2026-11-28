/*
 * XREFs of K32GetDeviceDriverBaseNameW @ 0x180026030
 * Callers:
 *     <none>
 * Callees:
 *     K32GetDeviceDriverBaseNameA @ 0x180025E40 (K32GetDeviceDriverBaseNameA.c)
 *     MultiByteToWideChar @ 0x1800265D0 (MultiByteToWideChar.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     LocalAlloc @ 0x180036CB0 (LocalAlloc.c)
 */

DWORD __stdcall K32GetDeviceDriverBaseNameW(LPVOID ImageBase, LPWSTR lpBaseName, DWORD nSize)
{
  CHAR *v6; // rax
  DWORD v7; // edi
  CHAR *v8; // rsi
  DWORD DeviceDriverBaseNameA; // eax
  int v10; // r9d

  v6 = (CHAR *)LocalAlloc(0, nSize);
  v7 = 0;
  v8 = v6;
  if ( v6 )
  {
    DeviceDriverBaseNameA = K32GetDeviceDriverBaseNameA(ImageBase, v6, nSize);
    v10 = DeviceDriverBaseNameA;
    if ( DeviceDriverBaseNameA )
    {
      if ( DeviceDriverBaseNameA < nSize )
        v10 = DeviceDriverBaseNameA + 1;
      v7 = MultiByteToWideChar(0, 0, v8, v10, lpBaseName, nSize) != 0 ? DeviceDriverBaseNameA : 0;
    }
    LocalFree(v8);
    LODWORD(v6) = v7;
  }
  return (unsigned int)v6;
}
