/*
 * XREFs of sub_1801F1F00 @ 0x1801F1F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CBF94 @ 0x1800CBF94 (sub_1800CBF94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F1F00(__int64 *a1, unsigned int a2)
{
  __int64 *v2; // rdi
  IUnknown *v4; // rcx
  __int64 result; // rax
  __int64 v7; // rdi

  v2 = a1 + 22;
  v4 = (IUnknown *)a1[22];
  if ( v4 )
  {
    IUnknown_SetSite(v4, 0LL);
    sub_180008184(v2);
    result = sub_1800CBF94(a1 + 17);
    v7 = a1[23];
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, a2);
      return sub_180008184(a1 + 23);
    }
  }
  return result;
}
