/*
 * XREFs of sub_18033B914 @ 0x18033B914
 * Callers:
 *     sub_18033BD38 @ 0x18033BD38 (sub_18033BD38.c)
 *     sub_18033BEFC @ 0x18033BEFC (sub_18033BEFC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18033B914(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // rbx
  int v6; // edi
  int v7; // eax
  __int64 v9; // [rsp+50h] [rbp+30h] BYREF
  __int64 v10; // [rsp+60h] [rbp+40h] BYREF
  __int64 v11; // [rsp+68h] [rbp+48h] BYREF

  v9 = a1;
  *a3 = 0;
  v11 = 0LL;
  sub_180008184(&v11);
  v5 = 0LL;
  v11 = 0LL;
  v6 = -2147418113;
  if ( Context )
  {
    v7 = (**(__int64 (__fastcall ***)(PVOID, void *, __int64 *))Context)(Context, &unk_180621D48, &v11);
    v5 = v11;
    v6 = v7;
  }
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 88LL))(v5, &v10);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 80LL))(v10, a2, &v9);
      if ( v6 < 0 )
      {
        if ( v6 == -2147319765 )
          v6 = 1;
      }
      else
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v10 + 304LL))(v10, (unsigned int)v9, a3);
      }
    }
    sub_180008184(&v10);
  }
  sub_180008184(&v11);
  return (unsigned int)v6;
}
