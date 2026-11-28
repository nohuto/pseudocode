/*
 * XREFs of sub_18036B574 @ 0x18036B574
 * Callers:
 *     sub_18036BA10 @ 0x18036BA10 (sub_18036BA10.c)
 *     sub_18036BA80 @ 0x18036BA80 (sub_18036BA80.c)
 *     sub_1803716A0 @ 0x1803716A0 (sub_1803716A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18036B574(unsigned __int64 a1, unsigned int a2)
{
  __int64 v3; // rsi
  unsigned __int64 v4; // rsi
  unsigned int v5; // ebx
  unsigned __int64 i; // rdi
  HANDLE CurrentProcess; // rax
  unsigned __int64 pv; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h]
  _SYSTEM_INFO SystemInfo; // [rsp+30h] [rbp-38h] BYREF

  v3 = a2;
  GetSystemInfo(&SystemInfo);
  v4 = a1 + v3;
  v5 = 1;
  for ( i = a1 - a1 % SystemInfo.dwPageSize; i < v4 && v5; i += SystemInfo.dwPageSize )
  {
    v5 = 0;
    pv = i;
    v10 = 0LL;
    CurrentProcess = GetCurrentProcess();
    if ( K32QueryWorkingSetEx(CurrentProcess, &pv, 0x10u) && ((v10 & 1) != 0 || (v10 & 0xC00000) == 0x400000) )
      v5 = 1;
  }
  return v5;
}
