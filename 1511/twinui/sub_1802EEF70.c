/*
 * XREFs of sub_1802EEF70 @ 0x1802EEF70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_1802F02D0 @ 0x1802F02D0 (sub_1802F02D0.c)
 *     sub_1802F116C @ 0x1802F116C (sub_1802F116C.c)
 */

__int64 __fastcall sub_1802EEF70(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  char *v5; // rbx
  __int64 v6; // r14
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+38h] [rbp-10h]

  pv = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v4 = sub_1802F116C(a1, a2, a3, &pv);
  if ( v4 >= 0 )
  {
    sub_1802F02D0(a1 + 40);
    if ( v9 )
    {
      v5 = (char *)pv;
      v6 = v9;
      do
      {
        sub_1802EDD78((__int64 *)(a1 + 40), (__int64)v5);
        v5 += 56;
        --v6;
      }
      while ( v6 );
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID))(**(_QWORD **)(a1 + 16) + 56LL))(
           *(_QWORD *)(a1 + 16),
           v9,
           pv);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v4;
}
