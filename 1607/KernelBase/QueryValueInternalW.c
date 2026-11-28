/*
 * XREFs of QueryValueInternalW @ 0x180056A20
 * Callers:
 *     SHRegQueryUSValueW @ 0x180056880 (SHRegQueryUSValueW.c)
 * Callees:
 *     RegQueryValueExW @ 0x18002D5E0 (RegQueryValueExW.c)
 *     FixRegData @ 0x180056B58 (FixRegData.c)
 */

__int64 __fastcall QueryValueInternalW(HKEY a1, const WCHAR *a2, unsigned int a3, DWORD *a4, BYTE *lpData, LPDWORD a6)
{
  int v7; // r15d
  int v8; // r12d
  DWORD v9; // esi
  DWORD *v10; // rdi
  DWORD *lpcbData; // rbx
  LSTATUS Value; // eax
  __int64 v13; // rcx
  unsigned int fixed; // eax
  _DWORD v16[4]; // [rsp+50h] [rbp-28h] BYREF

  v16[0] = 0;
  v7 = (int)a2;
  v8 = (int)a1;
  if ( lpData )
    v9 = *a6;
  else
    v9 = 0;
  v10 = (DWORD *)&a6;
  lpcbData = v16;
  if ( a4 )
    v10 = a4;
  if ( a6 )
    lpcbData = a6;
  Value = RegQueryValueExW(a1, a2, 0LL, v10, lpData, lpcbData);
  v13 = 0LL;
  if ( lpcbData != v16 )
    v13 = (__int64)lpcbData;
  fixed = FixRegData(v8, v7, a3, (_DWORD)v10, (__int64)lpData, v13, v9, Value, 0);
  return RestrictRegType(a3, *v10, *lpcbData, fixed);
}
