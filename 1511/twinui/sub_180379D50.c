/*
 * XREFs of sub_180379D50 @ 0x180379D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180379600 @ 0x180379600 (sub_180379600.c)
 *     sub_1803799EC @ 0x1803799EC (sub_1803799EC.c)
 *     sub_18037DDDC @ 0x18037DDDC (sub_18037DDDC.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_1803824A0 @ 0x1803824A0 (sub_1803824A0.c)
 */

__int64 __fastcall sub_180379D50(__int64 a1, const wchar_t *a2)
{
  int v4; // r14d
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+80h] [rbp+40h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  v4 = 0;
  if ( (unsigned __int8)sub_18037DDDC(a1 - 8) )
  {
    v14 = 0LL;
    sub_180008184(&v14);
    v4 = sub_18037FFF0(*(_QWORD *)(a1 + 64), a2, &v14);
    if ( v4 >= 0 )
    {
      v5 = v14;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 304LL))(v14);
      v10 = *(_QWORD *)(a1 + 48);
      sub_180007414(&v10);
      sub_180379600(&v11, &v10);
      v4 = sub_1803799EC(&v11, v5);
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    sub_180008184(&v14);
  }
  v13 = 0LL;
  v6 = *(_QWORD *)(a1 + 80);
  if ( v6 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 24LL))(*(_QWORD *)(a1 + 80)) )
    {
      v7 = *(_QWORD *)(a1 + 80);
      sub_180008184(&v13);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v13) >= 0
        && (*(int (__fastcall **)(__int64, const wchar_t *, unsigned int *))(*(_QWORD *)v13 + 80LL))(v13, a2, &v12) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v13 + 304LL))(v13, v12, 1LL);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v13 + 320LL))(v13, v12, 0LL, 4LL);
      }
    }
  }
  sub_180008184(&v13);
  if ( v4 >= 0 && !*(_DWORD *)(a1 + 100) && *(_DWORD *)(a1 + 96) == 2 )
  {
    v8 = *(_QWORD *)(a1 + 72);
    if ( v8 )
      v4 = sub_1803824A0(v8, a2, 7LL);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_180050F78(v8, &stru_180659210, a2, v4);
  sub_180008184(&v13);
  return (unsigned int)v4;
}
