/*
 * XREFs of sub_1802EA990 @ 0x1802EA990
 * Callers:
 *     sub_1802F2F5C @ 0x1802F2F5C (sub_1802F2F5C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802EBF14 @ 0x1802EBF14 (sub_1802EBF14.c)
 *     sub_1802EC118 @ 0x1802EC118 (sub_1802EC118.c)
 *     sub_1802EC494 @ 0x1802EC494 (sub_1802EC494.c)
 */

__int64 __fastcall sub_1802EA990(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rbx
  unsigned int v5; // r15d
  __int64 v6; // r12
  int v8; // ebp
  __int64 v9; // r8
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+38h] [rbp-20h]

  v4 = a4;
  v5 = a2;
  v6 = a3;
  v8 = 0;
  if ( !(unsigned __int8)sub_1802EC118(a1, a2) )
  {
    if ( *(_DWORD *)(a1 + 88) == 1 )
    {
      sub_1802EBF14(a1, v5, v9);
    }
    else if ( *(_BYTE *)(a1 + 84) )
    {
      v10 = *(_QWORD *)(a1 + 40);
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v10 + 56LL))(v10, v6, v4, &v13);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 40) + 48LL))(
               *(_QWORD *)(a1 + 40),
               v6,
               v4);
        if ( v8 >= 0 )
        {
          v11 = *(_QWORD *)(a1 + 48);
          if ( v11 && v14 )
            v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v11 + 40LL))(
                   *(_QWORD *)(a1 + 48),
                   v14,
                   v13);
          sub_1802EC494(a1, &v13);
          if ( v8 >= 0 )
            (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 64LL))(*(_QWORD *)(a1 + 40), v5);
        }
      }
      sub_1801E312C((__int64)&v13);
    }
  }
  return (unsigned int)v8;
}
