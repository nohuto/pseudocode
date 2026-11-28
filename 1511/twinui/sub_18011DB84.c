/*
 * XREFs of sub_18011DB84 @ 0x18011DB84
 * Callers:
 *     sub_18011DADC @ 0x18011DADC (sub_18011DADC.c)
 * Callees:
 *     sub_18011DE80 @ 0x18011DE80 (sub_18011DE80.c)
 *     sub_18011DF00 @ 0x18011DF00 (sub_18011DF00.c)
 *     sub_18011DFC4 @ 0x18011DFC4 (sub_18011DFC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18011DB84(_QWORD *a1, _QWORD *a2, _QWORD *a3, unsigned int *a4)
{
  __int64 (__fastcall ***v6)(_QWORD, const IID *, _QWORD *); // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rsi
  int v12; // edi
  __int64 (__fastcall *v13)(_QWORD, const IID *, _QWORD *); // rdi
  int v14; // eax
  void (__fastcall *v15)(_QWORD); // rsi

  *a1 = 0LL;
  v6 = 0LL;
  v9 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v9;
  if ( v9 )
  {
    v11 = qword_18075FC18;
    *v9 = &off_18060FCA8;
    v9[1] = 0LL;
    *((_DWORD *)v9 + 5) = 1;
    *v9 = off_18060FC78;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    *v10 = off_18060FC78;
    v6 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))v10;
    v12 = sub_18011DFC4(v10, *a2, *a3, *a4);
    if ( v12 >= 0 )
    {
      v13 = **v6;
      if ( (char *)v13 == (char *)sub_18011DE80 )
        v14 = sub_18011DE80(v6, &iid, a1);
      else
        v14 = v13(v6, &iid, a1);
      v12 = v14;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v6 )
  {
    v15 = (void (__fastcall *)(_QWORD))(*v6)[2];
    if ( (char *)v15 == (char *)sub_18011DF00 )
      sub_18011DF00(v6);
    else
      v15(v6);
  }
  return (unsigned int)v12;
}
