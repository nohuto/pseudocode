/*
 * XREFs of sub_1805B4B30 @ 0x1805B4B30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B4B30(__int64 a1, unsigned int a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rdi
  __int64 result; // rax
  int v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h]
  __int64 v12; // [rsp+40h] [rbp-30h]
  int v13; // [rsp+48h] [rbp-28h]
  int v14; // [rsp+4Ch] [rbp-24h]
  int v15; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+54h] [rbp-1Ch]
  int v17; // [rsp+58h] [rbp-18h]
  int v18; // [rsp+5Ch] [rbp-14h]
  __int64 v19; // [rsp+60h] [rbp-10h]

  *a3 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 600LL))(*(_QWORD *)(a1 + 120));
  v8 = *(_QWORD *)(a1 + 120);
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v17 = 0;
  v19 = 0LL;
  v14 = 1;
  v18 = 1;
  v15 = -1;
  v16 = -1;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, __int64))(*(_QWORD *)v8 + 32LL))(
             v8,
             a2,
             0LL,
             &v10,
             0LL,
             a5);
  if ( (int)result >= 0 )
  {
    *a3 = v11;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 120) + 32LL))(
             *(_QWORD *)(a1 + 120),
             a2,
             1LL);
  }
  return result;
}
