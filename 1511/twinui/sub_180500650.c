/*
 * XREFs of sub_180500650 @ 0x180500650
 * Callers:
 *     sub_180500640 @ 0x180500640 (sub_180500640.c)
 * Callees:
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 */

__int64 __fastcall sub_180500650(__int64 a1, unsigned int a2, HSTRING *a3)
{
  __int64 v3; // rsi
  HRESULT v6; // ebx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+50h] [rbp+8h] BYREF

  v3 = a2;
  *a3 = 0LL;
  sub_18020F848((__int64)v8, (RTL_SRWLOCK *)(a1 + 96), &v9);
  v6 = v9;
  if ( v9 >= 0 )
  {
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 64) )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      sub_1801E0930(a3);
      v6 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 80) + 8 * v3), a3);
    }
  }
  if ( v8[0] )
  {
    if ( *(_DWORD *)v8[0] == 1 )
      --*(_DWORD *)(v8[0] + 8LL);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v8[0] + 8LL));
  }
  if ( v6 >= 0 )
    return 0;
  return (unsigned int)v6;
}
