/*
 * XREFs of sub_1803A2194 @ 0x1803A2194
 * Callers:
 *     sub_18039C410 @ 0x18039C410 (sub_18039C410.c)
 *     sub_1803A1A10 @ 0x1803A1A10 (sub_1803A1A10.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803A2194(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v7; // al
  char v8; // dl
  char v9; // cl
  int v11; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 176LL))(a2, &v11);
  v7 = 0;
  if ( *(_DWORD *)(a3 + 16) != 2 || a4 == 4 || (v8 = 1, !v11) )
    v8 = 0;
  if ( !*(_DWORD *)(a3 + 44) || *(_DWORD *)(a3 + 44) == 6 || (v9 = 1, *(_DWORD *)(a3 + 44) == 4) )
    v9 = 0;
  if ( v8 || v9 || *(_DWORD *)(a3 + 20) == 3 )
    v7 = 1;
  *(_BYTE *)(a1 + 498) = v7;
  *(_BYTE *)(a1 + 499) = 1;
  return sub_1800C58B0(a1 + 400, *(_QWORD *)(a3 + 8), 0xFFFFFFFFFFFFFFFFuLL);
}
