/*
 * XREFs of ?_Getint@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBAHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@0HHAEAH@Z @ 0x180313E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180316DC0 @ 0x180316DC0 (sub_180316DC0.c)
 *     sub_180317BB4 @ 0x180317BB4 (sub_180317BB4.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getint(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int128 *a5,
        unsigned int a6)
{
  __int64 v6; // r15
  __int64 v9; // r12
  HRESULT Instance; // ebx
  __int64 v11; // rsi
  char *v12; // r14
  unsigned __int64 v13; // rbx
  __int64 v14; // r12
  int v15; // eax
  char *v16; // rax
  __int64 v17; // rdi
  char *v19; // [rsp+40h] [rbp-39h] BYREF
  __int64 v20; // [rsp+48h] [rbp-31h]
  __int64 v21; // [rsp+50h] [rbp-29h]
  __int64 v22; // [rsp+58h] [rbp-21h]
  __int128 v23; // [rsp+60h] [rbp-19h] BYREF
  __int128 v24; // [rsp+70h] [rbp-9h] BYREF

  v6 = a1 - 8;
  *(_QWORD *)&v23 = a2;
  v24 = 0LL;
  v9 = a2;
  sub_180316DC0(a1 - 8);
  if ( a5 )
  {
    v24 = *a5;
  }
  else
  {
    Instance = sub_180317BB4(v6, a3, &v24);
    if ( Instance < 0 )
      return (unsigned int)Instance;
  }
  v11 = 0LL;
  v12 = 0LL;
  v21 = 0LL;
  v13 = 0LL;
  v22 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( a3[1] )
  {
    do
    {
      v14 = *(_QWORD *)(*a3 + 8 * v13);
      if ( v11 != v22 || (v15 = sub_18051ECDC(&v19, v11 + 1), v11 = v20, v12 = v19, v15 >= 0) )
      {
        v20 = ++v11;
        v16 = &v12[8 * v11 - 8];
        if ( v16 )
          *(_QWORD *)v16 = v14;
      }
      ++v13;
    }
    while ( v13 < a3[1] );
    v9 = v23;
  }
  sub_180008184((__int64 *)(a1 + 568));
  Instance = CoCreateInstance(&stru_1806A6660, 0LL, 3u, &stru_1806B6560, (LPVOID *)(a1 + 568));
  if ( Instance >= 0 )
  {
    if ( v6 )
      v6 = a1 + 128;
    v17 = *(_QWORD *)(a1 + 568);
    v23 = v24;
    Instance = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, _QWORD, _DWORD, char *, __int64))(*(_QWORD *)v17 + 24LL))(
                 v17,
                 v9,
                 &v23,
                 a6,
                 v11,
                 v12,
                 v6);
  }
  if ( v12 )
    CoTaskMemFree(v12);
  return (unsigned int)Instance;
}
