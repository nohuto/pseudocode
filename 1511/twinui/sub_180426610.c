/*
 * XREFs of sub_180426610 @ 0x180426610
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180425188 @ 0x180425188 (sub_180425188.c)
 *     sub_180427980 @ 0x180427980 (sub_180427980.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180426610(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v8; // rax
  HRESULT v9; // ebx
  void *v10; // rdi
  __int64 *v11; // rax
  int (__fastcall ***v12)(_QWORD, __int128 *, __int64 *); // rcx
  __int64 v13; // rcx
  __int64 (__fastcall ***v14)(_QWORD, _QWORD *, _QWORD *); // rbx
  void *ppvOut; // [rsp+20h] [rbp-30h] BYREF
  void *ppv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+88h] [rbp+38h] BYREF
  int (__fastcall ***v21)(_QWORD, __int128 *, __int64 *); // [rsp+98h] [rbp+48h] BYREF

  v20 = a2;
  v19[1] = -2LL;
  *a4 = 0LL;
  v8 = *a3 - 136419LL;
  if ( *a3 == 136419LL )
    v8 = a3[1] - 0x46000000000000C0LL;
  if ( v8 )
    return (unsigned int)-2147467262;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v9 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 32), &stru_1805F5EB8, &ppv);
  if ( v9 >= 0 )
  {
    v21 = 0LL;
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 - 16), &stru_1806A6320, &stru_1806C95F0, &ppvOut) >= 0 )
    {
      v10 = ppvOut;
      sub_180008184((__int64 *)&v21);
      if ( (*(int (__fastcall **)(void *, void *, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, ppv, &v21) >= 0 )
      {
        if ( a2 )
        {
          v18 = 0LL;
          sub_180008184(&v18);
          if ( (**v21)(v21, &xmmword_1806C95E0, &v18) >= 0 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 240LL))(v18, a2);
          sub_180008184(&v18);
        }
        goto LABEL_19;
      }
    }
    v19[0] = a1 - 24;
    v11 = sub_180425188(&v18, &v20, v19);
    v12 = (int (__fastcall ***)(_QWORD, __int128 *, __int64 *))*v11;
    if ( *v11 )
      v12 += 4;
    *v11 = 0LL;
    v19[0] = (__int64)v21;
    v21 = v12;
    sub_180008184(v19);
    v13 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      sub_180427980(v13);
    }
    v14 = (__int64 (__fastcall ***)(_QWORD, _QWORD *, _QWORD *))v21;
    if ( v21 )
    {
      if ( !ppvOut )
      {
LABEL_20:
        v9 = (**v14)(v14, a3, a4);
        goto LABEL_21;
      }
      v9 = (*(__int64 (__fastcall **)(void *, void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, ppv, v21);
      if ( v9 >= 0 )
      {
LABEL_19:
        v14 = (__int64 (__fastcall ***)(_QWORD, _QWORD *, _QWORD *))v21;
        goto LABEL_20;
      }
    }
    else
    {
      v9 = -2147024882;
    }
LABEL_21:
    sub_180008184((__int64 *)&ppvOut);
    sub_180008184((__int64 *)&v21);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v9;
}
