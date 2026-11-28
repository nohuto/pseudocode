/*
 * XREFs of sub_1800D9C60 @ 0x1800D9C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800D96C4 @ 0x1800D96C4 (sub_1800D96C4.c)
 *     sub_1800D977C @ 0x1800D977C (sub_1800D977C.c)
 *     sub_1800D982C @ 0x1800D982C (sub_1800D982C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048BFC4 @ 0x18048BFC4 (sub_18048BFC4.c)
 *     sub_18048C064 @ 0x18048C064 (sub_18048C064.c)
 *     sub_18048C104 @ 0x18048C104 (sub_18048C104.c)
 */

__int64 __fastcall sub_1800D9C60(__int64 a1, __int64 a2)
{
  int v4; // ebx

  sub_1800CE5C0((__int64 *)(a1 + 120), a2);
  v4 = sub_1800D977C(a1 - 32, a2);
  if ( v4 < 0
    || (v4 = sub_1800D96C4(a1 - 32, a2), v4 < 0)
    || (v4 = sub_1800D982C(a1 - 32, a2), v4 < 0)
    || (sub_180008184((__int64 *)(a1 + 128)),
        v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
               a2,
               &stru_1805F0340,
               &stru_1805F0350,
               a1 + 128),
        v4 < 0) )
  {
    if ( *(_DWORD *)(a1 + 152) )
      sub_18048C064(a1 - 32, a2);
    if ( *(_DWORD *)(a1 + 156) )
      sub_18048BFC4(a1 - 32, a2);
    if ( *(_DWORD *)(a1 + 160) )
      sub_18048C104(a1 - 32);
    sub_180008184((__int64 *)(a1 + 128));
    sub_1800CA7D0((__int64 *)(a1 + 136));
  }
  return (unsigned int)v4;
}
