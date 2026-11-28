/*
 * XREFs of sub_1805BA328 @ 0x1805BA328
 * Callers:
 *     sub_1805BB9AC @ 0x1805BB9AC (sub_1805BB9AC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_180306900 @ 0x180306900 (sub_180306900.c)
 *     sub_1805B4460 @ 0x1805B4460 (sub_1805B4460.c)
 */

__int64 __fastcall sub_1805BA328(__int64 a1, _DWORD *a2, char a3)
{
  int v6; // ebx
  int v7; // eax
  _DWORD *v8; // rax
  __int64 v9; // rdi
  _DWORD *v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF
  char v13; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0;
  v7 = sub_1805B4460(a1 + 24, 0, a3 != 0);
  *a2 = v7;
  if ( v7 == -1 )
  {
    (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 80) + 144LL))(*(_QWORD *)(a1 + 80), &v12);
    if ( a3 && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 144) + 320LL))(*(_QWORD *)(a1 + 144)) == 1 )
    {
      v8 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 80) + 112LL))(
                       *(_QWORD *)(a1 + 80),
                       &v13);
      v12 += *v8 - *(_DWORD *)(a1 + 232);
    }
    v9 = *(_QWORD *)(a1 + 144);
    v11 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, int *, _DWORD **, __int64))(*(_QWORD *)v9 + 144LL))(v9, &v12, &v11, 1LL);
    if ( v6 >= 0 )
    {
      if ( v11 && *v11 )
        v6 = sub_180306900(&v11, (__int64)a2);
      else
        v6 = -2147023728;
    }
    sub_1802ED758(&v11);
  }
  return (unsigned int)v6;
}
