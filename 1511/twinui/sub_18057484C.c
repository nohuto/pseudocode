/*
 * XREFs of sub_18057484C @ 0x18057484C
 * Callers:
 *     sub_180395AB0 @ 0x180395AB0 (sub_180395AB0.c)
 *     sub_180395B80 @ 0x180395B80 (sub_180395B80.c)
 *     sub_180478BC0 @ 0x180478BC0 (sub_180478BC0.c)
 *     sub_18047BBC0 @ 0x18047BBC0 (sub_18047BBC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 *     sub_180572534 @ 0x180572534 (sub_180572534.c)
 *     sub_180575D3C @ 0x180575D3C (sub_180575D3C.c)
 */

__int64 __fastcall sub_18057484C(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  unsigned __int64 v4; // r14
  int v8; // ebx
  unsigned int v9; // r15d
  int v10; // eax
  __int64 *v11; // rcx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp-8h]
  void *ppv; // [rsp+98h] [rbp+48h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  pv = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v8 = sub_180575D3C(a1, &pv);
  if ( v8 < 0 )
    goto LABEL_16;
  if ( !a2 )
    goto LABEL_8;
  if ( a3 != 1 || !(unsigned int)sub_1802CCBAC(a2, (__int64)&rpkey) )
    v8 = -2147024809;
  if ( v8 >= 0 )
  {
    LODWORD(ppv) = *(_DWORD *)(a2 + 20);
    v8 = sub_180572534((__int64)&pv, (__int64)&ppv);
LABEL_8:
    if ( v8 >= 0 )
    {
      ppv = 0LL;
      sub_18012B434((volatile signed __int32 **)&ppv);
      v8 = SHCoCreateInstance(0LL, &stru_1806D8048, 0LL, &stru_1805EEB80, &ppv);
      if ( v8 >= 0 )
      {
        v9 = 0;
        do
        {
          if ( v9 >= v14 )
            break;
          v10 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, *((_QWORD *)pv + v9++));
          v8 = v10;
        }
        while ( v10 >= 0 );
        if ( v8 >= 0 )
          v8 = (**(__int64 (__fastcall ***)(void *, _DWORD *, _QWORD *))ppv)(ppv, dword_1805EF050, a4);
      }
      sub_18012B434((volatile signed __int32 **)&ppv);
    }
  }
LABEL_16:
  v11 = (__int64 *)pv;
  if ( pv )
  {
    if ( v14 )
    {
      do
      {
        sub_180008184(&v11[v4]);
        v11 = (__int64 *)pv;
        ++v4;
      }
      while ( v4 < v14 );
    }
    CoTaskMemFree(v11);
  }
  return (unsigned int)v8;
}
