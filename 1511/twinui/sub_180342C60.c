/*
 * XREFs of sub_180342C60 @ 0x180342C60
 * Callers:
 *     sub_180344068 @ 0x180344068 (sub_180344068.c)
 *     sub_180344A64 @ 0x180344A64 (sub_180344A64.c)
 *     sub_180346B0C @ 0x180346B0C (sub_180346B0C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180342C60(__int64 *a1, unsigned int a2, _DWORD *a3)
{
  __int64 v4; // rax
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h]
  __int64 v8; // [rsp+40h] [rbp-30h]
  int v9; // [rsp+48h] [rbp-28h]
  int v10; // [rsp+4Ch] [rbp-24h]
  int v11; // [rsp+50h] [rbp-20h]
  int v12; // [rsp+54h] [rbp-1Ch]
  int v13; // [rsp+58h] [rbp-18h]
  int v14; // [rsp+5Ch] [rbp-14h]
  __int64 v15; // [rsp+60h] [rbp-10h]

  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v13 = 0;
  v15 = 0LL;
  v11 = -1;
  v12 = -1;
  v4 = *a1;
  v10 = 1;
  v14 = 1;
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, int *, _QWORD, _QWORD))(v4 + 32))(
             a1,
             a2,
             0LL,
             &v6,
             0LL,
             0LL);
  if ( (int)result >= 0 )
    *a3 = v9;
  return result;
}
