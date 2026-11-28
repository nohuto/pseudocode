/*
 * XREFs of sub_1802C6FE0 @ 0x1802C6FE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180210AF8 @ 0x180210AF8 (sub_180210AF8.c)
 *     sub_1802C10DC @ 0x1802C10DC (sub_1802C10DC.c)
 */

__int64 __fastcall sub_1802C6FE0(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]

  sub_180210AF8(a1 + 56, (__int64)&v8);
  v6 = v9;
  if ( v9 >= 0 )
  {
    v6 = sub_1802C10DC(a1, v4, v5);
    if ( v6 >= 0 )
    {
      if ( !*(_QWORD *)(a1 + 80) )
      {
        v6 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 80) + 48LL))(*(_QWORD *)(a1 + 80), a2);
    }
  }
  if ( v8 )
  {
    if ( *(_DWORD *)v8 == 1 )
      *(_DWORD *)(v8 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v8 + 8));
  }
  return (unsigned int)v6;
}
