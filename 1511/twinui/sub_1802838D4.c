/*
 * XREFs of sub_1802838D4 @ 0x1802838D4
 * Callers:
 *     sub_180135F14 @ 0x180135F14 (sub_180135F14.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802837BC @ 0x1802837BC (sub_1802837BC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802838D4(__int64 a1)
{
  __int64 *v2; // rax
  __int64 *v3; // rsi
  __int64 *v4; // rbp
  unsigned int v5; // ebx
  int v6; // r9d
  int v7; // edx
  int v8; // eax
  int v9; // eax
  HANDLE EventW; // rbx
  int v11; // r9d
  int v12; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v2 = (__int64 *)operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = v3;
  if ( !v3 )
  {
    v5 = -2147024882;
    v6 = -2147024882;
    v7 = 156;
LABEL_8:
    sub_1800E45D0(
      (int)retaddr,
      v7,
      (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      v6);
    goto LABEL_20;
  }
  v8 = sub_1800B7950(v3, (__int64)&stru_1805F6B28, *(_QWORD *)(a1 + 128), 2);
  v5 = v8;
  if ( v8 < 0 )
  {
    v6 = v8;
    v7 = 158;
    goto LABEL_8;
  }
  v15 = a1 + 64;
  if ( a1 != -64 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 64) + 8LL))(a1 + 64);
  v9 = sub_1800B7950(v3 + 1, (__int64)&stru_18060AFD0, a1 + 64, 2);
  v5 = v9;
  if ( v9 >= 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    sub_180142FFC((void **)(a1 + 160));
    *(_QWORD *)(a1 + 160) = EventW;
    if ( EventW )
    {
      v3[2] = (__int64)EventW;
      v4 = 0LL;
      if ( SHCreateThread(sub_180283DF0, v3, 8u, 0LL) )
      {
        *(_BYTE *)(a1 + 152) = 1;
        v5 = 0;
        goto LABEL_19;
      }
      sub_180142FFC((void **)(a1 + 160));
      sub_1802837BC(v3);
      v12 = 173;
    }
    else
    {
      v12 = 164;
    }
    v5 = sub_180047FCC(
           (int)retaddr,
           v12,
           (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
           v11);
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      161,
      (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      v9);
  }
LABEL_19:
  sub_180008184(&v15);
LABEL_20:
  if ( v4 )
    sub_1802837BC(v4);
  return v5;
}
