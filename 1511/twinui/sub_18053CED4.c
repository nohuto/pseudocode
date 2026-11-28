/*
 * XREFs of sub_18053CED4 @ 0x18053CED4
 * Callers:
 *     sub_18053D208 @ 0x18053D208 (sub_18053D208.c)
 *     sub_18053D380 @ 0x18053D380 (sub_18053D380.c)
 *     sub_18053D4F0 @ 0x18053D4F0 (sub_18053D4F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18034A238 @ 0x18034A238 (sub_18034A238.c)
 *     sub_18053CFEC @ 0x18053CFEC (sub_18053CFEC.c)
 *     sub_18053D5B0 @ 0x18053D5B0 (sub_18053D5B0.c)
 *     sub_18053D60C @ 0x18053D60C (sub_18053D60C.c)
 */

__int64 __fastcall sub_18053CED4(__int64 a1, __int64 a2)
{
  _QWORD *v4; // r14
  __int64 v5; // rax
  int v6; // ebx
  _BYTE *v8; // [rsp+50h] [rbp+18h] BYREF

  if ( (int)sub_18053CFEC(a1, a2, &v8) >= 0 )
  {
    v4 = v8;
    v6 = 0;
    v8[8] = 0;
    goto LABEL_12;
  }
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    v4[3] = 0LL;
    v4[4] = 0LL;
    *v4 = off_18069F388;
    *((_BYTE *)v4 + 8) = 0;
    *((_DWORD *)v4 + 10) = 1;
    v4[6] = v5;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(**(_QWORD **)(a1 + 8) + 40LL))(
           *(_QWORD *)(a1 + 8),
           a2,
           v4 + 2);
    if ( v6 < 0 )
      goto LABEL_13;
    v6 = sub_18053D60C(v4);
    if ( v6 < 0 )
      goto LABEL_13;
    v6 = sub_18034A238(*(_DWORD **)(a1 + 24), **(_DWORD **)(a1 + 24) & 0xFFFFFFF, &v8);
    if ( v6 >= 0 )
      *(_QWORD *)v8 = v4;
LABEL_12:
    if ( v6 >= 0 )
      return (unsigned int)v6;
LABEL_13:
    sub_18053D5B0(v4);
    return (unsigned int)v6;
  }
  return (unsigned int)-2147024882;
}
