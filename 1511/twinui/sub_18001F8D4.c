/*
 * XREFs of sub_18001F8D4 @ 0x18001F8D4
 * Callers:
 *     sub_180020F88 @ 0x180020F88 (sub_180020F88.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001A034 @ 0x18001A034 (sub_18001A034.c)
 *     sub_18001F730 @ 0x18001F730 (sub_18001F730.c)
 *     sub_18001FC84 @ 0x18001FC84 (sub_18001FC84.c)
 *     sub_18001FE08 @ 0x18001FE08 (sub_18001FE08.c)
 *     sub_18001FE34 @ 0x18001FE34 (sub_18001FE34.c)
 *     sub_180020048 @ 0x180020048 (sub_180020048.c)
 *     sub_180020170 @ 0x180020170 (sub_180020170.c)
 *     sub_180020230 @ 0x180020230 (sub_180020230.c)
 *     sub_180020EC8 @ 0x180020EC8 (sub_180020EC8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_180114274 @ 0x180114274 (sub_180114274.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001F8D4(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  __int64 v7; // rdx
  int v8; // ebx
  int v9; // eax
  __int64 *v10; // rax
  __int64 dwindex; // rbx
  __int64 v12; // rsi
  DWORD CurrentThreadId; // eax
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v21[40]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[320]; // [rsp+1A0h] [rbp+A0h] BYREF
  void *retaddr; // [rsp+318h] [rbp+218h]

  v15 = a2;
  v6 = sub_180114274(a1 + 16);
  v8 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      76LL,
      "shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
      (unsigned int)v6);
  }
  else
  {
    sub_18001FC84(v22, v7, &v15);
    sub_18001F730((__int64 *)(a1 + 64), a3);
    v17 = 0LL;
    v16 = a1;
    sub_180020230(&v17);
    v9 = sub_180020EC8(&v17, &v15, &v16);
    v8 = v9;
    if ( v9 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        82LL,
        "shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
        (unsigned int)v9);
    }
    else
    {
      v16 = a2;
      sub_180007414(&v16);
      v18 = a2;
      sub_180007414(&v18);
      v19 = v17;
      sub_180007414(&v19);
      v10 = (__int64 *)sub_180020048(&v15, &v18);
      dwindex = *v10;
      *v10 = 0LL;
      v12 = v15;
      v20 = dwindex;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      CurrentThreadId = GetCurrentThreadId();
      v8 = sub_1800F16B0(3, 0, CurrentThreadId, 0, dwindex, APTTYPE_STA);
      sub_18013290C(&v20);
      sub_180020170(&v18);
      if ( v8 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          93LL,
          "shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
          (unsigned int)v8);
      }
      else
      {
        sub_18001A034(v21, (__int64)v22, 0);
        v21[0] = off_1805F20E0;
        sub_18001FE34(a1 + 72, v21);
        sub_18001FE08(v21);
        v8 = 0;
      }
      sub_180008184(&v16);
    }
    sub_180020230(&v17);
    sub_18001FE08(v22);
  }
  return (unsigned int)v8;
}
