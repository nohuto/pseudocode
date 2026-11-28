/*
 * XREFs of sub_18030D560 @ 0x18030D560
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 */

__int64 __fastcall sub_18030D560(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int *v2; // r15
  bool v3; // zf
  __int64 v5; // r12
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rax
  int v10; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-38h] BYREF
  int v12; // [rsp+48h] [rbp-28h]
  int v13; // [rsp+4Ch] [rbp-24h]
  int v14; // [rsp+50h] [rbp-20h]
  int v15; // [rsp+54h] [rbp-1Ch]
  int v16; // [rsp+58h] [rbp-18h]
  int v17; // [rsp+5Ch] [rbp-14h]
  __int64 v18; // [rsp+60h] [rbp-10h]
  __int64 v19; // [rsp+A0h] [rbp+30h] BYREF

  v1 = 0LL;
  v2 = (unsigned int *)(a1 + 348);
  v3 = *(_DWORD *)(a1 + 348) == -1;
  v19 = 0LL;
  if ( !v3 )
  {
    v5 = a1 - 32;
    if ( sub_18030546C(a1 - 32) )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 24) + 352LL))(a1 - 24) )
      {
        v8 = sub_18030546C(v5);
        sub_1802EE768(v8 + 216, (__int64)v2, &v19);
        return v19;
      }
      v6 = *(_QWORD *)(a1 + 216);
      v14 = -1;
      v15 = -1;
      v13 = 1;
      v17 = 1;
      v10 = 0;
      v11[0] = 0LL;
      v11[1] = 0LL;
      v12 = 0;
      v16 = 0;
      v18 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v6 + 32LL))(
             v6,
             *v2,
             0LL,
             &v10,
             0LL,
             0LL) >= 0 )
      {
        v7 = sub_18030546C(v5);
        if ( (int)sub_18034A1A8(v7 + 192, v11, &v19) >= 0 )
          return v19;
      }
    }
  }
  return v1;
}
