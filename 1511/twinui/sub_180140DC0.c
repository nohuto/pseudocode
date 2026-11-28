/*
 * XREFs of sub_180140DC0 @ 0x180140DC0
 * Callers:
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 *     sub_180171E08 @ 0x180171E08 (sub_180171E08.c)
 *     sub_180171E5C @ 0x180171E5C (sub_180171E5C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180140DC0(volatile signed __int64 **a1)
{
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  if ( *a1 )
  {
    v3 = 0LL;
    sub_180008184(&v3);
    (**(void (__fastcall ***)(volatile signed __int64 *, _DWORD *, __int64 *))*a1)(*a1, &dword_18060B130, &v3);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
    sub_180008184(&v3);
  }
  return sub_18010C694(a1);
}
