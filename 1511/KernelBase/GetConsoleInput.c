/*
 * XREFs of GetConsoleInput @ 0x18002B934
 * Callers:
 *     PeekConsoleInputW @ 0x18002B910 (PeekConsoleInputW.c)
 *     ReadConsoleInputW @ 0x180072E60 (ReadConsoleInputW.c)
 *     PeekConsoleInputA @ 0x1800B09C0 (PeekConsoleInputA.c)
 *     ReadConsoleInputA @ 0x1800B09F0 (ReadConsoleInputA.c)
 *     ReadConsoleInputExA @ 0x1800B0A10 (ReadConsoleInputExA.c)
 *     ReadConsoleInputExW @ 0x1800B0A40 (ReadConsoleInputExW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18002BA0C (ConsoleCallServerWithBuffers.c)
 *     ConsoleCallServerGeneric @ 0x18002C454 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall GetConsoleInput(void *a1, __int64 a2, int a3, _DWORD *a4, __int16 a5, char a6)
{
  unsigned int v6; // ebx
  NTSTATUS v8; // eax
  NTSTATUS v9; // edi
  int v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+58h] [rbp-30h]
  _BYTE v13[8]; // [rsp+60h] [rbp-28h] BYREF
  int v14; // [rsp+68h] [rbp-20h]
  __int16 v15; // [rsp+6Ch] [rbp-1Ch]
  char v16; // [rsp+6Eh] [rbp-1Ah]

  v6 = 0;
  v15 = a5;
  v16 = a6;
  v12 = a2;
  v11 = 20 * a3;
  if ( (a5 & 2) != 0 )
    v8 = ConsoleCallServerWithBuffers(a1, v13, 16777220LL, 8LL, 0LL, 0, &v11, 1);
  else
    v8 = ConsoleCallServerGeneric(a1, 8, 0LL, 0, (__int64)&v11, 1);
  v9 = v8;
  if ( v8 < 0 )
  {
    *a4 = 0;
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v8);
  }
  else
  {
    *a4 = v14;
  }
  LOBYTE(v6) = v9 >= 0;
  return v6;
}
