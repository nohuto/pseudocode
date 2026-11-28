/*
 * XREFs of sub_1800E2DFC @ 0x1800E2DFC
 * Callers:
 *     sub_18003E200 @ 0x18003E200 (sub_18003E200.c)
 *     sub_1800E2E9C @ 0x1800E2E9C (sub_1800E2E9C.c)
 * Callees:
 *     sub_1800E1A58 @ 0x1800E1A58 (sub_1800E1A58.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800E2DFC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+3Ch] [rbp-1Ch]
  int v14; // [rsp+68h] [rbp+10h] BYREF

  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, &v14) >= 0 && v14 )
  {
    v12 = a5;
    v13 = a6;
    v11 = a1;
    sub_1800E1A58(a1, a2, a3, a4, (__int64)&v11);
  }
  return 0LL;
}
