/*
 * XREFs of sub_18009F640 @ 0x18009F640
 * Callers:
 *     sub_18009F500 @ 0x18009F500 (sub_18009F500.c)
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009F640(unsigned int *a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 v4; // r15
  __int64 *v5; // rsi
  unsigned __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, unsigned int, __int64, _QWORD *); // rbp
  __int64 v8; // r15
  __int64 (__fastcall *v9)(__int64, void *, unsigned int *); // rdi
  int v10; // edi
  void *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *((_QWORD *)a1 + 1);
  if ( v1 )
  {
    *((_QWORD *)a1 + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  result = *((_QWORD *)a1 + 2);
  if ( *a1 < *(_DWORD *)(result + 8) )
  {
    while ( 1 )
    {
      v4 = *((_QWORD *)a1 + 1);
      v5 = (__int64 *)**((_QWORD **)a1 + 2);
      if ( v4 )
      {
        *((_QWORD *)a1 + 1) = 0LL;
        (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v4 + 16LL))(
          v4,
          sub_1801185C0);
      }
      result = *v5;
      v6 = *a1;
      v7 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, _QWORD *))(*v5 + 32);
      if ( v7 == sub_18009F150 )
      {
        *((_QWORD *)a1 + 1) = 0LL;
        if ( v6 >= v5[3] )
        {
          v10 = -2147024809;
          goto LABEL_11;
        }
        v8 = *(_QWORD *)(v5[2] + 8 * v6);
        v9 = *(__int64 (__fastcall **)(__int64, void *, unsigned int *))(*(_QWORD *)v8 + 24LL);
        if ( (char *)v9 == (char *)sub_1801185C0 )
        {
          result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, unsigned int *))(**(_QWORD **)(v8 + 48) + 40LL))(
                     *(_QWORD *)(v8 + 48),
                     *(unsigned int *)(v8 + 40),
                     &unk_1805EF060,
                     a1 + 2);
          v10 = result;
          if ( (int)result < 0 )
            result = sub_1800E45D0(retaddr, 53LL, "shell\\lib\\gitreglist.cpp", (unsigned int)result);
          goto LABEL_11;
        }
        result = v9(v8, &unk_1805EF060, a1 + 2);
      }
      else
      {
        result = v7((__int64)v5, v6, (__int64)&unk_1805EF060, (_QWORD *)a1 + 1);
      }
      v10 = result;
LABEL_11:
      if ( v10 < 0 )
      {
        sub_180145174(retaddr, 50LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)v10);
        ++*a1;
        result = *((_QWORD *)a1 + 2);
        if ( *a1 < *(_DWORD *)(result + 8) )
          continue;
      }
      return result;
    }
  }
  return result;
}
