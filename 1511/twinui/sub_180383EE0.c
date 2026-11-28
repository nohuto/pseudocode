/*
 * XREFs of sub_180383EE0 @ 0x180383EE0
 * Callers:
 *     sub_180381680 @ 0x180381680 (sub_180381680.c)
 * Callees:
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18038402C @ 0x18038402C (sub_18038402C.c)
 *     sub_18038473C @ 0x18038473C (sub_18038473C.c)
 */

__int64 __fastcall sub_180383EE0(int a1, __int64 *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // esi
  __int64 v9; // rax
  int v10; // ecx
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  __int64 v13; // [rsp+78h] [rbp+38h] BYREF
  const wchar_t *v14; // [rsp+80h] [rbp+40h] BYREF
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF

  v2 = *a2;
  v14 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t **))(v2 + 24))(a2, &v14);
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 40))(a2);
    v8 = v6;
    if ( (qword_18075F640 & 0x200) != 0 )
      sub_180050F78(v7, &stru_18065ACC0, v14, v6);
    v15 = 0LL;
    sub_1800CE624(&v15);
    v5 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*a2 + 32))(a2, &v15);
    if ( v5 >= 0 )
    {
      v9 = *a2;
      v13 = 0LL;
      (*(void (__fastcall **)(__int64 *, __int64 *))(v9 + 64))(a2, &v13);
      (*(void (__fastcall **)(__int64 *, __int64 *))(*a2 + 72))(a2, &v12);
      v5 = sub_18038402C(a1, (_DWORD)v14, v8, v12, v13, v15);
      if ( (qword_18075F640 & 8) != 0 )
        sub_18038473C(v10, (unsigned int)&unk_180659CC0, (_DWORD)v14, v8, SBYTE4(v13), v13);
    }
    sub_1800CE624(&v15);
  }
  return (unsigned int)v5;
}
