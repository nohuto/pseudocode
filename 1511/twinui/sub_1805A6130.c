/*
 * XREFs of sub_1805A6130 @ 0x1805A6130
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802C92F0 @ 0x1802C92F0 (sub_1802C92F0.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 */

__int64 __fastcall sub_1805A6130(__int64 a1, int a2, __int64 *a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int *v9; // rsi
  __int64 v10; // rdi
  _DWORD *v11; // rax
  int v12; // ecx
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rdi
  DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rdi
  _BYTE v21[16]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a2 - 23;
  if ( !v4 )
  {
    v9 = (int *)*a3;
    v19 = sub_18030A118(*(_QWORD *)(a1 + 8));
    v12 = *(_DWORD *)((*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 8LL))(v19, v21) + 4);
    goto LABEL_14;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v9 = (int *)*a3;
    v18 = sub_18030A118(*(_QWORD *)(a1 + 8));
    v12 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 8LL))(v18, v21);
    goto LABEL_14;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = v6 - 41;
    if ( v7 )
    {
      if ( v7 != 1 )
        return (unsigned int)-2147024809;
      v9 = (int *)*a3;
      v10 = sub_18030A118(*(_QWORD *)(a1 + 8));
      v11 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 8LL))(v10, v21);
      v12 = v11[2] - *v11;
    }
    else
    {
      v9 = (int *)*a3;
      v13 = sub_18030A118(*(_QWORD *)(a1 + 8));
      v14 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 8LL))(v13, v21);
      v12 = *(_DWORD *)(v14 + 12) - *(_DWORD *)(v14 + 4);
    }
LABEL_14:
    *v9 = v12;
    return 0;
  }
  v15 = *a3;
  if ( DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 8)) )
  {
    Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 8));
    v17 = DirectUI::Element::GetParent(Parent);
    return (unsigned int)sub_1802C92F0((__int64)v17, v15);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
}
