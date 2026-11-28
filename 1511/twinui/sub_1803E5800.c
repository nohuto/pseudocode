/*
 * XREFs of sub_1803E5800 @ 0x1803E5800
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E5A34 @ 0x1803E5A34 (sub_1803E5A34.c)
 *     sub_1803E5BBC @ 0x1803E5BBC (sub_1803E5BBC.c)
 *     sub_1803E5EAC @ 0x1803E5EAC (sub_1803E5EAC.c)
 */

__int64 __fastcall sub_1803E5800(__int64 a1, int a2, int a3, unsigned int a4)
{
  __int64 v8; // r14
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  char v14; // [rsp+40h] [rbp+8h] BYREF
  int v15; // [rsp+44h] [rbp+Ch]

  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48), 2LL);
  *(_DWORD *)(a1 + 56) += a2;
  *(_DWORD *)(a1 + 60) += a3;
  v8 = a1 - 8;
  v15 = 0;
  v14 = 0;
  v9 = sub_1803E5A34(v8, &v14);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 182;
LABEL_7:
    sub_1800E45D0(
      (int)retaddr,
      v11,
      (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      v9);
    return v10;
  }
  if ( !(unsigned __int8)sub_1803E5EAC(v8, &v14) )
    return 0LL;
  v9 = sub_1803E5BBC(v8, 2LL, &v14, a4);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 184;
    goto LABEL_7;
  }
  return v10;
}
