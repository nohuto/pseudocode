/*
 * XREFs of sub_1803E5950 @ 0x1803E5950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E5A34 @ 0x1803E5A34 (sub_1803E5A34.c)
 *     sub_1803E5BBC @ 0x1803E5BBC (sub_1803E5BBC.c)
 */

__int64 __fastcall sub_1803E5950(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v6; // eax
  int v7; // edx
  __int64 v8; // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48), 3LL);
  HIDWORD(v11) = 0;
  LOBYTE(v11) = 0;
  v6 = sub_1803E5A34(a1 - 8, &v11);
  if ( v6 < 0 )
  {
    v7 = 195;
LABEL_5:
    sub_180145174((int)retaddr, v7, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp", v6);
    goto LABEL_6;
  }
  v6 = sub_1803E5BBC(a1 - 8, 3LL, &v11, a4);
  if ( v6 < 0 )
  {
    v7 = 197;
    goto LABEL_5;
  }
LABEL_6:
  v8 = *(_QWORD *)(a1 + 48);
  v11 = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, 0LL);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  return 0LL;
}
