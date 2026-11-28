/*
 * XREFs of sub_18046D8A8 @ 0x18046D8A8
 * Callers:
 *     sub_18046B630 @ 0x18046B630 (sub_18046B630.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18046F400 @ 0x18046F400 (sub_18046F400.c)
 *     sub_180550788 @ 0x180550788 (sub_180550788.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18046D8A8(void *a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  _DWORD *v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rcx
  ITEMIDLIST *v11; // rcx
  void *v13; // [rsp+80h] [rbp+40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+90h] [rbp+50h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+58h] BYREF

  v13 = a1;
  *a3 = 0LL;
  ppv = 0LL;
  sub_18012B434((volatile signed __int32 **)&ppv);
  v5 = CoCreateInstance(&stru_1806A69D0, 0LL, 3u, &stru_1805EEB80, &ppv);
  if ( v5 >= 0 )
  {
    v6 = *(_DWORD **)(a2 + 72);
    if ( v6 )
      LODWORD(v6) = *v6;
    v7 = 0LL;
    v8 = (int)v6;
    do
    {
      if ( v7 >= v8 )
        break;
      v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 8LL) + 8 * v7);
      pidl = 0LL;
      if ( (int)sub_180550788(v9, &xmmword_1806B3350, &pidl) < 0 )
      {
        v5 = sub_180550788(v9, &unk_18063D250, &pidl);
        if ( v5 < 0 )
          continue;
      }
      v13 = 0LL;
      sub_180008184((__int64 *)&v13);
      v5 = SHCreateItemFromIDList(pidl, &stru_1805F5EB8, &v13);
      if ( v5 >= 0 && (unsigned __int8)sub_18046F400(v10, v13) )
        v5 = (*(__int64 (__fastcall **)(LPVOID, void *))(*(_QWORD *)ppv + 40LL))(ppv, v13);
      sub_180008184((__int64 *)&v13);
      v11 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      CoTaskMemFree(v11);
      ++v7;
    }
    while ( v5 >= 0 );
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv)(ppv, &stru_1805EEB80, a3);
  }
  sub_18012B434((volatile signed __int32 **)&ppv);
  return (unsigned int)v5;
}
