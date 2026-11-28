/*
 * XREFs of sub_180088340 @ 0x180088340
 * Callers:
 *     sub_18008FC80 @ 0x18008FC80 (sub_18008FC80.c)
 *     sub_18008FDD0 @ 0x18008FDD0 (sub_18008FDD0.c)
 * Callees:
 *     sub_180115C00 @ 0x180115C00 (sub_180115C00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_180088340(__int64 a1, __int64 a2))(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64); // rdi
  void (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v7)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **); // rdi
  volatile signed __int32 *v8; // rbx
  __int64 (__fastcall *v9)(__int64); // rdi
  volatile signed __int32 *v10; // rdi
  __int64 v11; // rsi
  __int64 (__fastcall *v12)(__int64, __int64); // rbx
  __int64 (__fastcall *result)(__int64, __int64); // rax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64); // rdi
  volatile signed __int32 *v16; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 376) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *(_QWORD *)(a1 + 376);
    *(_QWORD *)(a1 + 376) = a2;
    if ( v4 )
    {
      v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
      if ( (char *)v5 == (char *)sub_180115C00 )
        sub_180115C00(v4);
      else
        v5(v4);
    }
  }
  v16 = 0LL;
  v6 = *(void (__fastcall ****)(_QWORD, _QWORD, _QWORD))(a1 + 392);
  v7 = (__int64 (__fastcall *)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **))**v6;
  if ( v7 == sub_180064100 )
  {
    v8 = (volatile signed __int32 *)(v6 + 32);
    v16 = v8;
    v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL);
    if ( v9 == sub_1800642E0 )
      _InterlockedIncrement(v8 + 67);
    else
      v9((__int64)v8);
  }
  else
  {
    v7(*(volatile signed __int32 **)(a1 + 392), &dword_180622A40, &v16);
  }
  v10 = v16;
  v11 = *(_QWORD *)(a1 + 376);
  v12 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL);
  result = sub_180081010;
  if ( v12 == sub_180081010 )
  {
    if ( *((_QWORD *)v16 + 38) == v11 )
      goto LABEL_18;
    if ( v11 )
      result = (__int64 (__fastcall *)(__int64, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v14 = *((_QWORD *)v10 + 38);
    *((_QWORD *)v10 + 38) = v11;
    if ( v14 )
    {
      v15 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL);
      if ( v15 == sub_180115C00 )
        result = (__int64 (__fastcall *)(__int64, __int64))sub_180115C00(v14);
      else
        result = (__int64 (__fastcall *)(__int64, __int64))v15(v14);
    }
  }
  else
  {
    result = (__int64 (__fastcall *)(__int64, __int64))v12((__int64)v16, v11);
  }
  v10 = v16;
LABEL_18:
  if ( v10 )
  {
    v16 = 0LL;
    return (__int64 (__fastcall *)(__int64, __int64))(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return result;
}
