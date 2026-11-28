/*
 * XREFs of sub_1800FB4A8 @ 0x1800FB4A8
 * Callers:
 *     sub_1800FB624 @ 0x1800FB624 (sub_1800FB624.c)
 *     sub_1803EA5D0 @ 0x1803EA5D0 (sub_1803EA5D0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18009EDC0 @ 0x18009EDC0 (sub_18009EDC0.c)
 *     sub_1800BE540 @ 0x1800BE540 (sub_1800BE540.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FB414 @ 0x1800FB414 (sub_1800FB414.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_1800FC3DC @ 0x1800FC3DC (sub_1800FC3DC.c)
 *     sub_1800FC530 @ 0x1800FC530 (sub_1800FC530.c)
 *     sub_1800FCD80 @ 0x1800FCD80 (sub_1800FCD80.c)
 *     sub_180140CD0 @ 0x180140CD0 (sub_180140CD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FB4A8(RTL_SRWLOCK *a1, volatile signed __int32 *a2, int a3, char a4)
{
  PVOID Ptr; // rbx
  __int64 (__fastcall *v8)(PVOID, volatile signed __int32 *, void *, __int64 *); // rdi
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, volatile signed __int32 **); // rdi
  int v15; // eax
  __int64 v16; // rax
  int v18; // edx
  volatile signed __int32 *v19[2]; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v21; // [rsp+60h] [rbp+30h] BYREF
  __int64 v22; // [rsp+68h] [rbp+38h] BYREF
  int v23; // [rsp+70h] [rbp+40h] BYREF

  v23 = a3;
  Ptr = a1[19].Ptr;
  v22 = 0LL;
  sub_180008184(&v22);
  v8 = *(__int64 (__fastcall **)(PVOID, volatile signed __int32 *, void *, __int64 *))(*(_QWORD *)Ptr + 24LL);
  if ( (char *)v8 == (char *)sub_1800FCD80 )
    v9 = sub_1800FCD80(Ptr, a2, &unk_1805F7AE8, &v22);
  else
    v9 = v8(Ptr, a2, &unk_1805F7AE8, &v22);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0((int)retaddr, 78, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp", v9);
    goto LABEL_9;
  }
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 48LL))(v22);
  sub_1800FC3DC(v11, &v23);
  sub_1800FB414(v12, v22);
  v19[0] = 0LL;
  v13 = (__int64)a1[20].Ptr;
  sub_1800FC0EC(v19);
  v14 = *(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v13 + 48LL);
  if ( (char *)v14 == (char *)sub_1800BE540 )
    v15 = sub_1800BE540(v13, v19);
  else
    v15 = v14(v13, v19);
  v10 = v15;
  if ( v15 < 0 )
  {
    v18 = 84;
LABEL_15:
    sub_1800E45D0((int)retaddr, v18, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp", v10);
    goto LABEL_8;
  }
  LOBYTE(v21) = (unsigned int)sub_1800C113C(v19[0], a2) != 0;
  v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 56LL))(v22);
  sub_1800FC530(v16, &v21);
  v21 = v22;
  sub_180007414(&v21);
  v10 = sub_18009EDC0(a1, &v21, a4 != 0 ? 2 : 0);
  sub_180140CD0(&v21);
  if ( v10 < 0 )
  {
    v18 = 87;
    goto LABEL_15;
  }
LABEL_8:
  sub_1800FC0EC(v19);
LABEL_9:
  sub_180008184(&v22);
  return (unsigned int)v10;
}
