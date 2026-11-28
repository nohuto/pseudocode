/*
 * XREFs of sub_18002D9D0 @ 0x18002D9D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180030BE0 @ 0x180030BE0 (sub_180030BE0.c)
 *     sub_180046774 @ 0x180046774 (sub_180046774.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800FE8A0 @ 0x1800FE8A0 (sub_1800FE8A0.c)
 *     sub_180143A50 @ 0x180143A50 (sub_180143A50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002D9D0(__int64 a1, __int64 a2, int a3)
{
  __int64 (__fastcall *v6)(_QWORD, void *, __int64 *); // rsi
  int v7; // eax
  __int64 (__fastcall *v8)(); // rsi
  __int64 v9; // rbx
  void (__fastcall *v10)(__int64); // rdi
  __int64 v11; // rbx
  void (__fastcall *v12)(_QWORD); // rdi
  __int64 v13; // rdi
  __int64 v14; // [rsp+20h] [rbp-18h] BYREF
  _QWORD v15[2]; // [rsp+28h] [rbp-10h] BYREF

  if ( a3 == 1 )
  {
    v15[0] = 0LL;
    sub_1800B27BC(v15);
    if ( (*(int (__fastcall **)(__int64, _QWORD *, _QWORD))(*(_QWORD *)a2 + 136LL))(a2, v15, 0LL) >= 0 )
    {
      v14 = 0LL;
      sub_180046774(&v14);
      v6 = **(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v15[0];
      if ( (char *)v6 == (char *)sub_1800FE8A0 )
        v7 = sub_1800FE8A0(v15[0], &unk_1805F9A40, &v14);
      else
        v7 = v6(v15[0], &unk_1805F9A40, &v14);
      if ( v7 >= 0 )
      {
        v8 = *(__int64 (__fastcall **)())(*(_QWORD *)v14 + 40LL);
        if ( v8 != sub_180130840 )
          ((void (__fastcall *)(__int64))v8)(v14);
      }
      sub_180046774(&v14);
    }
    v9 = *(_QWORD *)(a1 + 24);
    if ( v9 )
    {
      v10 = *(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL);
      if ( (char *)v10 == (char *)sub_180143A50 )
        sub_180143A50(v9);
      else
        v10(v9);
    }
    sub_1800B27BC(v15);
  }
  else if ( a3 == 5 )
  {
    v11 = *(_QWORD *)(a1 + 24);
    if ( v11 )
    {
      v12 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 48LL);
      if ( (char *)v12 == (char *)sub_180030BE0 )
        sub_180030BE0(*(_QWORD *)(a1 + 24));
      else
        v12(*(_QWORD *)(a1 + 24));
    }
  }
  else if ( ((a3 - 2) & 0xFFFFFFFD) == 0 )
  {
    v13 = *(_QWORD *)(a1 + 24);
    if ( v13 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 56LL))(*(_QWORD *)(a1 + 24));
  }
  return 0LL;
}
