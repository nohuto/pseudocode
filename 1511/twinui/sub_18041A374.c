/*
 * XREFs of sub_18041A374 @ 0x18041A374
 * Callers:
 *     sub_18040FF5C @ 0x18040FF5C (sub_18040FF5C.c)
 *     sub_18049F530 @ 0x18049F530 (sub_18049F530.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041A374(int (__fastcall ***a1)(_QWORD, _DWORD *, __int64 *))
{
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( a1 )
  {
    sub_180008184(&v3);
    if ( (**a1)(a1, &dword_18060B130, &v3) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
  }
  return sub_180008184(&v3);
}
