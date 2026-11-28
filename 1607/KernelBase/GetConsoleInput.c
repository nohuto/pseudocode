/*
 * XREFs of GetConsoleInput @ 0x18001C6F4
 * Callers:
 *     PeekConsoleInputW @ 0x18001C6D0 (PeekConsoleInputW.c)
 *     ReadConsoleInputW @ 0x1800760A0 (ReadConsoleInputW.c)
 *     PeekConsoleInputA @ 0x1800AF400 (PeekConsoleInputA.c)
 *     ReadConsoleInputA @ 0x1800AF430 (ReadConsoleInputA.c)
 *     ReadConsoleInputExA @ 0x1800AF450 (ReadConsoleInputExA.c)
 *     ReadConsoleInputExW @ 0x1800AF480 (ReadConsoleInputExW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18001C7CC (ConsoleCallServerWithBuffers.c)
 *     ConsoleCallServerGeneric @ 0x18001D274 (ConsoleCallServerGeneric.c)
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
