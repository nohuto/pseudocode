/*
 * XREFs of sub_1800DCF04 @ 0x1800DCF04
 * Callers:
 *     sub_1800110E0 @ 0x1800110E0 (sub_1800110E0.c)
 *     sub_1800DE5C0 @ 0x1800DE5C0 (sub_1800DE5C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800DAD18 @ 0x1800DAD18 (sub_1800DAD18.c)
 *     sub_1800DB1CC @ 0x1800DB1CC (sub_1800DB1CC.c)
 *     sub_1800DB3D8 @ 0x1800DB3D8 (sub_1800DB3D8.c)
 *     sub_1800DB424 @ 0x1800DB424 (sub_1800DB424.c)
 *     sub_1800DCE90 @ 0x1800DCE90 (sub_1800DCE90.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800DCF04(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  HWND v6; // rcx
  int v7; // eax
  __int64 *v8; // rax
  HWND v9; // rax
  __int64 v11; // rdx
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v16; // [rsp+68h] [rbp+28h] BYREF
  int (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+70h] [rbp+30h] BYREF

  pv = 0LL;
  v13 = -1LL;
  v14 = -1LL;
  v4 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), LPVOID *))(*a2)[14])(a2, &pv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v16 = 0LL;
    sub_1800DB3D8(&v16);
    v7 = sub_1800DCE90(v6, (__int64)a2, &v16);
    v5 = v7;
    if ( v7 < 0 )
    {
      v11 = 1296LL;
    }
    else
    {
      v17 = a2;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*a2)[1])(a2);
      v8 = sub_1800DAD18((__int64 **)(a1 + 208), (__int64 *)&v17);
      sub_1800DB424(v8, v16);
      sub_180008184((__int64 *)&v17);
      v9 = (HWND)sub_1800C00A0(a2);
      if ( !v9
        || !(unsigned __int8)sub_1800DB1CC(v9)
        || (v7 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64))(**(_QWORD **)(a1 + 152) + 32LL))(
                   *(_QWORD *)(a1 + 152),
                   pv,
                   v16),
            v5 = v7,
            v7 >= 0) )
      {
        v5 = 0;
LABEL_7:
        sub_1800DB3D8(&v16);
        goto LABEL_8;
      }
      v11 = 1310LL;
    }
    sub_1800E45D0(retaddr, v11, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v7);
    goto LABEL_7;
  }
  sub_1800E45D0(retaddr, 1290LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v4);
LABEL_8:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v13 = 0LL;
  v14 = 0LL;
  return v5;
}
