/*
 * XREFs of sub_1800F8744 @ 0x1800F8744
 * Callers:
 *     sub_1800F7A10 @ 0x1800F7A10 (sub_1800F7A10.c)
 *     sub_1800F82D0 @ 0x1800F82D0 (sub_1800F82D0.c)
 *     sub_1800F8C20 @ 0x1800F8C20 (sub_1800F8C20.c)
 *     sub_1802CED58 @ 0x1802CED58 (sub_1802CED58.c)
 *     sub_180371050 @ 0x180371050 (sub_180371050.c)
 *     sub_18038662C @ 0x18038662C (sub_18038662C.c)
 *     sub_180386924 @ 0x180386924 (sub_180386924.c)
 *     sub_1803871A8 @ 0x1803871A8 (sub_1803871A8.c)
 *     sub_180387394 @ 0x180387394 (sub_180387394.c)
 *     sub_1803970B4 @ 0x1803970B4 (sub_1803970B4.c)
 *     sub_18051C844 @ 0x18051C844 (sub_18051C844.c)
 *     sub_18051DFA8 @ 0x18051DFA8 (sub_18051DFA8.c)
 *     sub_18051E5BC @ 0x18051E5BC (sub_18051E5BC.c)
 *     sub_18054BA88 @ 0x18054BA88 (sub_18054BA88.c)
 *     sub_18058B398 @ 0x18058B398 (sub_18058B398.c)
 *     sub_1805A03F0 @ 0x1805A03F0 (sub_1805A03F0.c)
 *     sub_1805A0790 @ 0x1805A0790 (sub_1805A0790.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F8744(__int64 *a1, __int128 *a2, ULONG a3, ULONG *a4)
{
  __int128 v4; // xmm0
  __int64 v7; // rdi
  HRESULT v8; // ebx
  VARTYPE vt; // ax
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  int v12; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-28h] BYREF

  v4 = *a2;
  *a4 = 0;
  v7 = *a1;
  v11 = v4;
  propvarIn.vt = 0;
  v12 = *((_DWORD *)a2 + 4);
  v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v7 + 40LL))(v7, &v11, &propvarIn);
  vt = propvarIn.vt;
  if ( v8 >= 0 )
  {
    if ( !propvarIn.vt )
      v8 = -2147023728;
    if ( v8 >= 0 )
    {
      *a4 = 0;
      if ( vt )
        v8 = PropVariantToUInt32(&propvarIn, a4);
      else
        v8 = -2147023728;
    }
  }
  PropVariantClear(&propvarIn);
  if ( v8 == -2147023728 )
  {
    *a4 = a3;
    return 0;
  }
  return (unsigned int)v8;
}
