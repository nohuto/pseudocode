/*
 * XREFs of FillConsoleOutput @ 0x1800C1E58
 * Callers:
 *     FillConsoleOutputAttribute @ 0x1800C1EC0 (FillConsoleOutputAttribute.c)
 *     FillConsoleOutputCharacterA @ 0x1800C1EF0 (FillConsoleOutputCharacterA.c)
 *     FillConsoleOutputCharacterW @ 0x1800C1F20 (FillConsoleOutputCharacterW.c)
 * Callees:
 *     ConsoleCallServer @ 0x18000C92C (ConsoleCallServer.c)
 */

__int64 __fastcall FillConsoleOutput(__int64 a1, __int16 a2, int a3, int a4, int a5, _DWORD *a6)
{
  NTSTATUS v6; // eax
  unsigned int v7; // ebx
  _BYTE v9[8]; // [rsp+20h] [rbp-78h] BYREF
  int v10; // [rsp+28h] [rbp-70h]
  int v11; // [rsp+2Ch] [rbp-6Ch]
  __int16 v12; // [rsp+30h] [rbp-68h]
  int v13; // [rsp+34h] [rbp-64h]

  v13 = a3;
  v11 = a4;
  v12 = a2;
  v10 = a5;
  v6 = ConsoleCallServer(a1, (__int64)v9, 0x2000000LL, 16);
  v7 = 0;
  *a6 = v13;
  if ( v6 >= 0 )
    return 1;
  else
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v6);
  return v7;
}
