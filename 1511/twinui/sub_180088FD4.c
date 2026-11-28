/*
 * XREFs of sub_180088FD4 @ 0x180088FD4
 * Callers:
 *     sub_180086A50 @ 0x180086A50 (sub_180086A50.c)
 *     sub_180088EC0 @ 0x180088EC0 (sub_180088EC0.c)
 *     sub_18008EC50 @ 0x18008EC50 (sub_18008EC50.c)
 *     sub_1803F64E0 @ 0x1803F64E0 (sub_1803F64E0.c)
 * Callees:
 *     sub_1800795E0 @ 0x1800795E0 (sub_1800795E0.c)
 *     sub_18008B3A0 @ 0x18008B3A0 (sub_18008B3A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180088FD4(__int64 a1)
{
  __int64 (__fastcall *v2)(_QWORD, void *, __int64 *); // rdi
  int v3; // eax
  __int64 v4; // rdx
  bool (__fastcall *v5)(__int64); // rdi
  __int64 (__fastcall *v6)(double *, double, int, __int64); // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_QWORD *)(a1 + 376) )
  {
    v9 = 0LL;
    v2 = *(__int64 (__fastcall **)(_QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 368) + 24LL);
    if ( (char *)v2 == (char *)sub_18008B3A0 )
      v3 = sub_18008B3A0(*(_QWORD *)(a1 + 368), &unk_1805EE478, &v9);
    else
      v3 = v2(*(_QWORD *)(a1 + 368), &unk_1805EE478, &v9);
    if ( v3 < 0 )
      goto LABEL_10;
    if ( (*(_BYTE *)(a1 + 348) & 1) == 0 )
    {
      v5 = *(bool (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL);
      if ( v5 == sub_1800884D0 )
      {
        if ( *(_DWORD *)(v9 - 128) != 1 )
          goto LABEL_8;
      }
      else if ( !v5(v9) )
      {
LABEL_8:
        v6 = *(__int64 (__fastcall **)(double *, double, int, __int64))(**(_QWORD **)(a1 + 376) + 32LL);
        if ( v6 == sub_1800795E0 )
          sub_1800795E0(*(double **)(a1 + 376), 0.0, 0, 0LL);
        else
          ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v6)(*(_QWORD *)(a1 + 376), v4, 0LL, 0LL);
        goto LABEL_10;
      }
    }
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 376) + 32LL))(
      *(_QWORD *)(a1 + 376),
      v4,
      0LL,
      0LL);
    v8 = *(_QWORD *)(a1 + 376);
    v10 = a1;
    (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64 *))(*(_QWORD *)v8 + 80LL))(
      v8,
      sub_1803F6040,
      &v10);
LABEL_10:
    v7 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
}
