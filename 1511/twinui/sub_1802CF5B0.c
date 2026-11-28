/*
 * XREFs of sub_1802CF5B0 @ 0x1802CF5B0
 * Callers:
 *     sub_1800E6550 @ 0x1800E6550 (sub_1800E6550.c)
 * Callees:
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     sub_1802CF1DC @ 0x1802CF1DC (sub_1802CF1DC.c)
 */

__int64 __fastcall sub_1802CF5B0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  DWORD CurrentThreadId; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ecx
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+60h] [rbp+18h] BYREF

  result = sub_1800B3BC0(a1, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    v11 = 0;
    v10[0] = &v11;
    v10[1] = a1;
    v10[2] = a2;
    CurrentThreadId = GetCurrentThreadId();
    v8 = sub_1802CF1DC(v7, v6, CurrentThreadId, (__int64)v10);
    v9 = v11;
    if ( v8 < 0 )
      return (unsigned int)v8;
    return v9;
  }
  return result;
}
