/*
 * XREFs of sub_1803F0544 @ 0x1803F0544
 * Callers:
 *     sub_1803EFFB0 @ 0x1803EFFB0 (sub_1803EFFB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800C7244 @ 0x1800C7244 (sub_1800C7244.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EFEB0 @ 0x1803EFEB0 (sub_1803EFEB0.c)
 *     sub_1803F0130 @ 0x1803F0130 (sub_1803F0130.c)
 *     sub_1803F8810 @ 0x1803F8810 (sub_1803F8810.c)
 */

__int64 __fastcall sub_1803F0544(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 *a3)
{
  _QWORD *v6; // rax
  unsigned int v7; // esi
  int v8; // eax
  __int64 v9; // rdi
  int v10; // edx
  int v11; // r9d
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rax
  char v16; // r15
  __int64 (__fastcall *v17)(__int64 *, _QWORD *, _DWORD *); // rbx
  int v18; // eax
  int v19; // eax
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v24[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v26[3]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v27[40]; // [rsp+70h] [rbp-90h] BYREF
  _UNKNOWN *retaddr; // [rsp+1F8h] [rbp+F8h]

  v6 = sub_18010F8F8();
  sub_1800C7244((__int64)v27, v6[1], (__int64)"ExternalDragHandoff");
  v27[0] = off_180682E98;
  sub_1803F0130((__int64)v27);
  if ( *(_QWORD *)(a1 + 56) )
  {
    v23 = 0LL;
    sub_180008184(&v23);
    v8 = (**a2)(a2, &unk_1805FE4A8, &v23);
    v7 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0((int)retaddr, 216, (int)"shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp", v8);
LABEL_21:
      sub_180008184(&v23);
      goto LABEL_22;
    }
    v22 = 0LL;
    v9 = *(_QWORD *)(a1 + 32);
    if ( !v9 )
    {
      v7 = -2147019873;
      v10 = 222;
      v11 = -2147019873;
LABEL_9:
      sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp", v11);
LABEL_20:
      sub_180008184(&v22);
      goto LABEL_21;
    }
    sub_180008184(&v22);
    v12 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, dword_1805F6F78, &v22);
    v7 = v12;
    if ( v12 < 0 )
    {
      v11 = v12;
      v10 = 223;
      goto LABEL_9;
    }
    v21 = 0LL;
    sub_180008184(&v21);
    v14 = sub_1803F8810(v22, v13, &v21);
    v7 = v14;
    if ( v14 >= 0 )
    {
      v15 = *a3;
      v16 = 1;
      v26[0] = 0LL;
      v26[1] = 0LL;
      v24[0] = 0;
      v17 = *(__int64 (__fastcall **)(__int64 *, _QWORD *, _DWORD *))(v15 + 24);
      v24[1] = 0;
      v18 = v17(a3, v26, v24);
      v7 = v18;
      if ( v18 >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 24LL))(v23, &v25);
        v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *, _DWORD *, __int64))(**(_QWORD **)(a1 + 56) + 40LL))(
                *(_QWORD *)(a1 + 56),
                v25,
                v26,
                v24,
                v21);
        v7 = v19;
        if ( v19 >= 0 )
        {
          v16 = 0;
          (*(void (__fastcall **)(__int64 *))(*a3 + 32))(a3);
          sub_1800C719C((__int64)v27);
          v7 = 0;
        }
        else
        {
          sub_1800E45D0((int)retaddr, 237, (int)"shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp", v19);
        }
        sub_180008184(&v25);
        if ( !v16 )
          goto LABEL_19;
      }
      else
      {
        sub_1800E45D0((int)retaddr, 234, (int)"shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp", v18);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 32LL))(v21);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 226, (int)"shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp", v14);
    }
LABEL_19:
    sub_180008184(&v21);
    goto LABEL_20;
  }
  v7 = -2147019873;
  sub_1800E45D0((int)retaddr, 213, (int)"shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp", -2147019873);
LABEL_22:
  sub_1803EFEB0(v27);
  return v7;
}
