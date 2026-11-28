/*
 * XREFs of sub_1802F5EA0 @ 0x1802F5EA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ECEFC @ 0x1802ECEFC (sub_1802ECEFC.c)
 */

__int64 __fastcall sub_1802F5EA0(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  if ( *(_DWORD *)(a1 + 40) == GetCurrentThreadId() )
  {
    v6 = 0LL;
    if ( *(_QWORD *)(a1 + 32) )
    {
      sub_180008184(&v6);
      if ( (int)sub_1802ECEFC(*(_QWORD *)(a1 + 32), dword_1806B7718, &v6) >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, a2);
    }
    sub_180008184(&v6);
  }
  return v4;
}
