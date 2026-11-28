/*
 * XREFs of sub_1801160C0 @ 0x1801160C0
 * Callers:
 *     sub_180115DA0 @ 0x180115DA0 (sub_180115DA0.c)
 *     sub_180116030 @ 0x180116030 (sub_180116030.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A460 @ 0x18004A460 (sub_18004A460.c)
 *     sub_180116800 @ 0x180116800 (sub_180116800.c)
 *     sub_180143650 @ 0x180143650 (sub_180143650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1801160C0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  void (__fastcall *v4)(__int64, void *, __int64 *); // rdi
  __int64 (__fastcall *v5)(__int64); // rdi
  __int64 v6[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 && a3 == 18 )
  {
    v7 = 0LL;
    sub_180008184(&v7);
    v4 = *(void (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v3 + 24LL);
    if ( (char *)v4 == (char *)sub_180116800 )
      sub_180116800(v3, &unk_180609128, &v7);
    else
      v4(v3, &unk_180609128, &v7);
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7) )
    {
      v6[0] = 0LL;
      sub_180143650(v6);
      (**(void (__fastcall ***)(__int64, void *, __int64 *))v7)(v7, &unk_18060BBF0, v6);
      v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6[0] + 64LL);
      if ( v5 == sub_18004A460 )
        sub_18004A460(v6[0]);
      else
        v5(v6[0]);
      sub_180143650(v6);
    }
    sub_180008184(&v7);
  }
}
