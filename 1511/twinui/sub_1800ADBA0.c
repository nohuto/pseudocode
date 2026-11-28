/*
 * XREFs of sub_1800ADBA0 @ 0x1800ADBA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800468F4 @ 0x1800468F4 (sub_1800468F4.c)
 *     sub_1800AA6E0 @ 0x1800AA6E0 (sub_1800AA6E0.c)
 *     sub_1800AB600 @ 0x1800AB600 (sub_1800AB600.c)
 *     sub_1800AF0DC @ 0x1800AF0DC (sub_1800AF0DC.c)
 *     sub_1800AF1CC @ 0x1800AF1CC (sub_1800AF1CC.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_1800D13FC @ 0x1800D13FC (sub_1800D13FC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140F18 @ 0x180140F18 (sub_180140F18.c)
 *     sub_180140FC4 @ 0x180140FC4 (sub_180140FC4.c)
 *     sub_180143418 @ 0x180143418 (sub_180143418.c)
 *     sub_1801434B8 @ 0x1801434B8 (sub_1801434B8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800ADBA0(__int64 a1, IUnknown *a2)
{
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r12
  int v8; // eax
  __int64 (__fastcall *v9)(__int64, IUnknown *); // rdi
  int v10; // eax
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *v18; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v19[40]; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+1D8h] [rbp+D8h]

  v18 = a2;
  v4 = sub_1800AF43C();
  sub_1800AF1CC(v19, *(_QWORD *)(v4 + 8), "SubscribeToServices");
  v19[0] = off_180617A70;
  sub_180140F18(v19);
  v15 = 0LL;
  sub_180008184(&v15);
  v5 = ((__int64 (__fastcall *)(IUnknown *, const GUID *, const IID *, __int64 *))a2->__vftable[1].QueryInterface)(
         a2,
         &stru_1805F4880,
         &stru_1805F4890,
         &v15);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 405LL;
LABEL_19:
    sub_1800E45D0(retaddr, v12, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v5);
    goto LABEL_13;
  }
  if ( a1 == 48 )
    v7 = 0LL;
  else
    v7 = a1 - 16;
  v5 = (*(__int64 (__fastcall **)(__int64, void *, __int64, __int64, __int64))(*(_QWORD *)v15 + 24LL))(
         v15,
         &unk_180608950,
         1LL,
         v7,
         a1 + 68);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 408LL;
    goto LABEL_19;
  }
  v17 = *(_QWORD *)(a1 + 176);
  sub_1800D13FC(a1 + 56);
  v5 = sub_180143418(a1 + 56, &v18, &v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 410LL;
    goto LABEL_19;
  }
  v5 = sub_1800AA6E0(*(_QWORD *)(a1 + 56), a1 - 48);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 411LL;
    goto LABEL_19;
  }
  v16 = 0LL;
  v8 = sub_1801434B8(a1 + 176, &v16);
  v6 = v8;
  if ( v8 < 0 )
  {
    v13 = (unsigned int)v8;
    v14 = 413LL;
LABEL_23:
    sub_1800E45D0(retaddr, v14, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v13);
    goto LABEL_12;
  }
  v9 = *(__int64 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v16 + 24LL);
  if ( v9 == sub_1800AB600 )
    v10 = sub_1800AB600(v16, a2);
  else
    v10 = v9(v16, a2);
  v6 = v10;
  if ( v10 < 0 )
  {
    v13 = (unsigned int)v10;
    v14 = 414LL;
    goto LABEL_23;
  }
  sub_1800AF0DC(v19);
  v6 = 0;
LABEL_12:
  sub_1800468F4(&v16);
LABEL_13:
  sub_180008184(&v15);
  sub_180140FC4(v19);
  return v6;
}
