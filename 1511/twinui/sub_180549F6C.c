/*
 * XREFs of sub_180549F6C @ 0x180549F6C
 * Callers:
 *     sub_180206854 @ 0x180206854 (sub_180206854.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180549F6C(__int64 a1, __int64 a2, __int64 a3, IUnknown **a4)
{
  HRESULT v6; // esi
  LPVOID v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]
  IUnknown *punk; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = CoCreateInstance(&stru_1806A6298, 0LL, 1u, &stru_1806B5C50, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, a1, 1LL);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, void *, IUnknown **))(*(_QWORD *)v8 + 24LL))(v8, &unk_1806B5C30, &punk);
      if ( v6 >= 0 )
      {
        v6 = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->__vftable[1].QueryInterface)(punk, v9);
        if ( v6 >= 0 )
          IUnknown_Set(a4, punk);
        ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
