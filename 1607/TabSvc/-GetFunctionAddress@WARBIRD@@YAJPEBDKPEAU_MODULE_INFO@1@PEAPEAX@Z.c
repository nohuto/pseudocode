/*
 * XREFs of ?GetFunctionAddress@WARBIRD@@YAJPEBDKPEAU_MODULE_INFO@1@PEAPEAX@Z @ 0x18000A590
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x180007550 (-LicenseCheck@@YAHXZ.c)
 *     ?GetFunctionAddress@WARBIRD@@YAJPEBDKPEAU_MODULE_INFO@1@PEAPEAX@Z @ 0x18000A590 (-GetFunctionAddress@WARBIRD@@YAJPEBDKPEAU_MODULE_INFO@1@PEAPEAX@Z.c)
 * Callees:
 *     ?GetFunctionAddress@WARBIRD@@YAJPEBDKPEAU_MODULE_INFO@1@PEAPEAX@Z @ 0x18000A590 (-GetFunctionAddress@WARBIRD@@YAJPEBDKPEAU_MODULE_INFO@1@PEAPEAX@Z.c)
 */

__int64 __fastcall WARBIRD::GetFunctionAddress(
        WARBIRD *this,
        const char *a2,
        __int64 a3,
        struct WARBIRD::_MODULE_INFO *a4)
{
  __int64 v4; // rbp
  unsigned int v5; // edi
  __int64 v6; // r9
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // rbp
  int v10; // r10d
  int v11; // r9d
  int v12; // r8d
  WARBIRD *v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int8 v15; // cl
  int v16; // eax
  __int64 result; // rax
  unsigned __int16 v18; // dx
  const char *v19; // r8
  char *v20; // rbx
  WARBIRD *v21; // r10
  int v22; // ecx
  unsigned __int16 *v23; // rdx
  int v24; // r9d
  unsigned __int16 v25; // r8
  int v26; // eax
  void **v27; // [rsp+20h] [rbp-38h]
  unsigned int v28[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v29; // [rsp+30h] [rbp-28h]
  __int64 v30; // [rsp+38h] [rbp-20h]
  const char *v31; // [rsp+60h] [rbp+8h] BYREF
  __int64 v32; // [rsp+70h] [rbp+18h]
  struct WARBIRD::_MODULE_INFO *v33; // [rsp+78h] [rbp+20h]

  v33 = a4;
  v32 = a3;
  v4 = *(unsigned int *)(a3 + 12);
  v5 = 0;
  v31 = 0LL;
  *(_QWORD *)v28 = 0LL;
  v6 = a3;
  v29 = 0LL;
  v30 = 0LL;
  v8 = *(_QWORD *)a3;
  v9 = *(_QWORD *)a3 + v4;
  if ( !this )
  {
    v18 = (_WORD)a2 - *(_WORD *)(v9 + 16);
    goto LABEL_15;
  }
  v10 = 0;
  v11 = *(_DWORD *)(v9 + 24) - 1;
  v27 = (void **)(v8 + *(unsigned int *)(v9 + 36));
  if ( v11 < 0 )
    return 3221225594LL;
  while ( 1 )
  {
    v12 = (v11 + v10) >> 1;
    v13 = this;
    v14 = v8 + *(unsigned int *)(v8 + *(unsigned int *)(v9 + 32) + 4LL * v12) - (_QWORD)this;
    while ( 1 )
    {
      v15 = *(_BYTE *)v13;
      if ( *(_BYTE *)v13 != *((_BYTE *)v13 + v14) )
        break;
      v13 = (WARBIRD *)((char *)v13 + 1);
      if ( !v15 )
      {
        v16 = 0;
        goto LABEL_7;
      }
    }
    v16 = v15 < *((_BYTE *)v13 + v14) ? -1 : 1;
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
  v6 = v32;
  v18 = *((_WORD *)v27 + v12);
LABEL_15:
  v19 = (const char *)(v8 + *(unsigned int *)(v8 + *(unsigned int *)(v9 + 28) + 4LL * v18));
  v31 = v19;
  if ( (unsigned __int64)v19 < v8 || (unsigned __int64)v19 >= v8 + *(unsigned int *)(v6 + 8) )
    return 3221225594LL;
  if ( (unsigned __int64)v19 <= v9 || (unsigned __int64)v19 >= v9 + *(unsigned int *)(v6 + 16) )
    goto LABEL_18;
  v20 = strchr(v19, 46);
  if ( !v20 )
    return 3221225595LL;
  *(_QWORD *)v28 = GetModuleHandleW(L"ntdll.dll");
  if ( !*(_QWORD *)v28 )
    return 3221225594LL;
  v21 = (WARBIRD *)(v20 + 1);
  v22 = 0;
  if ( v20[1] != 35 )
  {
LABEL_40:
    result = WARBIRD::GetFunctionAddress(
               v21,
               (const char *)(unsigned __int16)v22,
               (unsigned int)v28,
               (struct WARBIRD::_MODULE_INFO *)&v31,
               v27);
    v5 = result;
    if ( (int)result < 0 )
      return result;
    v19 = v31;
LABEL_18:
    *(_QWORD *)v33 = v19;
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
