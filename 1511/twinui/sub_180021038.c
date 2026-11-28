/*
 * XREFs of sub_180021038 @ 0x180021038
 * Callers:
 *     sub_18001EF80 @ 0x18001EF80 (sub_18001EF80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001F7B4 @ 0x18001F7B4 (sub_18001F7B4.c)
 *     sub_180020F88 @ 0x180020F88 (sub_180020F88.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180021038(int (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int (__fastcall ***v7)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v9; // [rsp+50h] [rbp+20h] BYREF
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF

  v10 = 0LL;
  sub_180008184(&v10);
  if ( (**a1)(a1, &unk_1805F0D30, &v10) < 0 )
  {
    v5 = -2147467259;
  }
  else
  {
    v9 = 0LL;
    v11 = a2;
    v7 = a1;
    sub_18001F7B4(&v9);
    v4 = sub_180020F88(&v9, (__int64 *)&v7, &v11);
    v5 = v4;
    if ( v4 < 0 )
      sub_1800E45D0(
        retaddr,
        123LL,
        "shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
        (unsigned int)v4);
    sub_18001F7B4(&v9);
    if ( v5 < 0 )
      sub_1800E45D0(retaddr, 14LL, "shell\\twinui\\shelltargetingtracker\\lib\\inappbackhandler.cpp", (unsigned int)v5);
    else
      v5 = 0;
  }
  sub_180008184(&v10);
  return (unsigned int)v5;
}
