/*
 * XREFs of sub_1803A20A8 @ 0x1803A20A8
 * Callers:
 *     sub_1803A1A10 @ 0x1803A1A10 (sub_1803A1A10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1803A20A8(__int64 a1, __int64 a2, int a3)
{
  char v6; // di
  _DWORD v8[10]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  char v10; // [rsp+68h] [rbp+20h] BYREF

  v6 = 1;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 176LL))(a2, &v9) >= 0
    && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)a2 + 80LL))(a2, &v10) >= 0
    && (*(int (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 96LL))(a2, v8) >= 0
    && *(_BYTE *)(a1 + 492)
    && v9 == a3
    && (v9 || (v10 & 0x30) != 0)
    && !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, v9)
    && v8[0] == *(_DWORD *)(*(_QWORD *)(a1 + 432) + 252LL) )
  {
    return 0;
  }
  return v6;
}
