/*
 * XREFs of GetConsoleInput @ 0x18000C800
 * Callers:
 *     PeekConsoleInputW @ 0x18000C7E0 (PeekConsoleInputW.c)
 *     ReadConsoleInputW @ 0x180082C40 (ReadConsoleInputW.c)
 *     PeekConsoleInputA @ 0x180085350 (PeekConsoleInputA.c)
 *     ReadConsoleInputA @ 0x1800C1F50 (ReadConsoleInputA.c)
 *     ReadConsoleInputExA @ 0x1800C1F70 (ReadConsoleInputExA.c)
 *     ReadConsoleInputExW @ 0x1800C1FA0 (ReadConsoleInputExW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18000C8CC (ConsoleCallServerWithBuffers.c)
 *     ConsoleCallServerGeneric @ 0x18000CA20 (ConsoleCallServerGeneric.c)
 */

_BOOL8 __fastcall GetConsoleInput(void *a1, __int64 a2, int a3, _DWORD *a4, __int16 a5, char a6)
{
  NTSTATUS v7; // eax
  NTSTATUS v8; // ebx
  int v10; // [rsp+50h] [rbp-38h] BYREF
  __int64 v11; // [rsp+58h] [rbp-30h]
  _BYTE v12[8]; // [rsp+60h] [rbp-28h] BYREF
  int v13; // [rsp+68h] [rbp-20h]
  __int16 v14; // [rsp+6Ch] [rbp-1Ch]
  char v15; // [rsp+6Eh] [rbp-1Ah]

  v14 = a5;
  v15 = a6;
  v11 = a2;
  v10 = 20 * a3;
  if ( (a5 & 2) != 0 )
    v7 = ConsoleCallServerWithBuffers(a1, v12, 16777220LL, 8LL, 0LL, 0, &v10, 1);
  else
    v7 = ConsoleCallServerGeneric(a1, 8, 0LL, 0, (__int64)&v10, 1);
  v8 = v7;
  if ( v7 < 0 )
  {
    *a4 = 0;
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v7);
  }
  else
  {
    *a4 = v13;
  }
  return v8 >= 0;
}
