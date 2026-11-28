/*
 * XREFs of sub_180556F90 @ 0x180556F90
 * Callers:
 *     sub_1804547EC @ 0x1804547EC (sub_1804547EC.c)
 *     sub_1805573CC @ 0x1805573CC (sub_1805573CC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180556F90(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, IUnknown **),
        __int64 a2,
        IUnknown **a3)
{
  int v4; // esi
  int v5; // ebp
  IUnknown *ppunk; // [rsp+60h] [rbp+8h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+18h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  v4 = (**a1)(a1, &stru_1805F5EB8, &ppunk);
  if ( v4 >= 0 )
  {
    v4 = -2147467259;
    v5 = 1;
    while ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, void *, __int64 *))ppunk->__vftable[1].QueryInterface)(
              ppunk,
              0LL,
              &unk_1806A97B0,
              &unk_1806CA580,
              &v9) < 0 )
    {
      if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->__vftable[1].AddRef)(ppunk, &punk) < 0 )
      {
        v5 = 0;
      }
      else
      {
        IUnknown_Set(&ppunk, punk);
        ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
      }
      if ( !v5 )
        goto LABEL_10;
    }
    v4 = 0;
    IUnknown_Set(a3, ppunk);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
LABEL_10:
    ((void (__fastcall *)(IUnknown *))ppunk->Release)(ppunk);
  }
  return (unsigned int)v4;
}
