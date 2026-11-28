/*
 * XREFs of sub_1800E7480 @ 0x1800E7480
 * Callers:
 *     sub_1800E7710 @ 0x1800E7710 (sub_1800E7710.c)
 * Callees:
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1800E7480(__int64 a1, int a2, unsigned __int16 **a3, _DWORD *a4)
{
  __int64 v7; // rax
  __int64 v8; // rsi
  DWORD CurrentThreadId; // ebx
  unsigned __int64 v10; // r8
  _DWORD *v11; // rcx
  signed __int64 *v12; // rsi
  signed __int64 v13; // rax
  unsigned int v14; // ebx
  unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // rax
  int v18; // [rsp+20h] [rbp-68h] BYREF
  const char *v19; // [rsp+28h] [rbp-60h]
  __int64 v20; // [rsp+30h] [rbp-58h]
  char v21; // [rsp+38h] [rbp-50h]
  _QWORD v22[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v23; // [rsp+50h] [rbp-38h]
  DWORD v24; // [rsp+58h] [rbp-30h]
  int *v25; // [rsp+60h] [rbp-28h]
  void *retaddr; // [rsp+88h] [rbp+0h]

  v7 = sub_1800E8500();
  v8 = qword_18075F670;
  v22[1] = v7;
  v21 = 0;
  v25 = &v18;
  v18 = 0;
  v19 = "AppsFolder_GetAttributesOf";
  v20 = 0LL;
  v22[0] = 0LL;
  v23 = 0LL;
  v24 = 0;
  if ( !qword_18075F670 )
    goto LABEL_20;
  CurrentThreadId = GetCurrentThreadId();
  v10 = CurrentThreadId % 0x14uLL;
  v11 = *(_DWORD **)(v8 + 8 * v10);
  v12 = (signed __int64 *)(v8 + 8 * v10);
  if ( !v11 )
  {
LABEL_5:
    v11 = malloc(0x18uLL);
    if ( v11 )
    {
      *(_QWORD *)v11 = 0LL;
      v11[2] = CurrentThreadId;
      *((_QWORD *)v11 + 2) = 0LL;
      _m_prefetchw(v12);
      do
      {
        v13 = *v12;
        *((_QWORD *)v11 + 2) = *v12;
      }
      while ( v13 != _InterlockedCompareExchange64(v12, (signed __int64)v11, v13) );
      goto LABEL_8;
    }
LABEL_20:
    v11 = 0LL;
    goto LABEL_8;
  }
  while ( v11[2] != CurrentThreadId )
  {
    v11 = (_DWORD *)*((_QWORD *)v11 + 2);
    if ( !v11 )
      goto LABEL_5;
  }
LABEL_8:
  v22[0] = v11;
  if ( v11 )
  {
    v23 = *(_QWORD *)v11;
    *(_QWORD *)v11 = v22;
    v24 = GetCurrentThreadId();
  }
  v14 = -2147024809;
  if ( a2 == 1 )
  {
    v15 = *a3;
    if ( *a3
      && *v15 >= 0x16u
      && *(_DWORD *)(v15 + 3) == 1397772353
      && *v15 >= (unsigned __int64)v15[5] + 22
      && (v16 = v15 + 7) != 0LL )
    {
      v14 = 0;
      if ( *((_DWORD *)v16 + 1) == 2 )
        *a4 &= 0x20000000u;
      else
        *a4 &= 4u;
    }
    else
    {
      sub_180145174(retaddr, 388LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", 2147942487LL);
    }
  }
  sub_1800E85E0(&v18);
  return v14;
}
