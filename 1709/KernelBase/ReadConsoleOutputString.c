/*
 * XREFs of ReadConsoleOutputString @ 0x1800C4EE8
 * Callers:
 *     ReadConsoleOutputAttribute @ 0x1800C4E50 (ReadConsoleOutputAttribute.c)
 *     ReadConsoleOutputCharacterA @ 0x1800C4E90 (ReadConsoleOutputCharacterA.c)
 *     ReadConsoleOutputCharacterW @ 0x1800C4EC0 (ReadConsoleOutputCharacterW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18002D850 (ConsoleCallServerWithBuffers.c)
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
  unsigned __int64 v7; // r10
  int v8; // eax
  unsigned int v10; // ebx
  NTSTATUS v11; // eax
  int v12; // [rsp+40h] [rbp-88h] BYREF
  __int64 v13; // [rsp+48h] [rbp-80h]
  _BYTE v14[8]; // [rsp+50h] [rbp-78h] BYREF
  int v15; // [rsp+58h] [rbp-70h]
  int v16; // [rsp+5Ch] [rbp-6Ch]
  int v17; // [rsp+60h] [rbp-68h]

  v16 = a5;
  v15 = a6;
  v7 = a4 * (unsigned __int64)a3;
  v8 = -1;
  if ( v7 <= 0xFFFFFFFF )
    v8 = a4 * a3;
  v12 = v8;
  if ( v7 <= 0xFFFFFFFF )
  {
    v10 = 0;
    v13 = a2;
    v11 = ConsoleCallServerWithBuffers(a1, (__int64)v14, 33554447LL, 12, 0LL, 0, (__int64)&v12, 1);
    *a7 = v17;
    if ( v11 >= 0 )
      return 1;
    else
      RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v11);
    return v10;
  }
  else
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(-1073741811);
    return 0LL;
  }
}
