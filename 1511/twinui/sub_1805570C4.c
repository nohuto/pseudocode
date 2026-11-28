/*
 * XREFs of sub_1805570C4 @ 0x1805570C4
 * Callers:
 *     sub_1804547EC @ 0x1804547EC (sub_1804547EC.c)
 *     sub_180557878 @ 0x180557878 (sub_180557878.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180556738 @ 0x180556738 (sub_180556738.c)
 *     sub_1805575D8 @ 0x1805575D8 (sub_1805575D8.c)
 */

__int64 __fastcall sub_1805570C4(__int64 (__fastcall ***a1)(_QWORD, const IID *, IUnknown **), void **a2)
{
  int v4; // esi
  IUnknown *v6; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( (unsigned int)sub_1805575D8(a1, &v6) || (v4 = (**a1)(a1, &stru_1805F5EB8, &v6), v4 >= 0) )
  {
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, void *, __int64 *))v6->__vftable[1].QueryInterface)(
           v6,
           0LL,
           &unk_1806A97B0,
           &unk_1806D65B0,
           &v7) >= 0 )
    {
      ((void (__fastcall *)(IUnknown *))v6->Release)(v6);
      v4 = (*(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v7 + 32LL))(v7, &v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( v4 >= 0 )
    {
      v4 = sub_180556738(v6, a2);
      if ( v4 < 0 )
        v4 = ((__int64 (__fastcall *)(IUnknown *, const IID *, void **))v6->QueryInterface)(v6, &stru_1805F5EB8, a2);
    }
    ((void (__fastcall *)(IUnknown *))v6->Release)(v6);
  }
  return (unsigned int)v4;
}
