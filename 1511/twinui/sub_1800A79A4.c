/*
 * XREFs of sub_1800A79A4 @ 0x1800A79A4
 * Callers:
 *     sub_1800A7480 @ 0x1800A7480 (sub_1800A7480.c)
 *     sub_1800A8BF0 @ 0x1800A8BF0 (sub_1800A8BF0.c)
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
__int64 __fastcall sub_1800A79A4(__int64 a1)
{
  int v1; // edi
  __int64 v2; // r14
  int v3; // eax
  int v4; // eax
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v8; // [rsp+38h] [rbp-29h] BYREF
  BOOL fPending; // [rsp+40h] [rbp-21h] BYREF
  LPVOID Context[2]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v11[32]; // [rsp+58h] [rbp-9h] BYREF
  __int64 *v12; // [rsp+78h] [rbp+17h]
  int v13; // [rsp+80h] [rbp+1Fh]
  int v14; // [rsp+84h] [rbp+23h]
  __int64 v15; // [rsp+88h] [rbp+27h]
  int v16; // [rsp+90h] [rbp+2Fh]
  int v17; // [rsp+94h] [rbp+33h]
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  Context[1] = (LPVOID)-2LL;
  v1 = 0;
  v2 = a1 + 376;
  if ( *(_DWORD *)(a1 + 376) && *(_QWORD *)(a1 + 424) )
  {
    v8 = 0LL;
    v3 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 424))(
           *(_QWORD *)(a1 + 424),
           &unk_180614E88,
           &v8);
    v1 = v3;
    if ( v3 < 0 )
      sub_180145174(
        retaddr,
        1350LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (unsigned int)v3);
    if ( v1 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 48LL))(v8);
      v1 = v4;
      if ( v4 < 0 )
        sub_180145174(
          retaddr,
          1353LL,
          "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
          (unsigned int)v4);
    }
    v5 = v8;
    if ( v8 )
    {
      v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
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
  v6 = *((_QWORD *)Context[0] + 1);
  if ( *(_DWORD *)v6 > 5u
    && (*(_QWORD *)(v6 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x200000000000LL) == *(_QWORD *)(v6 + 24) )
  {
    LODWORD(v8) = v1;
    v12 = &v8;
    v13 = 4;
    v14 = 0;
    v15 = v2;
    v16 = 4;
    v17 = 0;
    sub_1800AEDB0(v6, &unk_18064252B, 0LL, 0LL, 4, v11);
  }
  if ( v1 < 0 )
    sub_1800E45D0(
      retaddr,
      1358LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v1);
  return (unsigned int)v1;
}
