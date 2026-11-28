/*
 * XREFs of sub_180384D10 @ 0x180384D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180386024 @ 0x180386024 (sub_180386024.c)
 */

__int64 __fastcall sub_180384D10(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  int v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  sub_180386024();
  *(_BYTE *)(a1 + 362) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 448LL))(a2);
  *(_BYTE *)(a1 + 361) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 432LL))(a2);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a2 + 472LL))(a2) )
    *(_DWORD *)(a1 + 112) |= 0x200u;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a2 + 104LL))(a2) )
    *(_DWORD *)(a1 + 112) |= 0x101u;
  sub_180008184((__int64 *)(a1 + 192));
  (*(void (__fastcall **)(__int64, int *, __int64))(*(_QWORD *)a2 + 368LL))(a2, &v6, a1 + 192);
  *(_DWORD *)(a1 + 112) |= v6;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 576LL))(a2, &v8);
  *(_QWORD *)(a1 + 148) = v8;
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 312LL))(a2, &v7);
  *(_DWORD *)(a1 + 200) = v7;
  *(_DWORD *)(a1 + 140) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 632LL))(a2);
  *(_BYTE *)(a1 + 364) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 600LL))(a2);
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 784LL))(a2);
  *(_DWORD *)(a1 + 292) = v4;
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 792LL))(a2, a1 + 204, v4);
}
