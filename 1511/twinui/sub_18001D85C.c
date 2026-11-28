/*
 * XREFs of sub_18001D85C @ 0x18001D85C
 * Callers:
 *     sub_18001D624 @ 0x18001D624 (sub_18001D624.c)
 *     sub_1802022A0 @ 0x1802022A0 (sub_1802022A0.c)
 * Callees:
 *     sub_1800141A0 @ 0x1800141A0 (sub_1800141A0.c)
 *     sub_18001D6BC @ 0x18001D6BC (sub_18001D6BC.c)
 *     sub_18004936C @ 0x18004936C (sub_18004936C.c)
 *     sub_180049EC0 @ 0x180049EC0 (sub_180049EC0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801042C0 @ 0x1801042C0 (sub_1801042C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001D85C(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall *v6)(void *, __int64, __int64); // rbp
  __int64 (__fastcall *v7)(__int64, _QWORD *); // rbp
  bool v8; // al
  IUnknown *v9; // rcx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_QWORD *)(a1 + 176) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    v12 = *(_QWORD *)(a1 + 176);
    *(_QWORD *)(a1 + 176) = a3;
    sub_1800CE624(&v12);
  }
  ppvOut = 0LL;
  sub_1800CA7D0(&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 152), &stru_18060A7F0, &stru_18060B0D0, &ppvOut) >= 0 )
  {
    v6 = *(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 56LL);
    if ( (char *)v6 == (char *)sub_1801042C0 )
      sub_1801042C0(ppvOut, 10LL, a1 + 240);
    else
      v6(ppvOut, 10LL, a1 + 240);
  }
  sub_1800CE624(a1 + 184);
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 72LL);
  if ( v7 == sub_1800141A0 )
    sub_1800141A0(a2, (_QWORD *)(a1 + 184));
  else
    v7(a2, (_QWORD *)(a1 + 184));
  v8 = sub_18001D6BC(a1);
  v9 = *(IUnknown **)(a1 + 152);
  *(_BYTE *)(a1 + 256) = v8;
  sub_180049EC0(v9);
  if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 80LL))(a2) & 0x100000) != 0 )
  {
    *(_DWORD *)(a1 + 260) = 0;
  }
  else if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 80LL))(a2) & 0x10000) != 0 )
  {
    *(_DWORD *)(a1 + 264) = sub_18004936C(a2);
    *(_DWORD *)(a1 + 260) = 1;
  }
  else if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 80LL))(a2) & 0x1020000) != 0 )
  {
    *(_DWORD *)(a1 + 260) = 2;
  }
  return sub_1800CA7D0(&ppvOut);
}
