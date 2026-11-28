/*
 * XREFs of sub_1802C4AA0 @ 0x1802C4AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180210AF8 @ 0x180210AF8 (sub_180210AF8.c)
 *     sub_1802C10DC @ 0x1802C10DC (sub_1802C10DC.c)
 */

__int64 __fastcall sub_1802C4AA0(__int64 a1, bool *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // ebx
  _QWORD *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+28h] [rbp-20h]
  char v13; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0;
  sub_180210AF8(a1 + 56, (__int64)&v11);
  v6 = v12;
  if ( v12 >= 0 )
  {
    v6 = sub_1802C10DC(a1, v4, v5);
    if ( v6 >= 0 )
    {
      v7 = (_QWORD *)(a1 + 80);
      if ( !*(_QWORD *)(a1 + 80) )
      {
        v6 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v7 + 64LL))(*v7, &v13);
        if ( v6 >= 0 )
        {
          if ( !v13 )
          {
            sub_180008184((__int64 *)(a1 + 80));
            v6 = sub_1802C10DC(a1, v8, v9);
          }
          if ( v6 >= 0 )
            *a2 = *v7 != 0LL;
        }
      }
    }
  }
  if ( v11 )
  {
    if ( *(_DWORD *)v11 == 1 )
      *(_DWORD *)(v11 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v11 + 8));
  }
  return (unsigned int)v6;
}
