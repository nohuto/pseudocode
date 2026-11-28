/*
 * XREFs of sub_1803CF120 @ 0x1803CF120
 * Callers:
 *     sub_1803CEE68 @ 0x1803CEE68 (sub_1803CEE68.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803CF254 @ 0x1803CF254 (sub_1803CF254.c)
 *     sub_18058A324 @ 0x18058A324 (sub_18058A324.c)
 */

__int64 __fastcall sub_1803CF120(unsigned int a1, _DWORD *a2, _QWORD *a3)
{
  HRESULT v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rbx
  int v9; // edi
  int v10; // eax
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  __int64 v14; // [rsp+80h] [rbp+40h] BYREF

  *a2 = 0;
  *a3 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v5 = CoCreateInstance(&stru_1806A6718, 0LL, 1u, &stru_1805FDBE0, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, _DWORD *))(*(_QWORD *)ppv + 120LL))(ppv, a2);
    if ( *a2 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, 16LL, 0LL);
      if ( v5 >= 0 )
      {
        v7 = a1;
        v8 = 0LL;
        v9 = -2147467259;
        if ( a1 )
        {
          do
          {
            if ( v9 >= 0 )
              break;
            if ( *(_QWORD *)(v14 + 8 * v8) )
            {
              v10 = sub_1803CF254(v6, *(_QWORD *)(v14 + 8 * v8), a3);
              v7 = a1;
              v9 = v10;
            }
            v8 = (unsigned int)(v8 + 1);
          }
          while ( (unsigned int)v8 < (unsigned int)v7 );
        }
        sub_18058A324(&v14, v7);
        if ( v9 < 0 )
          *a2 = 0;
      }
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v5;
}
