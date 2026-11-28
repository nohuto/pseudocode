/*
 * XREFs of sub_1804AC53C @ 0x1804AC53C
 * Callers:
 *     sub_1804AC3DC @ 0x1804AC3DC (sub_1804AC3DC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804AC53C(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  HRESULT v7; // esi
  LPVOID v8; // rdi
  __int64 v9; // rax
  __int64 v11; // [rsp+70h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v7 = CoCreateInstance(&stru_18061EF28, 0LL, 1u, &stru_18061F8C0, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1024LL);
    if ( v7 >= 0 )
    {
      v8 = ppv;
      sub_180008184(&v11);
      v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 104LL))(v8, a1, 0LL, &v11);
      if ( v7 >= 0 )
      {
        if ( a2 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, a2);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 144LL))(v11, 0LL);
        v9 = v11;
        v11 = 0LL;
        *a4 = v9;
      }
    }
  }
  sub_180008184((__int64 *)&ppv);
  sub_180008184(&v11);
  return (unsigned int)v7;
}
