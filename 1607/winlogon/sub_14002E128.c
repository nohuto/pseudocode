/*
 * XREFs of sub_14002E128 @ 0x14002E128
 * Callers:
 *     sub_14002E128 @ 0x14002E128 (sub_14002E128.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x14004D94C (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 * Callees:
 *     sub_14002E128 @ 0x14002E128 (sub_14002E128.c)
 */

__int64 __fastcall sub_14002E128(char *a1, __int16 a2, __int64 a3, const char **a4)
{
  unsigned int v4; // ebx
  const char **v5; // rbp
  __int64 v6; // rsi
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // r10
  int v9; // r9d
  int v10; // ecx
  int v11; // edx
  char *v12; // rax
  unsigned __int64 v13; // rdi
  char v14; // r8
  int v15; // eax
  unsigned __int16 v16; // dx
  const char *v17; // r8
  char *v18; // rdi
  char *v19; // r10
  int v20; // ecx
  unsigned __int16 *v21; // rdx
  int v22; // r9d
  unsigned __int16 v23; // r8
  const char *v25; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v26[6]; // [rsp+38h] [rbp-30h] BYREF

  v25 = 0LL;
  v4 = 0;
  memset(v26, 0, 24);
  v5 = a4;
  v6 = a3;
  v7 = *(_QWORD *)a3;
  v8 = *(_QWORD *)a3 + *(unsigned int *)(a3 + 12);
  if ( a1 )
  {
    v9 = 0;
    v10 = *(_DWORD *)(v8 + 24) - 1;
    if ( v10 < 0 )
      return (unsigned int)-1073741702;
    do
    {
      v11 = (v10 + v9) >> 1;
      v12 = a1;
      v13 = v7 + *(unsigned int *)(v7 + *(unsigned int *)(v8 + 32) + 4LL * v11) - (_QWORD)a1;
      while ( 1 )
      {
        v14 = *v12;
        if ( *v12 != v12[v13] )
          break;
        ++v12;
        if ( !v14 )
        {
          v15 = 0;
          goto LABEL_8;
        }
      }
      v15 = (unsigned __int8)*v12 < (unsigned __int8)v12[v13] ? -1 : 1;
LABEL_8:
      if ( v15 >= 0 )
      {
        if ( v15 <= 0 )
          break;
        v9 = v11 + 1;
      }
      else
      {
        v10 = v11 - 1;
      }
    }
    while ( v10 >= v9 );
    v4 = 0;
    v6 = a3;
    if ( v10 < v9 )
      return (unsigned int)-1073741702;
    v16 = *(_WORD *)(v7 + *(unsigned int *)(v8 + 36) + 2LL * v11);
    v5 = a4;
  }
  else
  {
    v16 = a2 - *(_WORD *)(v8 + 16);
  }
  v17 = (const char *)(v7 + *(unsigned int *)(v7 + *(unsigned int *)(v8 + 28) + 4LL * v16));
  v25 = v17;
  if ( (unsigned __int64)v17 < v7 || (unsigned __int64)v17 >= v7 + *(unsigned int *)(v6 + 8) )
    return (unsigned int)-1073741702;
  if ( (unsigned __int64)v17 <= v8 || (unsigned __int64)v17 >= v8 + *(unsigned int *)(v6 + 16) )
    goto LABEL_40;
  v18 = strchr(v17, 46);
  if ( v18 )
  {
    v26[0] = GetModuleHandleW(L"ntdll.dll");
    if ( v26[0] )
    {
      v19 = v18 + 1;
      v20 = 0;
      if ( v18[1] == 35 )
      {
        v21 = (unsigned __int16 *)(v18 + 2);
        v19 = 0LL;
        v22 = 0;
        if ( v18 == (char *)-2LL )
          return v4;
        while ( *v21 == 32 )
          ++v21;
        if ( *v21 != 45 )
          goto LABEL_31;
        v22 = 1;
        do
        {
          ++v21;
LABEL_31:
          ;
        }
        while ( *v21 == 32 );
        while ( 1 )
        {
          v23 = *v21;
          if ( !*v21 )
            break;
          if ( (unsigned __int16)(v23 - 48) > 9u )
            return v4;
          ++v21;
          v20 = v23 + 2 * (5 * v20 - 24);
        }
        if ( v22 )
          v20 = -v20;
      }
      v4 = sub_14002E128(v19, (unsigned __int16)v20, v26, &v25);
      if ( (v4 & 0x80000000) != 0 )
        return v4;
      v17 = v25;
LABEL_40:
      *v5 = v17;
      return v4;
    }
    return (unsigned int)-1073741702;
  }
  return (unsigned int)-1073741701;
}
