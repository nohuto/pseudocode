/*
 * XREFs of sub_180383980 @ 0x180383980
 * Callers:
 *     sub_180381680 @ 0x180381680 (sub_180381680.c)
 * Callees:
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180383A9C @ 0x180383A9C (sub_180383A9C.c)
 *     sub_18038473C @ 0x18038473C (sub_18038473C.c)
 */

__int64 __fastcall sub_180383980(int a1, __int64 *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // esi
  int v9; // ecx
  const wchar_t *v11; // [rsp+68h] [rbp+38h] BYREF
  __int64 v12; // [rsp+70h] [rbp+40h] BYREF
  int v13; // [rsp+78h] [rbp+48h] BYREF
  char v14; // [rsp+7Ch] [rbp+4Ch]

  v2 = *a2;
  v11 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t **))(v2 + 24))(a2, &v11);
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 40))(a2);
    v8 = v6;
    if ( (qword_18075F640 & 0x200) != 0 )
      sub_180050F78(v7, &stru_18065ACC0, v11, v6);
    v12 = 0LL;
    sub_1800CE624(&v12);
    v5 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*a2 + 32))(a2, &v12);
    if ( v5 >= 0 )
    {
      (*(void (__fastcall **)(__int64 *, int *))(*a2 + 64))(a2, &v13);
      v5 = sub_180383A9C(a1, (_DWORD)v11, v8, v13, v12);
      if ( (qword_18075F640 & 8) != 0 )
        sub_18038473C(v9, (unsigned int)&unk_180659CC0, (_DWORD)v11, v8, v14, v13);
    }
    sub_1800CE624(&v12);
  }
  return (unsigned int)v5;
}
