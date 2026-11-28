/*
 * XREFs of sub_18012DDAC @ 0x18012DDAC
 * Callers:
 *     sub_180018F40 @ 0x180018F40 (sub_180018F40.c)
 *     sub_18001AE90 @ 0x18001AE90 (sub_18001AE90.c)
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 * Callees:
 *     sub_18001B300 @ 0x18001B300 (sub_18001B300.c)
 *     sub_180045F80 @ 0x180045F80 (sub_180045F80.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800DF4C0 @ 0x1800DF4C0 (sub_1800DF4C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18012DDAC(int (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  int (__fastcall **v2)(_QWORD, void *, __int64 *); // rax
  bool v4; // si
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rbx
  __int64 (__fastcall *v7)(volatile signed __int32 *); // rdi
  __int64 v9; // rax
  unsigned int v10; // eax
  int v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF
  volatile signed __int32 *v13; // [rsp+50h] [rbp+18h] BYREF

  v12 = a2;
  v2 = *a1;
  v13 = 0LL;
  v4 = 0;
  if ( ((int (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), int *))v2[8])(a1, &v11) >= 0 && v11 )
  {
    v5 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    if ( (*a1)[10](a1, &unk_1805F5C48, (__int64 *)&v13) >= 0
      && (*(int (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, &v12) >= 0
      && ((_DWORD)v12 == 2 || (_DWORD)v12 == 4) )
    {
      v9 = sub_1800C00A0(a1);
      v4 = 0;
      if ( (unsigned int)IsWindowArranged(v9) )
      {
        v10 = sub_180045F80((__int64)a1);
        if ( sub_18001B300(v10) )
          v4 = 1;
      }
    }
  }
  v6 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL);
    if ( v7 == sub_1800DF4C0 )
      sub_1800DF4C0(v6);
    else
      v7(v6);
  }
  return v4;
}
