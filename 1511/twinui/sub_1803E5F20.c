/*
 * XREFs of sub_1803E5F20 @ 0x1803E5F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E5A34 @ 0x1803E5A34 (sub_1803E5A34.c)
 *     sub_1803E5AF0 @ 0x1803E5AF0 (sub_1803E5AF0.c)
 *     sub_1803E5BBC @ 0x1803E5BBC (sub_1803E5BBC.c)
 *     sub_1803E5EAC @ 0x1803E5EAC (sub_1803E5EAC.c)
 *     sub_1803E602C @ 0x1803E602C (sub_1803E602C.c)
 */

__int64 __fastcall sub_1803E5F20(__int64 a1, unsigned int a2, unsigned int a3, UINT32 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48), 1LL);
  *(_QWORD *)(a1 + 96) = sub_1803E5AF0(a1 - 8, a4);
  v8 = sub_1803E602C(a1 - 8, a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 162;
LABEL_9:
    sub_1800E45D0(
      (int)retaddr,
      v10,
      (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      v8);
    return v9;
  }
  v13 = a2;
  *(_QWORD *)(a1 + 56) = __PAIR64__(a3, a2);
  LOBYTE(v13) = 0;
  v8 = sub_1803E5A34(a1 - 8, &v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 166;
    goto LABEL_9;
  }
  if ( !sub_1803E5EAC(a1 - 8, (__int64)&v13) )
    return 0LL;
  v8 = sub_1803E5BBC(a1 - 8, 1, (char *)&v13, a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 169;
    goto LABEL_9;
  }
  return v9;
}
