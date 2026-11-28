/*
 * XREFs of sub_1800307D0 @ 0x1800307D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180030BE0 @ 0x180030BE0 (sub_180030BE0.c)
 *     sub_1800FE810 @ 0x1800FE810 (sub_1800FE810.c)
 *     sub_1800FE8A0 @ 0x1800FE8A0 (sub_1800FE8A0.c)
 *     sub_180143A50 @ 0x180143A50 (sub_180143A50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800307D0(__int64 a1, __int64 *a2, int a3)
{
  __int64 v5; // rax
  __int64 (__fastcall *v6)(_QWORD, void *, __int64 *); // rsi
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(); // rsi
  void (__fastcall *v10)(__int64); // rsi
  __int64 v11; // rbx
  void (__fastcall *v12)(__int64); // rdi
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v14)(_QWORD); // rdi
  __int64 v15; // rdi
  __int64 v16; // [rsp+20h] [rbp-10h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-8h] BYREF

  if ( a3 != 1 )
  {
    if ( a3 != 5 )
    {
      if ( ((a3 - 2) & 0xFFFFFFFD) == 0 )
      {
        v15 = *(_QWORD *)(a1 + 24);
        if ( v15 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15 + 56LL))(*(_QWORD *)(a1 + 24));
      }
      return 0LL;
    }
    v13 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))(a1 + 24);
    if ( !v13 )
      return 0LL;
    v14 = (__int64 (__fastcall *)(_QWORD))(*v13)[6];
    if ( v14 == sub_180030BE0 )
    {
      sub_180030BE0(*(_QWORD *)(a1 + 24));
      return 0LL;
    }
LABEL_26:
    v14(v13);
    return 0LL;
  }
  v5 = *a2;
  v17 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, _QWORD))(v5 + 136))(a2, &v17, 0LL) >= 0 )
  {
    v16 = 0LL;
    v6 = **v17;
    if ( (char *)v6 == (char *)sub_1800FE8A0 )
      v7 = sub_1800FE8A0(v17, &unk_1805F9A40, &v16);
    else
      v7 = v6(v17, &unk_1805F9A40, &v16);
    v8 = v16;
    if ( v7 >= 0 )
    {
      v9 = *(__int64 (__fastcall **)())(*(_QWORD *)v16 + 40LL);
      if ( v9 != sub_180130840 )
      {
        ((void (__fastcall *)(__int64))v9)(v16);
        v8 = v16;
      }
    }
    if ( v8 )
    {
      v16 = 0LL;
      v10 = *(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL);
      if ( (char *)v10 == (char *)sub_1800FE810 )
        sub_1800FE810(v8);
      else
        v10(v8);
    }
  }
  v11 = *(_QWORD *)(a1 + 24);
  if ( v11 )
  {
    v12 = *(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 40LL);
    if ( (char *)v12 == (char *)sub_180143A50 )
      sub_180143A50(v11);
    else
      v12(v11);
  }
  v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
  if ( v17 )
  {
    v17 = 0LL;
    v14 = (__int64 (__fastcall *)(_QWORD))(*v13)[2];
    if ( v14 == sub_1800FE810 )
    {
      sub_1800FE810(v13);
      return 0LL;
    }
    goto LABEL_26;
  }
  return 0LL;
}
