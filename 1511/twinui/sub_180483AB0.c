/*
 * XREFs of sub_180483AB0 @ 0x180483AB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180458DB0 @ 0x180458DB0 (sub_180458DB0.c)
 */

__int64 __fastcall sub_180483AB0(__int64 a1, _QWORD *a2, _DWORD *a3, _QWORD *a4)
{
  __int64 v6; // rax
  __int64 result; // rax

  *a4 = 0LL;
  v6 = *a2 - 0x43F510D6C13B3D3ALL;
  if ( *a2 == 0x43F510D6C13B3D3ALL )
    v6 = a2[1] - 0x3DB387D9DDB7DB98LL;
  if ( v6 )
    return sub_180458DB0(a1, a2, a3, a4);
  result = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))(a1 - 88))(a1 - 88, a3, a4);
  if ( (int)result < 0 )
    return sub_180458DB0(a1, a2, a3, a4);
  return result;
}
