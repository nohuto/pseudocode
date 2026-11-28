/*
 * XREFs of sub_1805478A4 @ 0x1805478A4
 * Callers:
 *     sub_1801E940C @ 0x1801E940C (sub_1801E940C.c)
 *     sub_1802128FC @ 0x1802128FC (sub_1802128FC.c)
 *     sub_180214BFC @ 0x180214BFC (sub_180214BFC.c)
 *     sub_18056167C @ 0x18056167C (sub_18056167C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805478A4(__int64 a1, void *a2, _QWORD *a3)
{
  HRESULT v5; // esi
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  void *v8; // [rsp+68h] [rbp+10h] BYREF

  v8 = a2;
  *a3 = 0LL;
  v7 = xmmword_1806A9840;
  v5 = AssocCreate((CLSID *)&v7, &stru_1806214D8, &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(
           v8,
           0LL,
           a1,
           0LL,
           0LL);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(void *, void *, _QWORD *))v8)(v8, &unk_1806A7580, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
