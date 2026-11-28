/*
 * XREFs of sub_180228DD4 @ 0x180228DD4
 * Callers:
 *     sub_1802285F8 @ 0x1802285F8 (sub_1802285F8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180225AF0 @ 0x180225AF0 (sub_180225AF0.c)
 *     sub_180228E88 @ 0x180228E88 (sub_180228E88.c)
 */

__int64 __fastcall sub_180228DD4(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  IUnknown *v8; // [rsp+20h] [rbp-10h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, const IID *, _QWORD *); // [rsp+60h] [rbp+30h] BYREF
  IUnknown *v10; // [rsp+68h] [rbp+38h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  sub_180008184((__int64 *)&v10);
  v6 = sub_180228E88(a1, a2, &v10);
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    v8 = v10;
    sub_180008184((__int64 *)&v9);
    v6 = sub_180225AF0(&v9, &v8);
    if ( v6 >= 0 )
      v6 = (**v9)(v9, &stru_18061F480, a3);
    sub_180008184((__int64 *)&v9);
  }
  sub_180008184((__int64 *)&v10);
  return (unsigned int)v6;
}
