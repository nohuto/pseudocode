/*
 * XREFs of sub_1803CEB84 @ 0x1803CEB84
 * Callers:
 *     sub_1803CE6E0 @ 0x1803CE6E0 (sub_1803CE6E0.c)
 *     sub_1803CE99C @ 0x1803CE99C (sub_1803CE99C.c)
 *     sub_1803CEE68 @ 0x1803CEE68 (sub_1803CEE68.c)
 *     sub_1803CF740 @ 0x1803CF740 (sub_1803CF740.c)
 *     sub_1803D1560 @ 0x1803D1560 (sub_1803D1560.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CEB84(wchar_t *String1, unsigned int a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD *v5; // rax
  HRESULT v10; // ebx
  unsigned int v11; // ecx
  unsigned int i; // esi
  const wchar_t *v13; // rdx
  unsigned int *v14; // rax
  LPVOID v15; // rbx
  LPVOID pv[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v18; // [rsp+A0h] [rbp+50h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+58h] BYREF

  v5 = a5;
  *a3 = 0;
  *a4 = 0;
  ppv = 0LL;
  *v5 = -1;
  sub_180008184((__int64 *)&ppv);
  v10 = CoCreateInstance(&stru_1806A6718, 0LL, 1u, &stru_1805FDBE0, &ppv);
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, LPVOID *, _QWORD, unsigned int *))(*(_QWORD *)ppv + 24LL))(
            ppv,
            a2,
            0LL,
            1LL,
            pv,
            0LL,
            &v18);
    if ( v10 >= 0 )
    {
      v11 = v18;
      for ( i = 0; i < v11; ++i )
      {
        v13 = (const wchar_t *)*((_QWORD *)pv[0] + i);
        if ( v13 )
        {
          if ( !wcsicmp(String1, v13) )
          {
            v14 = a5;
            v15 = ppv;
            *a3 = 1;
            *v14 = i;
            v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, wchar_t *, _DWORD *))(*(_QWORD *)v15 + 96LL))(
                    v15,
                    0LL,
                    String1,
                    a4);
          }
          CoTaskMemFree(*((LPVOID *)pv[0] + i));
          v11 = v18;
        }
      }
      CoTaskMemFree(pv[0]);
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v10;
}
