/*
 * XREFs of sub_1804597B0 @ 0x1804597B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804604E8 @ 0x1804604E8 (sub_1804604E8.c)
 */

__int64 __fastcall sub_1804597B0(__int64 a1, __int64 a2, unsigned int a3)
{
  _DWORD *v5; // rax
  char v8; // [rsp+40h] [rbp+8h] BYREF
  char v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  v9 = 0;
  v5 = *(_DWORD **)(a1 + 224);
  *(_BYTE *)(a1 + 988) = 1;
  if ( *v5 == 1
    && (*(int (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 256) + 96LL))(*(_QWORD *)(a1 + 256), &v8) >= 0
    && v8
    || *(_BYTE *)(a1 + 978)
    && (*(int (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 624) + 88LL))(*(_QWORD *)(a1 + 624), &v9) >= 0
    && v9 )
  {
    *(_BYTE *)(*(_QWORD *)(a1 + 408) + 456LL) = 1;
  }
  return sub_1804604E8(a1 - 152, a2, a3);
}
