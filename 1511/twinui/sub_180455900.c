/*
 * XREFs of sub_180455900 @ 0x180455900
 * Callers:
 *     sub_18047BA20 @ 0x18047BA20 (sub_18047BA20.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180455900(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // r10d
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 (__fastcall ***v12)(_QWORD, __int64, _QWORD *); // [rsp+60h] [rbp+30h] BYREF
  __int64 v13; // [rsp+70h] [rbp+40h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v6 = **(_DWORD **)(a1 + 320);
  if ( v6 )
  {
    if ( v6 != 1 )
    {
      v7 = -2147418113;
      goto LABEL_13;
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ****)(_QWORD, __int64, _QWORD *)))(**(_QWORD **)(a1 + 352)
                                                                                                 + 56LL))(
           *(_QWORD *)(a1 + 352),
           &v12);
    if ( v7 < 0 )
      goto LABEL_13;
    v14 = 0LL;
    v8 = *(_QWORD *)(a1 + 640);
    sub_180008184(&v14);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, (unsigned int)v12, &v14);
    if ( v7 >= 0 )
    {
      v9 = v14;
      sub_180008184(&v13);
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, &v13);
    }
    sub_180008184(&v14);
  }
  else
  {
    sub_180008184(&v13);
    v7 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(*(_QWORD *)(a1 + 320) + 32LL))(
           *(_QWORD *)(*(_QWORD *)(a1 + 320) + 32LL),
           &stru_180623108,
           &v13);
  }
  if ( v7 >= 0 )
  {
    v12 = 0LL;
    v10 = v13;
    sub_180008184((__int64 *)&v12);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, __int64, _QWORD *)))(*(_QWORD *)v10 + 64LL))(
           v10,
           &v12);
    if ( v7 >= 0 )
      v7 = (**v12)(v12, a2, a3);
    sub_180008184((__int64 *)&v12);
  }
LABEL_13:
  sub_180008184(&v13);
  return (unsigned int)v7;
}
