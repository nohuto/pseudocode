/*
 * XREFs of sub_18056A894 @ 0x18056A894
 * Callers:
 *     sub_180427410 @ 0x180427410 (sub_180427410.c)
 *     sub_180427EBC @ 0x180427EBC (sub_180427EBC.c)
 *     sub_18056A5D0 @ 0x18056A5D0 (sub_18056A5D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054D6B8 @ 0x18054D6B8 (sub_18054D6B8.c)
 *     sub_18056A7DC @ 0x18056A7DC (sub_18056A7DC.c)
 */

__int64 __fastcall sub_18056A894(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        __int64 a2,
        __int64 a3,
        char a4,
        _QWORD *a5)
{
  int v9; // ebx
  __int128 v10; // xmm0
  int v11; // eax
  __int64 v12; // rdi
  HANDLE EventW; // rax
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  LPCWSTR lpName; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  __int128 v19; // [rsp+50h] [rbp-20h] BYREF
  int v20; // [rsp+60h] [rbp-10h]

  v16 = 0LL;
  *a5 = -1LL;
  sub_180008184(&v16);
  v9 = (**a1)(a1, &stru_180612478, &v16);
  if ( v9 >= 0 )
  {
    v10 = *(_OWORD *)a2;
    v11 = *(_DWORD *)(a2 + 16);
    v15 = 0LL;
    v12 = v16;
    v19 = v10;
    v20 = v11;
    sub_1800CA7D0(&v15);
    v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v12 + 80LL))(v12, &v19, 1LL);
    if ( v9 >= 0 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      v9 = sub_18054D6B8(v15, a2, (PWSTR *)&pv);
      if ( v9 >= 0 )
      {
        lpName = 0LL;
        CoTaskMemFree(0LL);
        v9 = sub_18056A7DC((__int64)pv, a3, &lpName);
        if ( v9 >= 0 )
        {
          EventW = CreateEventW(0LL, 1, a4 == 0, lpName);
          *a5 = EventW;
          if ( EventW == (HANDLE)-1LL )
            v9 = sub_1800B1F90();
          else
            v9 = 0;
        }
        CoTaskMemFree((LPVOID)lpName);
      }
      CoTaskMemFree(pv);
    }
    sub_1800CA7D0(&v15);
  }
  sub_180008184(&v16);
  return (unsigned int)v9;
}
