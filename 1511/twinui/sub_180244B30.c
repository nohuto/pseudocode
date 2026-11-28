/*
 * XREFs of sub_180244B30 @ 0x180244B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_180238728 @ 0x180238728 (sub_180238728.c)
 *     sub_18023B670 @ 0x18023B670 (sub_18023B670.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     sub_18025A9EC @ 0x18025A9EC (sub_18025A9EC.c)
 *     sub_18054D360 @ 0x18054D360 (sub_18054D360.c)
 */

__int64 __fastcall sub_180244B30(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // rbx
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  void *ppv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h] BYREF
  char v19; // [rsp+80h] [rbp+30h] BYREF

  v5 = a1 - 80;
  v10 = sub_180245F5C(a1 - 80, &v19);
  if ( v10 >= 0 && !v19 )
  {
    if ( !a5 )
    {
      ppv = 0LL;
      v10 = PSCreateMemoryPropertyStore(&stru_18061FE80, &ppv);
      if ( v10 >= 0 )
      {
        if ( a4 )
          v10 = sub_18054D360(ppv, a4);
        if ( v10 >= 0 )
        {
          v14 = 0LL;
          sub_180008184(&v14);
          v10 = sub_18024635C(v5, &v14);
          if ( v10 >= 0 )
            v10 = sub_18025A9EC(v14, a2, a3, ppv);
          sub_180008184(&v14);
        }
      }
      sub_1801F49F0(&ppv);
    }
    if ( v10 >= 0 )
    {
      v16 = a2;
      sub_180007414(&v16);
      if ( v5 )
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 196));
      v17 = v5;
      if ( v5 )
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 196));
      v18 = a2;
      sub_180007414(&v18);
      v10 = sub_180238728(v12, v11, *(_DWORD *)(a1 + 144), &v17);
      sub_18023B670(&v17);
      if ( v5 )
        sub_180107F00(v5);
      sub_1800CE624(&v16);
    }
  }
  return (unsigned int)v10;
}
