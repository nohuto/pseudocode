/*
 * XREFs of sub_180379F70 @ 0x180379F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037DA94 @ 0x18037DA94 (sub_18037DA94.c)
 *     sub_18037DB64 @ 0x18037DB64 (sub_18037DB64.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_180381E9C @ 0x180381E9C (sub_180381E9C.c)
 */

__int64 __fastcall sub_180379F70(_QWORD *a1, const wchar_t *a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  const wchar_t *v12; // [rsp+68h] [rbp+20h] BYREF

  if ( (qword_18075F640 & 2) != 0 )
    sub_1800E847C((__int64)a1, &stru_18065AC90, a2);
  v6 = sub_18037DA94(a1 - 2);
  if ( v6 >= 0 )
  {
    v6 = sub_180381E9C(a1[8], a2);
    if ( v6 >= 0 )
    {
      if ( a3 )
      {
        v11 = 0LL;
        sub_180008184(&v11);
        v6 = sub_18037FFF0(a1[7], a2, &v11);
        if ( v6 >= 0 )
        {
          v7 = v11;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 376LL))(v11);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 304LL))(v7);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 408LL))(v7, 0LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 88LL))(v7);
          sub_18037DB64(v8, a2);
          v9 = a1[6];
          v12 = a2;
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t **, _QWORD *, int))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 1LL,
                 &v12,
                 a1 - 2,
                 2);
        }
        sub_180008184(&v11);
      }
    }
  }
  return (unsigned int)v6;
}
