/*
 * XREFs of sub_18047D0A0 @ 0x18047D0A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall sub_18047D0A0(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  BOOL v3; // esi
  __int64 v4; // rdi
  __int64 v6; // [rsp+28h] [rbp-18h] BYREF
  __int64 v7; // [rsp+30h] [rbp-10h]
  __int64 v8; // [rsp+38h] [rbp-8h]
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF

  v3 = 0;
  if ( *(_BYTE *)(a1 + 1512) )
  {
    v3 = 1;
    v9 = 0LL;
    sub_180008184(&v9);
    if ( (**a2)(a2, &stru_180612478, &v9) >= 0 )
    {
      v6 = 0LL;
      v7 = 0LL;
      v8 = 0LL;
      v4 = v9;
      sub_1800C57DC((__int64)&v6);
      v7 = -1LL;
      v8 = -1LL;
      v3 = (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v4 + 136LL))(
             v4,
             &stru_1805F66C0,
             &v6) < 0;
      sub_1800C57DC((__int64)&v6);
    }
    sub_180008184(&v9);
  }
  return v3;
}
