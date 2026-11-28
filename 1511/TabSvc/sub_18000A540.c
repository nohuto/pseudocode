/*
 * XREFs of sub_18000A540 @ 0x18000A540
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x180007500 (-LicenseCheck@@YAHXZ.c)
 *     sub_18000A540 @ 0x18000A540 (sub_18000A540.c)
 * Callees:
 *     sub_18000A540 @ 0x18000A540 (sub_18000A540.c)
 */

__int64 __fastcall sub_18000A540(unsigned __int8 *a1, __int16 a2, __int64 a3, const char **a4)
{
  __int64 v4; // rbp
  unsigned int v5; // edi
  __int64 v6; // r9
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // rbp
  int v10; // r10d
  int v11; // r9d
  int v12; // r8d
  unsigned __int8 *v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int8 v15; // cl
  int v16; // eax
  __int64 result; // rax
  unsigned __int16 v18; // dx
  const char *v19; // r8
  char *v20; // rbx
  char *v21; // r10
  int v22; // ecx
  unsigned __int16 *v23; // rdx
  int v24; // r9d
  unsigned __int16 v25; // r8
  int v26; // eax
  _QWORD v27[6]; // [rsp+28h] [rbp-30h] BYREF
  const char *v28; // [rsp+60h] [rbp+8h] BYREF
  __int64 v29; // [rsp+70h] [rbp+18h]
  const char **v30; // [rsp+78h] [rbp+20h]

  v30 = a4;
  v29 = a3;
  v4 = *(unsigned int *)(a3 + 12);
  v5 = 0;
  v28 = 0LL;
  memset(v27, 0, 24);
  v6 = a3;
  v8 = *(_QWORD *)a3;
  v9 = *(_QWORD *)a3 + v4;
  if ( !a1 )
  {
    v18 = a2 - *(_WORD *)(v9 + 16);
    goto LABEL_15;
  }
  v10 = 0;
  v11 = *(_DWORD *)(v9 + 24) - 1;
  if ( v11 < 0 )
    return 3221225594LL;
  while ( 1 )
  {
    v12 = (v11 + v10) >> 1;
    v13 = a1;
    v14 = v8 + *(unsigned int *)(v8 + *(unsigned int *)(v9 + 32) + 4LL * v12) - (_QWORD)a1;
    while ( 1 )
    {
      v15 = *v13;
      if ( *v13 != v13[v14] )
        break;
      ++v13;
      if ( !v15 )
      {
        v16 = 0;
        goto LABEL_7;
      }
    }
    v16 = v15 < v13[v14] ? -1 : 1;
LABEL_7:
    if ( v16 < 0 )
    {
      v11 = v12 - 1;
      goto LABEL_10;
    }
    if ( v16 <= 0 )
      break;
    v10 = v12 + 1;
LABEL_10:
    if ( v11 < v10 )
      return 3221225594LL;
  }
  if ( v11 < v10 )
    return 3221225594LL;
  v6 = v29;
  v18 = *(_WORD *)(v8 + *(unsigned int *)(v9 + 36) + 2LL * v12);
LABEL_15:
  v19 = (const char *)(v8 + *(unsigned int *)(v8 + *(unsigned int *)(v9 + 28) + 4LL * v18));
  v28 = v19;
  if ( (unsigned __int64)v19 < v8 || (unsigned __int64)v19 >= v8 + *(unsigned int *)(v6 + 8) )
    return 3221225594LL;
  if ( (unsigned __int64)v19 <= v9 || (unsigned __int64)v19 >= v9 + *(unsigned int *)(v6 + 16) )
    goto LABEL_18;
  v20 = strchr(v19, 46);
  if ( !v20 )
    return 3221225595LL;
  v27[0] = GetModuleHandleW(L"ntdll.dll");
  if ( !v27[0] )
    return 3221225594LL;
  v21 = v20 + 1;
  v22 = 0;
  if ( v20[1] != 35 )
  {
LABEL_40:
    result = sub_18000A540(v21, (unsigned __int16)v22, v27, &v28);
    v5 = result;
    if ( (int)result < 0 )
      return result;
    v19 = v28;
LABEL_18:
    *v30 = v19;
    return v5;
  }
  v23 = (unsigned __int16 *)(v20 + 2);
  v21 = 0LL;
  v24 = 0;
  if ( v20 == (char *)-2LL )
    return v5;
  for ( ; *v23 == 32; ++v23 )
    ;
  if ( *v23 == 45 )
  {
    v24 = 1;
    ++v23;
  }
  for ( ; *v23 == 32; ++v23 )
    ;
  v25 = *v23;
  if ( !*v23 )
  {
LABEL_38:
    if ( v24 )
      v22 = -v22;
    goto LABEL_40;
  }
  while ( (unsigned __int16)(v25 - 48) <= 9u )
  {
    ++v23;
    v26 = v25;
    v25 = *v23;
    v22 = v26 + 2 * (5 * v22 - 24);
    if ( !*v23 )
      goto LABEL_38;
  }
  return v5;
}
