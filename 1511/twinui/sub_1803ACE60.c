/*
 * XREFs of sub_1803ACE60 @ 0x1803ACE60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802C92F0 @ 0x1802C92F0 (sub_1802C92F0.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 *     sub_1803AD224 @ 0x1803AD224 (sub_1803AD224.c)
 */

int __fastcall sub_1803ACE60(__int64 a1, int a2, __int64 *a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int result; // eax
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64); // rbx
  __int64 v12; // rsi
  __int64 v13; // rdi
  _DWORD *v14; // rbx
  __int64 v15; // [rsp+48h] [rbp+20h] BYREF

  v4 = a2 - 43;
  if ( !v4 )
  {
    sub_1803AD224();
    v10 = sub_180309F88(*(_QWORD *)(a1 + 8));
    v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 96LL);
    return v11(v10);
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v14 = (_DWORD *)*a3;
    *v14 = DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 8));
    return 0;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
        return -2147024809;
      v9 = sub_180309F88(*(_QWORD *)(a1 + 8));
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 104LL))(v9);
    }
    sub_1803AD224();
    v10 = sub_180309F88(*(_QWORD *)(a1 + 8));
    v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 72LL);
    return v11(v10);
  }
  v12 = *a3;
  *(_QWORD *)*a3 = 0LL;
  v13 = sub_180309F88(*(_QWORD *)(a1 + 8));
  result = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 80LL))(v13, &v15);
  if ( result >= 0 )
    return sub_1802C92F0(v15, v12);
  return result;
}
