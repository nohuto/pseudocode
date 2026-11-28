/*
 * XREFs of sub_18048791C @ 0x18048791C
 * Callers:
 *     sub_1804551F0 @ 0x1804551F0 (sub_1804551F0.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 */

__int64 __fastcall sub_18048791C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  const WCHAR *v9; // r8
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r9
  LPVOID *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  const WCHAR *v15; // r8
  __int64 v16; // [rsp+20h] [rbp-18h]
  __int64 v17; // [rsp+20h] [rbp-18h]

  result = WinSqmIsOptedIn();
  *(_DWORD *)(a1 + 96) = result;
  if ( (_DWORD)result )
  {
    *(_QWORD *)(a1 + 48) = a3;
    if ( *(_QWORD *)(a2 + 16) )
    {
      if ( *(_QWORD *)(a2 + 32) )
      {
        CoTaskMemFree(*(LPVOID *)a1);
        v9 = *(const WCHAR **)(a2 + 16);
        v10 = -1LL;
        v11 = -1LL;
        do
          ++v11;
        while ( v9[v11] );
        sub_1800B2050(v8, v7, v9, v11, v16, (_QWORD *)a1);
        v12 = (LPVOID *)(a1 + 8);
        CoTaskMemFree(*v12);
        v15 = *(const WCHAR **)(a2 + 32);
        do
          ++v10;
        while ( v15[v10] );
        return sub_1800B2050(v14, v13, v15, v10, v17, v12);
      }
    }
  }
  return result;
}
