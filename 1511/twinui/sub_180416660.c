/*
 * XREFs of sub_180416660 @ 0x180416660
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180416660(__int64 a1, unsigned int a2, HSTRING *a3)
{
  __int64 v4; // rsi
  HRESULT v6; // ebx
  _QWORD v8[6]; // [rsp+28h] [rbp-30h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF

  v4 = a2;
  *a3 = 0LL;
  sub_18020F848((__int64)v8, (RTL_SRWLOCK *)(a1 + 72), &v9);
  v6 = v9;
  if ( v9 >= 0 )
  {
    if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 40) )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      sub_1801E0930(a3);
      v6 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 56) + 8 * v4), a3);
    }
  }
  if ( v8[0] )
  {
    if ( *(_DWORD *)v8[0] == 1 )
      --*(_DWORD *)(v8[0] + 8LL);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v8[0] + 8LL));
    v8[0] = 0LL;
  }
  if ( v6 >= 0 )
    return 0;
  return (unsigned int)v6;
}
