/*
 * XREFs of sub_14002D340 @ 0x14002D340
 * Callers:
 *     sub_14002D340 @ 0x14002D340 (sub_14002D340.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x14005267C (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 * Callees:
 *     sub_14002D340 @ 0x14002D340 (sub_14002D340.c)
 *     sub_140067438 @ 0x140067438 (sub_140067438.c)
 */

__int64 __fastcall sub_14002D340(char *a1, __int16 a2, __int64 a3, const char **a4)
{
  unsigned __int64 v4; // r11
  __int64 v5; // r10
  unsigned int v6; // ebx
  unsigned __int64 v7; // r10
  __int64 v8; // rsi
  int v9; // r9d
  int v10; // ecx
  int v11; // ecx
  int v12; // edx
  char *v13; // rax
  unsigned __int64 v14; // rdi
  char v15; // r8
  int v16; // eax
  unsigned __int16 v17; // dx
  const char *v18; // rcx
  char *v19; // rdi
  __int64 v20; // rcx
  char *v21; // rcx
  char *v22; // r10
  int v23; // ecx
  unsigned __int16 *v24; // rdx
  int v25; // r9d
  unsigned __int16 v26; // r8
  const char *v28; // [rsp+28h] [rbp-38h] BYREF
  unsigned __int64 v29; // [rsp+30h] [rbp-30h]
  unsigned __int64 v30; // [rsp+38h] [rbp-28h]
  HMODULE phModule; // [rsp+40h] [rbp-20h] BYREF
  __int128 v32; // [rsp+48h] [rbp-18h]

  v4 = *(_QWORD *)a3;
  v5 = *(unsigned int *)(a3 + 12);
  v6 = 0;
  v28 = 0LL;
  v7 = v4 + v5;
  v8 = a3;
  phModule = 0LL;
  v32 = 0uLL;
  if ( a1 )
  {
    v9 = 0;
    v10 = *(_DWORD *)(v7 + 24);
    v29 = v4 + *(unsigned int *)(v7 + 32);
    v11 = v10 - 1;
    v30 = v4 + *(unsigned int *)(v7 + 36);
    if ( v11 < 0 )
      return (unsigned int)-1073741702;
    do
    {
      v12 = (v11 + v9) >> 1;
      v13 = a1;
      v14 = v4 + *(unsigned int *)(v29 + 4LL * v12) - (_QWORD)a1;
      while ( 1 )
      {
        v15 = *v13;
        if ( *v13 != v13[v14] )
          break;
        ++v13;
        if ( !v15 )
        {
          v16 = 0;
          goto LABEL_8;
        }
      }
      v16 = (unsigned __int8)*v13 < (unsigned __int8)v13[v14] ? -1 : 1;
LABEL_8:
      if ( v16 >= 0 )
      {
        if ( v16 <= 0 )
          break;
        v9 = v12 + 1;
      }
      else
      {
        v11 = v12 - 1;
      }
    }
    while ( v11 >= v9 );
    v6 = 0;
    v8 = a3;
    if ( v11 < v9 )
      return (unsigned int)-1073741702;
    v17 = *(_WORD *)(v30 + 2LL * v12);
  }
  else
  {
    v17 = a2 - *(_WORD *)(v7 + 16);
  }
  v18 = (const char *)(v4 + *(unsigned int *)(v4 + *(unsigned int *)(v7 + 28) + 4LL * v17));
  v28 = v18;
  if ( (unsigned __int64)v18 < v4 || (unsigned __int64)v18 >= v4 + *(unsigned int *)(v8 + 8) )
    return (unsigned int)-1073741702;
  if ( (unsigned __int64)v18 <= v7 || (unsigned __int64)v18 >= v7 + *(unsigned int *)(v8 + 16) )
    goto LABEL_46;
  v19 = strchr(v18, 46);
  if ( v19 )
  {
    if ( GetModuleHandleExW(0, L"ntdll.dll", &phModule) )
    {
      if ( phModule )
      {
        if ( *(_WORD *)phModule == 23117 )
        {
          v20 = *((int *)phModule + 15);
          if ( (unsigned int)v20 < 0x10000000 )
          {
            v21 = (char *)phModule + v20;
            if ( v21 >= (char *)phModule && *(_DWORD *)v21 == 17744 && ((*((_WORD *)v21 + 12) - 267) & 0xFEFF) == 0 )
            {
              *(_QWORD *)((char *)&v32 + 4) = *((_QWORD *)v21 + 17);
              LODWORD(v32) = *((_DWORD *)v21 + 20);
              v22 = v19 + 1;
              v6 = 0;
              v23 = 0;
              if ( v19[1] == 35 )
              {
                v24 = (unsigned __int16 *)(v19 + 2);
                v22 = 0LL;
                v25 = 0;
                if ( v19 == (char *)-2LL )
                  return v6;
                while ( *v24 == 32 )
                  ++v24;
                if ( *v24 != 45 )
                  goto LABEL_37;
                v25 = 1;
                do
                {
                  ++v24;
LABEL_37:
                  ;
                }
                while ( *v24 == 32 );
                while ( 1 )
                {
                  v26 = *v24;
                  if ( !*v24 )
                    break;
                  if ( (unsigned __int16)(v26 - 48) > 9u )
                    return v6;
                  ++v24;
                  v23 = v26 + 2 * (5 * v23 - 24);
                }
                if ( v25 )
                  v23 = -v23;
              }
              v6 = sub_14002D340(v22, (unsigned __int16)v23, &phModule, &v28);
              if ( (v6 & 0x80000000) != 0 )
                return v6;
              v18 = v28;
LABEL_46:
              sub_140067438(v18);
              *a4 = v28;
              return v6;
            }
          }
        }
      }
    }
    return (unsigned int)-1073741702;
  }
  return (unsigned int)-1073741701;
}
