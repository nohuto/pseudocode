/*
 * XREFs of sub_1802EA468 @ 0x1802EA468
 * Callers:
 *     sub_1802F2F5C @ 0x1802F2F5C (sub_1802F2F5C.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EBF14 @ 0x1802EBF14 (sub_1802EBF14.c)
 */

__int64 __fastcall sub_1802EA468(__int64 a1, unsigned int a2, int a3, int a4)
{
  int v4; // ebx
  __int64 v7; // r8
  bool v8; // zf
  __int64 v9; // rdi
  __int64 v10; // rbp
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a4;
  if ( a4 >= 0 && a3 == 1 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD *))(**(_QWORD **)(a1 + 40) + 104LL))(
           *(_QWORD *)(a1 + 40),
           a2,
           1LL,
           v12);
    if ( v4 >= 0 )
    {
      if ( !*(_BYTE *)(a1 + 84) )
      {
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BD8(RegHandle, &stru_180658B50, v12[0]);
        v8 = v12[0] == 0LL;
        *(_BYTE *)(a1 + 84) = 1;
        if ( v8 || *(_DWORD *)(a1 + 88) != 1 )
          v4 = sub_1802EBF14(a1, a2, v7);
      }
      if ( v4 >= 0 )
      {
        v9 = *(_QWORD *)(a1 + 48);
        if ( v9 )
        {
          v10 = v12[0];
          if ( *(_DWORD *)(a1 + 92) != -1 )
            v10 = *(unsigned int *)(a1 + 92);
          return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v9 + 48LL))(
                                 *(_QWORD *)(a1 + 48),
                                 v10);
        }
      }
    }
  }
  return (unsigned int)v4;
}
