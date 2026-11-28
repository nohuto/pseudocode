/*
 * XREFs of sub_180461450 @ 0x180461450
 * Callers:
 *     sub_1804860D0 @ 0x1804860D0 (sub_1804860D0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E3DF0 @ 0x1801E3DF0 (sub_1801E3DF0.c)
 *     sub_1804503BC @ 0x1804503BC (sub_1804503BC.c)
 *     sub_1804522E0 @ 0x1804522E0 (sub_1804522E0.c)
 *     sub_18046A0F0 @ 0x18046A0F0 (sub_18046A0F0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180461450(_QWORD *a1, __int64 a2, const ITEMIDLIST *a3, _BYTE *a4, void *ppv)
{
  _QWORD *v8; // r14
  __int64 v9; // rsi
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v15[3]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  v8 = ppv;
  *(_QWORD *)ppv = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( (int)sub_18046A0F0(a2, a1[81], &ppv) >= 0 && (_BYTE)ppv && (v9 = a1[83]) != 0 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD *))(*(_QWORD *)v9 + 136LL))(
            a1[83],
            &xmmword_1806B4A28,
            v8);
    if ( a4 )
      *a4 = 1;
  }
  else
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v10 = SHCreateItemFromIDList(a3, &stru_1805F5EB8, &ppv);
    if ( v10 >= 0 )
    {
      v11 = sub_1804522E0((__int64)v15, (__int64)ppv, 0LL);
      v10 = sub_1804503BC(a1 + 161, v12, v11, &v16);
      sub_1801E3DF0(v15);
      if ( v10 >= 0 )
      {
        v13 = a1[161] + 24 * v16;
        sub_180007414((_QWORD *)(v13 + 8));
        *v8 = *(_QWORD *)(v13 + 8);
        v10 = 0;
      }
    }
    sub_180008184((__int64 *)&ppv);
  }
  return (unsigned int)v10;
}
