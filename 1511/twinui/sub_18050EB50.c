/*
 * XREFs of sub_18050EB50 @ 0x18050EB50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050D89C @ 0x18050D89C (sub_18050D89C.c)
 *     sub_18050DD24 @ 0x18050DD24 (sub_18050DD24.c)
 *     sub_18050F7B8 @ 0x18050F7B8 (sub_18050F7B8.c)
 *     sub_180510BD8 @ 0x180510BD8 (sub_180510BD8.c)
 */

void __fastcall sub_18050EB50(__int64 a1, int a2)
{
  __int64 v2; // rdi
  unsigned int v5; // ebp
  unsigned int v6; // r15d
  unsigned int v7; // esi
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdi
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  if ( !v2 )
    return;
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 80LL))(v2);
  sub_18050F7B8(a1 - 40, 0LL);
  v6 = 6;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( v5 == 6 )
      {
LABEL_7:
        v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 88LL))(*(_QWORD *)(a1 + 56));
        goto LABEL_17;
      }
      if ( v5 == 5 )
        return;
      v7 = 5;
LABEL_17:
      if ( v7 == -1 )
        return;
      goto LABEL_18;
    }
    if ( a2 != 2 )
    {
      if ( a2 != 3 )
        return;
      if ( v5 == 5 )
        goto LABEL_7;
      if ( v5 == 6 )
        return;
      v7 = 6;
      goto LABEL_17;
    }
  }
  if ( v5 - 5 <= 1 )
    return;
  if ( a2 )
  {
    v7 = 3;
    goto LABEL_17;
  }
  v7 = 2;
LABEL_18:
  if ( v7 != v5 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56), v7);
  if ( v7 == 5 )
  {
    v6 = 3;
  }
  else if ( v7 == 6 )
  {
    v6 = 2;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 80LL))(*(_QWORD *)(a1 + 32), v6);
  v8 = sub_18050DD24(a1 - 40, v7, v5, &v13);
  if ( v8 >= 0 )
  {
    LOBYTE(v9) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 32) + 56LL))(*(_QWORD *)(a1 + 32), v13, v9);
  }
  else
  {
    sub_180145174((int)retaddr, 503, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v8);
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32));
  v10 = a1 - 40;
  if ( v7 == 7 )
  {
    sub_18050D89C(v10, 0, 0LL, 0LL);
    v13 = 0LL;
    v11 = *(_QWORD *)(a1 + 32);
    sub_180008184(&v13);
    if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v11 + 152LL))(v11, &unk_180625D10, &v13) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 128LL))(v13);
    sub_180008184(&v13);
  }
  else
  {
    sub_180510BD8(v10, v7, v5);
  }
}
