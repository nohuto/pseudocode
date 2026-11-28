/*
 * XREFs of sub_18052B920 @ 0x18052B920
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18052B920(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  unsigned int v5; // r14d
  char v6; // si
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v10[2]; // [rsp+20h] [rbp-10h] BYREF
  int v11; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v12; // [rsp+80h] [rbp+50h] BYREF
  __int64 v13; // [rsp+88h] [rbp+58h] BYREF

  v11 = 0;
  v3 = *(_QWORD *)(a1 + 104);
  if ( !v3 )
    return 0;
  (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v3 + 24LL))(*(_QWORD *)(a1 + 104), &v12);
  v5 = 0;
  v6 = 1;
  if ( !v12 )
  {
LABEL_9:
    if ( v11 )
      return v6;
    return 0;
  }
  while ( !v11 )
  {
    v10[0] = 0LL;
    v7 = *(_QWORD *)(a1 + 104);
    sub_1800CE624(v10);
    if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *, __int64 *))(*(_QWORD *)v7 + 32LL))(
           v7,
           v5,
           dword_18061FBB8,
           v10) >= 0 )
    {
      v13 = 0LL;
      v8 = v10[0];
      sub_1800CA7D0(&v13);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 40LL))(v8, &v13) >= 0 )
        (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 104LL))(a2, v13, &v11);
      sub_1800CA7D0(&v13);
    }
    sub_1800CE624(v10);
    if ( ++v5 >= v12 )
      goto LABEL_9;
  }
  return v6;
}
