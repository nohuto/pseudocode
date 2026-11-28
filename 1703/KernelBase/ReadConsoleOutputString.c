/*
 * XREFs of ReadConsoleOutputString @ 0x1800C2098
 * Callers:
 *     ReadConsoleOutputAttribute @ 0x1800C2000 (ReadConsoleOutputAttribute.c)
 *     ReadConsoleOutputCharacterA @ 0x1800C2040 (ReadConsoleOutputCharacterA.c)
 *     ReadConsoleOutputCharacterW @ 0x1800C2070 (ReadConsoleOutputCharacterW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18000C8CC (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall ReadConsoleOutputString(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  unsigned int v7; // ebx
  NTSTATUS v8; // eax
  int v10; // [rsp+40h] [rbp-88h] BYREF
  __int64 v11; // [rsp+48h] [rbp-80h]
  _DWORD v12[30]; // [rsp+50h] [rbp-78h] BYREF

  v12[3] = a5;
  v12[2] = a6;
  if ( a4 * (unsigned __int64)a3 > 0xFFFFFFFF )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(-1073741811);
    return 0LL;
  }
  else
  {
    v7 = 0;
    v10 = a4 * a3;
    v11 = a2;
    v8 = ConsoleCallServerWithBuffers(a1, (__int64)v12, 33554447LL, 12, 0LL, 0, (__int64)&v10, 1);
    *a7 = v12[4];
    if ( v8 >= 0 )
      return 1;
    else
      RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v8);
    return v7;
  }
}
