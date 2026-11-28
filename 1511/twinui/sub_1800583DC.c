/*
 * XREFs of sub_1800583DC @ 0x1800583DC
 * Callers:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_1804AB854 @ 0x1804AB854 (sub_1804AB854.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800583DC(unsigned int a1)
{
  HRESULT v2; // ebx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF
  IUnknown *ppunk; // [rsp+40h] [rbp+18h] BYREF

  ppunk = 0LL;
  sub_1800B27BC(&ppunk);
  v2 = SHGetThreadRef(&ppunk);
  if ( v2 >= 0 )
  {
    v4 = 0LL;
    sub_180008184(&v4);
    v2 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))ppunk->QueryInterface)(ppunk, &unk_1806B3F60, &v4);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, a1);
    sub_180008184(&v4);
  }
  sub_1800B27BC(&ppunk);
  return (unsigned int)v2;
}
