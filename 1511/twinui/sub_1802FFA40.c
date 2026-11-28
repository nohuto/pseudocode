/*
 * XREFs of sub_1802FFA40 @ 0x1802FFA40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FF544 @ 0x1802FF544 (sub_1802FF544.c)
 *     sub_1802FF564 @ 0x1802FF564 (sub_1802FF564.c)
 */

__int64 __fastcall sub_1802FFA40(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall ***v4)(_QWORD, _DWORD *, __int64 *); // rdi
  void (__fastcall ***v6)(_QWORD, _DWORD *, __int64 *); // rdi
  unsigned int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  FILETIME FileTime2; // [rsp+28h] [rbp-18h] BYREF
  FILETIME FileTime1; // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+78h] [rbp+38h] BYREF
  int v13; // [rsp+80h] [rbp+40h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  v9 = 0LL;
  v14 = 0LL;
  v4 = *(void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))a2;
  sub_180008184(&v9);
  (**v4)(v4, dword_1806B7B60, &v9);
  v6 = *(void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))a3;
  sub_180008184(&v14);
  (**v6)(v6, dword_1806B7B60, &v14);
  (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v9 + 24LL))(v9, &FileTime2);
  (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v14 + 24LL))(v14, &FileTime1);
  v7 = CompareFileTime(&FileTime1, &FileTime2);
  if ( !v7 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 40LL))(v14);
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
    v7 = sub_1802FF544(&v13, &v12);
    if ( !v7 )
    {
      v12 = *(_DWORD *)(a2 + 16);
      v13 = *(_DWORD *)(a3 + 16);
      v7 = sub_1802FF564(&v13, &v12);
    }
  }
  sub_180008184(&v14);
  sub_180008184(&v9);
  return v7;
}
