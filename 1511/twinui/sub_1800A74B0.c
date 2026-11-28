/*
 * XREFs of sub_1800A74B0 @ 0x1800A74B0
 * Callers:
 *     sub_18009FB40 @ 0x18009FB40 (sub_18009FB40.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180142BBC @ 0x180142BBC (sub_180142BBC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800A74B0(__int64 a1)
{
  int v1; // edi
  _DWORD *v2; // r14
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v10; // [rsp+38h] [rbp-29h] BYREF
  BOOL fPending; // [rsp+40h] [rbp-21h] BYREF
  LPVOID Context[2]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v13[32]; // [rsp+58h] [rbp-9h] BYREF
  __int64 *v14; // [rsp+78h] [rbp+17h]
  int v15; // [rsp+80h] [rbp+1Fh]
  int v16; // [rsp+84h] [rbp+23h]
  _DWORD *v17; // [rsp+88h] [rbp+27h]
  int v18; // [rsp+90h] [rbp+2Fh]
  int v19; // [rsp+94h] [rbp+33h]
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  Context[1] = (LPVOID)-2LL;
  v1 = 0;
  v2 = (_DWORD *)(a1 + 296);
  v3 = *(_DWORD *)(a1 + 296);
  if ( v3 )
  {
    v4 = v3 - 1;
    *v2 = v4;
    if ( !v4 )
    {
      if ( *(_QWORD *)(a1 + 344) )
      {
        v10 = 0LL;
        v5 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 344))(
               *(_QWORD *)(a1 + 344),
               &unk_180614E88,
               &v10);
        v1 = v5;
        if ( v5 < 0 )
          sub_180145174(
            retaddr,
            1378LL,
            "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
            (unsigned int)v5);
        if ( v1 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 56LL))(v10);
          v1 = v6;
          if ( v6 < 0 )
            sub_180145174(
              retaddr,
              1381LL,
              "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
              (unsigned int)v6);
        }
        v7 = v10;
        if ( v10 )
        {
          v10 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
    }
  }
  if ( (dword_180760828 & 1) == 0 )
  {
    dword_180760828 |= 1u;
    atexit(sub_180176D10);
  }
  InitOnceBeginInitialize(&InitOnce, 0, &fPending, Context);
  if ( fPending )
  {
    Context[0] = &qword_180760838;
    qword_180760838 = (__int64)off_1805F17E0;
    qword_180760840 = *(_QWORD *)(sub_180142BBC() + 8);
    byte_180760848 = 0;
    dword_18076084C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180760838 + 8))(&qword_180760838);
    InitOnceComplete(&InitOnce, 0, &qword_180760838);
  }
  v8 = *((_QWORD *)Context[0] + 1);
  if ( *(_DWORD *)v8 > 5u
    && (*(_QWORD *)(v8 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v8 + 24) & 0x200000000000LL) == *(_QWORD *)(v8 + 24) )
  {
    LODWORD(v10) = v1;
    v14 = &v10;
    v15 = 4;
    v16 = 0;
    v17 = v2;
    v18 = 4;
    v19 = 0;
    sub_1800AEDB0(v8, &unk_180645045, 0LL, 0LL, 4, v13);
  }
  if ( v1 < 0 )
    sub_1800E45D0(
      retaddr,
      1387LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v1);
  return (unsigned int)v1;
}
