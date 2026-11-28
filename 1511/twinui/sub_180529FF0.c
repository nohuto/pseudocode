/*
 * XREFs of sub_180529FF0 @ 0x180529FF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DE6CC @ 0x1801DE6CC (sub_1801DE6CC.c)
 *     sub_180529EA8 @ 0x180529EA8 (sub_180529EA8.c)
 *     sub_18052A270 @ 0x18052A270 (sub_18052A270.c)
 */

__int64 __fastcall sub_180529FF0(__int64 a1, __int64 a2, __int64 a3, volatile signed __int32 *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  _QWORD *v13; // rcx
  __int64 v14; // rdi
  int v15; // eax
  int v17; // eax
  __int64 v18; // [rsp+20h] [rbp-30h] BYREF
  volatile signed __int32 *v19; // [rsp+28h] [rbp-28h] BYREF
  int v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  volatile signed __int32 *v22[2]; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+38h]

  if ( *(_QWORD *)(a1 + 56) )
  {
    sub_1801DE6CC(a1, (unsigned __int64)a4);
    v19 = 0LL;
    v9 = *(_QWORD *)(a1 + 48);
    sub_1800FC0EC(&v19);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, volatile signed __int32 **))(*(_QWORD *)v9 + 88LL))(v9, a3, &v19);
    v8 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        52,
        (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
        v10);
LABEL_15:
      sub_1800FC0EC(&v19);
      return v8;
    }
    v22[0] = v19;
    v21 = a2;
    sub_180007414(v22);
    v11 = *(_QWORD *)(a1 + 72);
    v22[1] = a4;
    if ( v11 == *(_QWORD *)(a1 + 88) && (v12 = sub_18052A270(a1 + 64, v11 + 1), v12 < 0) )
    {
      sub_180145174(
        (int)retaddr,
        56,
        (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
        v12);
    }
    else
    {
      ++*(_QWORD *)(a1 + 72);
      v13 = (_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * (3LL * *(_QWORD *)(a1 + 72) - 3));
      if ( v13 )
        sub_180529EA8(v13, &v21);
    }
    sub_1800FC0EC(v22);
    v18 = 0LL;
    v20 = 0;
    v14 = *(_QWORD *)(a1 + 56);
    sub_180008184(&v18);
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, a2, &v18) >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 192LL))(v18, &v20);
      if ( v15 >= 0 )
      {
        if ( v20 )
        {
          v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, volatile signed __int32 *))(**(_QWORD **)(a1 + 40) + 176LL))(
                  *(_QWORD *)(a1 + 40),
                  v18,
                  v19);
          v8 = v17;
          if ( v17 < 0 )
          {
            sub_1800E45D0(
              (int)retaddr,
              63,
              (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
              v17);
            goto LABEL_14;
          }
        }
      }
      else
      {
        sub_180145174(
          (int)retaddr,
          61,
          (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
          v15);
      }
    }
    v8 = 0;
LABEL_14:
    sub_180008184(&v18);
    goto LABEL_15;
  }
  v8 = -2147019873;
  sub_1800E45D0(
    (int)retaddr,
    47,
    (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
    -2147019873);
  return v8;
}
