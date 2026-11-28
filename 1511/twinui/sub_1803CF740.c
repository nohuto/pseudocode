/*
 * XREFs of sub_1803CF740 @ 0x1803CF740
 * Callers:
 *     sub_1803CE99C @ 0x1803CE99C (sub_1803CE99C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803CEB84 @ 0x1803CEB84 (sub_1803CEB84.c)
 */

__int64 __fastcall sub_1803CF740(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  int Instance; // ebx
  int v7; // [rsp+30h] [rbp-10h] BYREF
  _DWORD ppv[3]; // [rsp+34h] [rbp-Ch] BYREF
  __int64 v9; // [rsp+70h] [rbp+30h] BYREF
  int v10; // [rsp+80h] [rbp+40h] BYREF
  __int64 v11; // [rsp+88h] [rbp+48h] BYREF

  v9 = a1;
  *a3 = 0;
  *(_QWORD *)&ppv[1] = 0LL;
  sub_180008184((__int64 *)&ppv[1]);
  Instance = CoCreateInstance(&stru_1806A6718, 0LL, 1u, &stru_1805FDBE0, (LPVOID *)&ppv[1]);
  if ( Instance >= 0 )
  {
    Instance = sub_1803CEB84(a2, 1u, &v7, &v9, ppv);
    if ( Instance >= 0 )
    {
      Instance = sub_1803CEB84(a2, 2u, &v10, &v9, &v11);
      if ( Instance >= 0 )
      {
        if ( v10 )
          Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, wchar_t *, _DWORD, _DWORD))(**(_QWORD **)&ppv[1] + 32LL))(
                       *(_QWORD *)&ppv[1],
                       2LL,
                       0LL,
                       a2,
                       v11,
                       0);
        if ( Instance >= 0 )
        {
          if ( v7 )
            Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, wchar_t *, _DWORD, _DWORD))(**(_QWORD **)&ppv[1] + 32LL))(
                         *(_QWORD *)&ppv[1],
                         1LL,
                         0LL,
                         a2,
                         ppv[0],
                         0);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, wchar_t *, _DWORD *))(**(_QWORD **)&ppv[1] + 96LL))(
                         *(_QWORD *)&ppv[1],
                         0LL,
                         a2,
                         a3);
        }
      }
    }
  }
  sub_180008184((__int64 *)&ppv[1]);
  return (unsigned int)Instance;
}
