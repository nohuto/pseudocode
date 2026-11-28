/*
 * XREFs of sub_180146360 @ 0x180146360
 * Callers:
 *     sub_1800D7458 @ 0x1800D7458 (sub_1800D7458.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1801460C8 @ 0x1801460C8 (sub_1801460C8.c)
 *     sub_180146154 @ 0x180146154 (sub_180146154.c)
 *     sub_1801461C4 @ 0x1801461C4 (sub_1801461C4.c)
 *     sub_18014620C @ 0x18014620C (sub_18014620C.c)
 *     sub_1801462A0 @ 0x1801462A0 (sub_1801462A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B9FE8 @ 0x1802B9FE8 (sub_1802B9FE8.c)
 */

int __fastcall sub_180146360(_BYTE *a1, HWND a2, int a3, char a4)
{
  int (__fastcall *v7)(__int64); // rdi
  int v9; // eax
  tagCURSORINFO pci; // [rsp+20h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  int (__fastcall ***v12)(_QWORD, void *, __int64 *); // [rsp+60h] [rbp+20h] BYREF

  if ( !a1[136] && (a4 & 2) == 0 )
  {
    pci.cbSize = 24;
    memset(&pci.flags, 0, 20);
    if ( !GetCursorInfo(&pci) || (pci.flags & 1) != 0 )
    {
      v12 = 0LL;
      sub_180008184((__int64 *)&v12);
      if ( (int)sub_180146154((__int64)(a1 - 64), a2, &v12) >= 0 && (int)sub_1801460C8((__int64)(a1 - 64), v12, a3) >= 0 )
      {
        v9 = sub_1802B9FE8(a1 - 64, 1LL, a3 != 10);
        if ( v9 >= 0 )
        {
          sub_18014620C((__int64)(a1 - 64), 1);
          sub_1801461C4((__int64)(a1 - 64), 1);
          return sub_180008184((__int64 *)&v12);
        }
        sub_180145174((int)retaddr, 182, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v9);
      }
      sub_180008184((__int64 *)&v12);
    }
  }
  v7 = *(int (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL);
  if ( v7 == sub_1801462A0 )
    return sub_1801462A0((__int64)a1);
  else
    return v7((__int64)a1);
}
