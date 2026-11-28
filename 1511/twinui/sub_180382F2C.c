/*
 * XREFs of sub_180382F2C @ 0x180382F2C
 * Callers:
 *     sub_180381650 @ 0x180381650 (sub_180381650.c)
 *     sub_180381680 @ 0x180381680 (sub_180381680.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180379600 @ 0x180379600 (sub_180379600.c)
 *     sub_1803799EC @ 0x1803799EC (sub_1803799EC.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 */

__int64 __fastcall sub_180382F2C(__int64 a1, wchar_t *a2)
{
  __int64 v4; // rdi
  int v5; // esi
  __int64 v6; // rbx
  _QWORD v8[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+30h] BYREF
  __int64 v10; // [rsp+80h] [rbp+40h] BYREF
  __int64 v11; // [rsp+88h] [rbp+48h] BYREF

  v10 = 0LL;
  sub_180008184(&v10);
  v10 = 0LL;
  if ( Context
    && (**(int (__fastcall ***)(PVOID, _DWORD *, __int64 *))Context)(Context, dword_180621D48, &v10) >= 0
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10) )
  {
    v11 = 0LL;
    v4 = v10;
    sub_180008184(&v11);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v11) >= 0
      && (*(int (__fastcall **)(__int64, wchar_t *, __int64 *))(*(_QWORD *)v11 + 80LL))(v11, a2, &v9) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v11 + 304LL))(v11, (unsigned int)v9, 1LL);
    }
    sub_180008184(&v11);
  }
  v9 = 0LL;
  sub_180008184(&v9);
  v5 = sub_18037FFF0(*(_QWORD *)(a1 + 40), a2, &v9);
  if ( v5 >= 0 )
  {
    v6 = v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 304LL))(v9);
    v11 = *(_QWORD *)(a1 + 56);
    sub_180007414(&v11);
    sub_180379600(v8, &v11);
    v5 = sub_1803799EC(v8, v6);
    if ( v8[0] )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8[0] + 16LL))(v8[0]);
  }
  sub_180008184(&v9);
  sub_180008184(&v10);
  return (unsigned int)v5;
}
