/*
 * XREFs of sub_1800E6080 @ 0x1800E6080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E6550 @ 0x1800E6550 (sub_1800E6550.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1800E6080(__int64 a1, char a2, __int64 a3, int a4, _QWORD *a5)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  DWORD CurrentThreadId; // esi
  unsigned __int64 v11; // rdi
  _QWORD *i; // rcx
  int v13; // r8d
  int v14; // eax
  unsigned int v15; // ebx
  signed __int64 v17; // rax
  int v18; // [rsp+30h] [rbp-50h] BYREF
  const char *v19; // [rsp+38h] [rbp-48h]
  __int64 v20; // [rsp+40h] [rbp-40h]
  char v21; // [rsp+48h] [rbp-38h]
  _QWORD v22[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+60h] [rbp-20h]
  DWORD v24; // [rsp+68h] [rbp-18h]
  int *v25; // [rsp+70h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+18h]

  v8 = sub_1800E8500();
  v18 = 0;
  v20 = 0LL;
  v22[0] = 0LL;
  v23 = 0LL;
  v24 = 0;
  v9 = qword_18075F670;
  v22[1] = v8;
  v25 = &v18;
  v21 = 0;
  v19 = "AppsFolder_GetPropertyStore";
  if ( !qword_18075F670 )
    goto LABEL_22;
  CurrentThreadId = GetCurrentThreadId();
  v11 = CurrentThreadId % 0x14uLL;
  for ( i = *(_QWORD **)(v9 + 8 * v11); i; i = (_QWORD *)i[2] )
  {
    if ( *((_DWORD *)i + 2) == CurrentThreadId )
      goto LABEL_5;
  }
  i = malloc(0x18uLL);
  if ( i )
  {
    *i = 0LL;
    i[2] = 0LL;
    *((_DWORD *)i + 2) = CurrentThreadId;
    _m_prefetchw((const void *)(v9 + 8 * v11));
    do
    {
      v17 = *(_QWORD *)(v9 + 8 * v11);
      i[2] = v17;
    }
    while ( v17 != _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 8 * v11), (signed __int64)i, v17) );
  }
  else
  {
LABEL_22:
    i = 0LL;
  }
LABEL_5:
  v22[0] = i;
  if ( i )
  {
    v23 = *i;
    *i = v22;
    v24 = GetCurrentThreadId();
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1805FEB58);
  *a5 = 0LL;
  if ( (a2 & 2) != 0 )
  {
    v15 = -2147024891;
  }
  else
  {
    v13 = 3;
    if ( (a2 & 8) == 0 )
      v13 = 11;
    v14 = sub_1800E6550(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), v13, a4, (__int64)a5);
    v15 = v14;
    if ( v14 < 0 )
      sub_180145174(retaddr, 1197LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v14);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1805FEB48);
  sub_1800E85E0(&v18);
  return v15;
}
