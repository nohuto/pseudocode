/*
 * XREFs of sub_1802EF820 @ 0x1802EF820
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ECEA8 @ 0x1802ECEA8 (sub_1802ECEA8.c)
 *     sub_1802EE02C @ 0x1802EE02C (sub_1802EE02C.c)
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_1802F0274 @ 0x1802F0274 (sub_1802F0274.c)
 *     sub_1802F1384 @ 0x1802F1384 (sub_1802F1384.c)
 */

__int64 __fastcall sub_1802EF820(__int64 a1, unsigned __int64 a2, int *a3)
{
  int v5; // ebx
  unsigned __int64 v7; // rbp
  int *v8; // r14
  int v9; // edi
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v13[7]; // [rsp+20h] [rbp-38h] BYREF
  int v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  v5 = 0;
  v13[0] = 0LL;
  if ( (int)sub_1802ECEA8((_QWORD *)(a1 + 48), v13) >= 0 && (v7 = 0LL, a2) )
  {
    v8 = a3;
    while ( v5 >= 0 )
    {
      v9 = *v8;
      v14 = *v8;
      if ( (int)sub_1802EE0D8((__int64 *)(a1 + 120), (__int64)&v14) >= 0 )
      {
        sub_1802EE02C(a1 + 128, v9);
        if ( *(_BYTE *)(a1 + 184) )
          sub_1802F0274(a1 + 192, v8);
        v10 = *(_QWORD *)(a1 + 40);
        if ( v10 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v10 + 136LL))(*(_QWORD *)(a1 + 40), (unsigned int)*v8);
        v15 = 0LL;
        sub_180008184(&v15);
        v5 = sub_1802F1384(a1 - 24, (unsigned int)*v8, &v15, 0LL);
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13[0] + 112LL))(v13[0], v15, 0LL);
        sub_180008184(&v15);
      }
      ++v7;
      v8 += 14;
      if ( v7 >= a2 )
      {
        if ( v5 < 0 )
          break;
        goto LABEL_15;
      }
    }
  }
  else
  {
LABEL_15:
    v11 = *(_QWORD *)(a1 + 40);
    if ( v11 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, int *))(*(_QWORD *)v11 + 48LL))(
             *(_QWORD *)(a1 + 40),
             a2,
             a3);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, int *))(**(_QWORD **)(a1 + 40) + 104LL))(
               *(_QWORD *)(a1 + 40),
               a2,
               a3);
    }
  }
  sub_180008184(v13);
  return (unsigned int)v5;
}
