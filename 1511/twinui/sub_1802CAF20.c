/*
 * XREFs of sub_1802CAF20 @ 0x1802CAF20
 * Callers:
 *     sub_1804700F0 @ 0x1804700F0 (sub_1804700F0.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 */

__int64 __fastcall sub_1802CAF20(__int64 a1, const WCHAR *a2, __int64 a3, int a4, int a5, char a6)
{
  _QWORD *v6; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r9
  __int64 result; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-28h]
  __int64 v18; // [rsp+20h] [rbp-28h]

  v6 = (_QWORD *)(a1 + 88);
  *(_DWORD *)(a1 + 128) = a5;
  *(_BYTE *)(a1 + 160) = a6;
  *(_DWORD *)(a1 + 120) = a4;
  *(_DWORD *)(a1 + 124) = 0;
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  v12 = -1LL;
  v13 = -1LL;
  do
    ++v13;
  while ( a2[v13] );
  result = sub_1800B2050(v11, v10, a2, v13, v17, v6);
  if ( (int)result >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 96));
    do
      ++v12;
    while ( a2[v12] );
    result = sub_1800B2050(v16, v15, a2, v12, v18, (_QWORD *)(a1 + 96));
    if ( (int)result >= 0 )
    {
      if ( !*(_BYTE *)(a1 + 160) )
        StrTrimW(*(PWSTR *)(a1 + 96), (PCWSTR)pszTrimChars);
      return sub_1800B7950((__int64 *)(a1 + 80), (__int64)&unk_180621730, a3, 1);
    }
  }
  return result;
}
