/*
 * XREFs of sub_180060480 @ 0x180060480
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 * Callees:
 *     sub_18005F3E0 @ 0x18005F3E0 (sub_18005F3E0.c)
 *     sub_18006A740 @ 0x18006A740 (sub_18006A740.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F1D18 @ 0x1803F1D18 (sub_1803F1D18.c)
 */

char __fastcall sub_180060480(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // r14
  void (__fastcall *v7)(__int64, __int64, __int64); // r14
  char v8; // bl
  __int64 v9; // r14
  __int64 (__fastcall *v10)(_QWORD, _QWORD, _QWORD); // rbx
  char v11; // al
  __int64 v13; // r14
  int v14; // edi
  unsigned int v15; // ebp
  __int64 v16; // rcx
  int v17; // [rsp+50h] [rbp+8h] BYREF
  __int64 v18; // [rsp+68h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 552);
  if ( !v3 )
  {
    if ( a2 == 9 || a2 - 37 <= 3 )
    {
      v7 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(a1 + 200) + 24LL);
      if ( (char *)v7 == (char *)sub_180060CF0 )
        *(_DWORD *)(a1 + 464) |= 1u;
      else
        v7(a1 + 200, 1LL, 1LL);
    }
    v8 = 0;
    if ( a2 == 9 )
    {
      if ( !*(_QWORD *)(a1 + 264) )
        goto LABEL_7;
      v13 = *(_QWORD *)(a1 + 160);
      v14 = a3 & 4;
      if ( v13 )
        v15 = (v14 != 0) + 5;
      else
        v15 = (v14 != 0) + 7;
      (*(void (__fastcall **)(__int64, __int64 *, __int64, _QWORD, _DWORD))(*(_QWORD *)a1 + 272LL))(
        a1,
        &v18,
        v13,
        v15,
        0);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 288LL))(a1, v18);
      if ( !v18 )
      {
        v16 = *(_QWORD *)(a1 + 280);
        v17 = (v14 != 0) + 5;
        sub_1803F1D18(v16, &v17);
      }
      sub_1800905C0(&v18);
    }
    else
    {
      if ( a2 != 27 )
      {
LABEL_7:
        v9 = *(_QWORD *)(a1 + 160);
        if ( v9 )
        {
          v10 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v9 + 240LL);
          if ( v10 == sub_18006A740 )
            v11 = sub_18006A740(*(_QWORD *)(a1 + 160), a2, a3);
          else
            v11 = v10(*(_QWORD *)(a1 + 160), a2, a3);
          v8 = v11;
          if ( !v11 && a2 == 13 && !a3 )
            sub_18005F3E0(*(__int64 **)(a1 + 280));
        }
        return v8;
      }
      sub_18005F3E0(*(__int64 **)(a1 + 280));
    }
    return 1;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v3 + 80LL))(*(_QWORD *)(a1 + 552), a2, a3);
  return 1;
}
