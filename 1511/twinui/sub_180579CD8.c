/*
 * XREFs of sub_180579CD8 @ 0x180579CD8
 * Callers:
 *     sub_1805778A8 @ 0x1805778A8 (sub_1805778A8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180579CD8(wchar_t *String1, _DWORD *a2)
{
  const wchar_t **v2; // rdi
  int v5; // ebx
  const wchar_t *v6; // rdx
  size_t v7; // r8
  __int64 result; // rax
  _DWORD v9[2]; // [rsp+20h] [rbp-60h]
  const wchar_t *v10; // [rsp+28h] [rbp-58h] BYREF
  int v11; // [rsp+30h] [rbp-50h]
  const wchar_t *v12; // [rsp+38h] [rbp-48h]
  int v13; // [rsp+40h] [rbp-40h]
  const wchar_t *v14; // [rsp+48h] [rbp-38h]
  int v15; // [rsp+50h] [rbp-30h]
  const wchar_t *v16; // [rsp+58h] [rbp-28h]
  int v17; // [rsp+60h] [rbp-20h]
  const wchar_t *v18; // [rsp+68h] [rbp-18h]

  v9[0] = 2;
  v10 = L"appid_";
  v2 = &v10;
  v11 = 1;
  v12 = L"txt_";
  v13 = 3;
  v14 = L"set_";
  v15 = 4;
  v16 = L"site_";
  v17 = 8;
  v18 = L"act_";
  v5 = 0;
  *a2 = 0;
  while ( 1 )
  {
    v6 = *v2;
    v7 = -1LL;
    do
      ++v7;
    while ( v6[v7] );
    if ( !wcsnicmp(String1, v6, v7) )
      break;
    ++v5;
    v2 += 2;
    result = v5;
    if ( (unsigned __int64)v5 >= 5 )
      return result;
  }
  result = (unsigned int)v9[4 * v5];
  *a2 = result;
  return result;
}
