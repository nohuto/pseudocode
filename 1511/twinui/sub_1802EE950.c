/*
 * XREFs of sub_1802EE950 @ 0x1802EE950
 * Callers:
 *     sub_1802EEA10 @ 0x1802EEA10 (sub_1802EEA10.c)
 *     sub_1802EFD00 @ 0x1802EFD00 (sub_1802EFD00.c)
 *     sub_1802F0E70 @ 0x1802F0E70 (sub_1802F0E70.c)
 *     sub_1802F1384 @ 0x1802F1384 (sub_1802F1384.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 */

int __fastcall sub_1802EE950(__int64 a1, int a2, _QWORD *a3, LPWSTR *a4, _OWORD *a5)
{
  int result; // eax
  __int64 v8; // rsi
  _OWORD *v9; // rcx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  result = sub_1802EE768(a1 + 8, (__int64)&v11, &v10);
  if ( result >= 0 )
  {
    v8 = v10;
    if ( a3 )
    {
      sub_180007414((_QWORD *)(v10 + 8));
      *a3 = *(_QWORD *)(v8 + 8);
      result = 0;
    }
    if ( a4 )
      result = SHStrDupW(*(LPCWSTR *)(v8 + 16), a4);
    if ( result >= 0 )
    {
      v9 = a5;
      if ( a5 )
      {
        *a5 = *(_OWORD *)(v8 + 40);
        v9[1] = *(_OWORD *)(v8 + 56);
        v9[2] = *(_OWORD *)(v8 + 72);
        *((_QWORD *)v9 + 6) = *(_QWORD *)(v8 + 88);
      }
    }
  }
  return result;
}
