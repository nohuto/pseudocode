/*
 * XREFs of sub_18009CA80 @ 0x18009CA80
 * Callers:
 *     sub_180103ACC @ 0x180103ACC (sub_180103ACC.c)
 * Callees:
 *     sub_180103A1C @ 0x180103A1C (sub_180103A1C.c)
 *     sub_180103E70 @ 0x180103E70 (sub_180103E70.c)
 *     sub_180103EF0 @ 0x180103EF0 (sub_180103EF0.c)
 *     sub_1801285F0 @ 0x1801285F0 (sub_1801285F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009CA80(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbp
  unsigned int v3; // edi
  __int64 v5; // rbx
  __int64 v6; // rax
  void (__fastcall *v7)(__int64, void *, _QWORD *); // rbp
  void (__fastcall *v8)(__int64); // rsi
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v3 = 0;
  *a2 = 0LL;
  sub_180103A1C(&v10);
  v5 = v10;
  if ( v10 )
  {
    v6 = sub_1801285F0(v2);
    *(_QWORD *)(v5 + 16) = v6;
    if ( v6 )
    {
      v7 = **(void (__fastcall ***)(__int64, void *, _QWORD *))v5;
      if ( (char *)v7 == (char *)sub_180103EF0 )
        sub_180103EF0(v5, &unk_18060A580, a2);
      else
        v7(v5, &unk_18060A580, a2);
    }
    else
    {
      v3 = -2147024882;
    }
    v8 = *(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
    if ( (char *)v8 == (char *)sub_180103E70 )
      sub_180103E70(v5);
    else
      v8(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
