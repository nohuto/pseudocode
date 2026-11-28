/*
 * XREFs of sub_1800E6210 @ 0x1800E6210
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1800E6550 @ 0x1800E6550 (sub_1800E6550.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1800E6210(__int64 a1, __int64 a2, unsigned int a3, char a4, __int64 a5, _QWORD *a6)
{
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdi
  DWORD CurrentThreadId; // esi
  unsigned __int64 v13; // r8
  _DWORD *v14; // rcx
  signed __int64 *v15; // rdi
  int v16; // edi
  __int64 v17; // r11
  int v18; // ebx
  int v19; // edx
  __int64 v20; // r8
  PROPERTYKEY **v21; // rax
  PROPERTYKEY *v22; // rcx
  __int64 v23; // r10
  int v24; // eax
  unsigned int v25; // ebx
  signed __int64 v27; // rax
  int v28; // [rsp+30h] [rbp-68h] BYREF
  const char *v29; // [rsp+38h] [rbp-60h]
  __int64 v30; // [rsp+40h] [rbp-58h]
  char v31; // [rsp+48h] [rbp-50h]
  _QWORD v32[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v33; // [rsp+60h] [rbp-38h]
  DWORD v34; // [rsp+68h] [rbp-30h]
  int *v35; // [rsp+70h] [rbp-28h]
  void *retaddr; // [rsp+98h] [rbp+0h]

  v9 = a3;
  v10 = sub_1800E8500();
  v11 = qword_18075F670;
  v32[1] = v10;
  v31 = 0;
  v35 = &v28;
  v28 = 0;
  v29 = "AppsFolder_GetPropertyStoreForKeys";
  v30 = 0LL;
  v32[0] = 0LL;
  v33 = 0LL;
  v34 = 0;
  if ( !qword_18075F670 )
    goto LABEL_33;
  CurrentThreadId = GetCurrentThreadId();
  v13 = CurrentThreadId % 0x14uLL;
  v14 = *(_DWORD **)(v11 + 8 * v13);
  v15 = (signed __int64 *)(v11 + 8 * v13);
  if ( !v14 )
  {
LABEL_29:
    v14 = malloc(0x18uLL);
    if ( v14 )
    {
      *(_QWORD *)v14 = 0LL;
      v14[2] = CurrentThreadId;
      *((_QWORD *)v14 + 2) = 0LL;
      _m_prefetchw(v15);
      do
      {
        v27 = *v15;
        *((_QWORD *)v14 + 2) = *v15;
      }
      while ( v27 != _InterlockedCompareExchange64(v15, (signed __int64)v14, v27) );
      goto LABEL_4;
    }
LABEL_33:
    v14 = 0LL;
    goto LABEL_4;
  }
  while ( v14[2] != CurrentThreadId )
  {
    v14 = (_DWORD *)*((_QWORD *)v14 + 2);
    if ( !v14 )
      goto LABEL_29;
  }
LABEL_4:
  v32[0] = v14;
  if ( v14 )
  {
    v33 = *(_QWORD *)v14;
    *(_QWORD *)v14 = v32;
    v34 = GetCurrentThreadId();
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1805F6140);
  v16 = 0;
  if ( (_DWORD)v9 )
  {
    v17 = v9;
    do
    {
      v18 = 0;
      v19 = 0;
      v20 = 0LL;
      v21 = &off_18063A5D0;
      while ( 1 )
      {
        v22 = *v21;
        if ( (*v21)->pid == *(_DWORD *)(a2 + 16) )
        {
          v23 = *(_QWORD *)&v22->fmtid.Data1 - *(_QWORD *)a2;
          if ( *(_QWORD *)&v22->fmtid.Data1 == *(_QWORD *)a2 )
            v23 = *(_QWORD *)v22->fmtid.Data4 - *(_QWORD *)(a2 + 8);
          if ( !v23 )
            break;
        }
        ++v19;
        ++v20;
        v21 += 2;
        if ( (unsigned __int64)v19 >= 0x2B )
          goto LABEL_18;
      }
      v18 = *((_DWORD *)&off_18063A5D0 + 4 * v20 + 2);
LABEL_18:
      v16 |= v18;
      a2 += 20LL;
      --v17;
    }
    while ( v17 );
  }
  *a6 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    v25 = -2147024891;
  }
  else if ( v16 )
  {
    v24 = sub_1800E6550(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), v16, a5, (__int64)a6);
    v25 = v24;
    if ( v24 < 0 )
      sub_180145174(retaddr, 1218LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v24);
  }
  else
  {
    v25 = -2147023728;
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_1805F6150, v16);
  sub_1800E85E0(&v28);
  return v25;
}
