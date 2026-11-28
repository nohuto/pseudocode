/*
 * XREFs of sub_1801EAD20 @ 0x1801EAD20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EA664 @ 0x1801EA664 (sub_1801EA664.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 */

__int64 __fastcall sub_1801EAD20(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rsi
  int v4; // xmm6_4
  int v5; // eax
  int v6; // xmm1_4
  _DWORD v8[6]; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall *v9)(); // [rsp+38h] [rbp-28h]
  __int64 v10; // [rsp+40h] [rbp-20h]
  __int64 v11; // [rsp+80h] [rbp+20h] BYREF

  v1 = 0;
  v2 = a1 + 80;
  if ( !*(_QWORD *)(a1 + 80) )
  {
    v11 = a1 - 40;
    sub_1801EA664(a1 + 80, &v11);
    v11 = 0LL;
    sub_180008184(&v11);
    v1 = sub_1800D330C((_QWORD *)(a1 + 48), (__int64)&stru_18061F8B0, &v11);
    if ( v1 >= 0 )
      v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 280LL))(v11);
    sub_180008184(&v11);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 112LL))(*(_QWORD *)(a1 + 64), 1LL);
      if ( v1 >= 0 )
      {
        v4 = *(_DWORD *)(v2 + 16);
        sub_1801EBE40(v2);
        v5 = *(_DWORD *)(v2 + 20);
        v6 = *(_DWORD *)(v2 + 16);
        v8[5] = -1;
        v8[4] = v5;
        v9 = sub_1801EC070;
        v8[1] = v4;
        v8[2] = 0;
        v8[3] = v6;
        v8[0] = 40;
        v10 = v2;
        *(_QWORD *)v2 = CreateAction(v8);
      }
    }
  }
  return (unsigned int)v1;
}
