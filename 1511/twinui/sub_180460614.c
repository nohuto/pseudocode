/*
 * XREFs of sub_180460614 @ 0x180460614
 * Callers:
 *     sub_180457790 @ 0x180457790 (sub_180457790.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180456678 @ 0x180456678 (sub_180456678.c)
 *     sub_1804607F8 @ 0x1804607F8 (sub_1804607F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180460614(__int64 a1, const ITEMIDLIST *a2)
{
  HRESULT v4; // r15d
  _QWORD *v5; // r12
  __int64 v6; // rdi
  char v7; // cl
  void *ppv; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = SHCreateItemFromIDList(a2, &stru_1805F5EB8, &ppv);
  if ( v4 >= 0 )
  {
    v5 = (_QWORD *)(a1 + 648);
    v10 = *(_QWORD *)(a1 + 648);
    sub_180007414(&v10);
    sub_180006C98((__int64 *)(a1 + 648), (__int64 *)&ppv);
    v4 = sub_1804607F8(a1, ppv);
    if ( v4 < 0 )
      goto LABEL_9;
    v4 = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)(a1 + 752) + 24LL))(*(_QWORD *)(a1 + 752), ppv);
    if ( v4 < 0 )
      goto LABEL_9;
    v6 = *(_QWORD *)(a1 + 248);
    if ( v6 && ((unsigned __int8)sub_180456678(*(_DWORD *)(*(_QWORD *)(a1 + 376) + 12LL)) || (v7 & 0x10) != 0) )
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
    if ( v4 < 0 )
    {
LABEL_9:
      sub_180006C98((__int64 *)(a1 + 648), &v10);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 736) + 32LL))(*(_QWORD *)(a1 + 736), *v5);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 752) + 24LL))(*(_QWORD *)(a1 + 752), *v5);
    }
    sub_180008184(&v10);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 736) + 40LL))(*(_QWORD *)(a1 + 736), a1 + 1212);
  }
  if ( !*(_BYTE *)(a1 + 388) )
    sub_180008184((__int64 *)(a1 + 352));
  *(_BYTE *)(a1 + 384) = v4 >= 0;
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
