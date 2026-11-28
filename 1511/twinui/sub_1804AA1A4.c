/*
 * XREFs of sub_1804AA1A4 @ 0x1804AA1A4
 * Callers:
 *     sub_1804A9B80 @ 0x1804A9B80 (sub_1804A9B80.c)
 *     sub_1804A9CC0 @ 0x1804A9CC0 (sub_1804A9CC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804AA1A4(unsigned int a1, const wchar_t *a2, _DWORD *a3)
{
  HRESULT v5; // edi
  unsigned int v6; // ecx
  __int64 i; // rbx
  const wchar_t *v8; // rdx
  _QWORD *pv; // [rsp+80h] [rbp+18h]
  LPVOID v12; // [rsp+88h] [rbp+20h] BYREF

  *a3 = 0;
  v12 = 0LL;
  v5 = CoCreateInstance(&stru_1806A6718, 0LL, 1u, &stru_1805FDBE0, &v12);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, 2LL, 0LL);
    if ( v5 >= 0 )
    {
      v6 = a1;
      for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
      {
        v8 = (const wchar_t *)pv[i];
        if ( v8 )
        {
          if ( !wcsicmp(a2, v8) )
            *a3 = 1;
          CoTaskMemFree((LPVOID)pv[i]);
          v6 = a1;
        }
      }
      CoTaskMemFree(pv);
    }
  }
  sub_180008184((__int64 *)&v12);
  return (unsigned int)v5;
}
