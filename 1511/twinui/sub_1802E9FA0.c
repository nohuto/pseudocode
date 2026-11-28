/*
 * XREFs of sub_1802E9FA0 @ 0x1802E9FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 */

__int64 __fastcall sub_1802E9FA0(__int64 *a1, _QWORD *a2)
{
  unsigned __int64 v2; // r14
  HRESULT i; // esi
  __int64 v6; // rax
  unsigned __int64 v7; // r15
  __int64 v8; // rdi
  __int64 v9; // rax
  _QWORD v11[4]; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+48h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+50h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  ppv = 0LL;
  i = CoCreateInstance(&stru_1806A6C08, 0LL, 3u, &stru_1805EEB80, &ppv);
  if ( i >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1[5] + 80LL))(a1[5]);
    v7 = v6;
    if ( v6 )
    {
      v8 = a1[5];
      memset(v11, 0, sizeof(v11));
      for ( i = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v8 + 56LL))(v8, 0LL, v6, v11);
            i >= 0;
            ++v2 )
      {
        if ( v2 >= v7 )
          break;
        v9 = *a1;
        v13 = 0LL;
        i = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *, _QWORD))(v9 + 40))(
              a1,
              *(unsigned int *)(v11[0] + 4 * v2),
              &v13,
              0LL);
        if ( i >= 0 )
          i = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v13);
        sub_180008184(&v13);
      }
      sub_1801E312C((__int64)v11);
    }
    if ( i >= 0 )
      i = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv)(ppv, &stru_18061F928, a2);
  }
  sub_18012B434((volatile signed __int32 **)&ppv);
  return (unsigned int)i;
}
