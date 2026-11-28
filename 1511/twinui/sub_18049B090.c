/*
 * XREFs of sub_18049B090 @ 0x18049B090
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180048AE4 @ 0x180048AE4 (sub_180048AE4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_180107A80 @ 0x180107A80 (sub_180107A80.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18049A870 @ 0x18049A870 (sub_18049A870.c)
 */

__int64 __fastcall sub_18049B090(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  __int64 v5; // r14
  __int64 v10; // rbx
  volatile signed __int32 *dwindex; // rsi
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  DWORD CurrentThreadId; // eax
  int v15; // edi
  __int64 v17[2]; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+40h] [rbp-10h]
  int v19; // [rsp+44h] [rbp-Ch]
  __int64 v20; // [rsp+48h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+38h]
  volatile signed __int32 *v22; // [rsp+90h] [rbp+40h] BYREF
  __int64 v23; // [rsp+98h] [rbp+48h]

  v5 = a5;
  sub_180007414(&a5);
  v10 = a1 - 80;
  if ( v10 )
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 108));
  v17[0] = v10;
  if ( v10 )
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 108));
  v17[1] = a2;
  v18 = a3;
  v19 = a4;
  v20 = v5;
  sub_180007414(&v20);
  dwindex = 0LL;
  v23 = 0LL;
  v12 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = v12;
  if ( v12 )
  {
    sub_1800E9440((__int64)v12);
    *v13 = off_1806955F8;
    v13[2] = v10;
    if ( v10 )
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 108));
    v13[3] = a2;
    *((_DWORD *)v13 + 8) = a3;
    *((_DWORD *)v13 + 9) = a4;
    v13[5] = v5;
    sub_180007414(v13 + 5);
    dwindex = (volatile signed __int32 *)v13;
  }
  v22 = dwindex;
  CurrentThreadId = GetCurrentThreadId();
  v15 = sub_1800F16B0(1, 0, CurrentThreadId, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v22);
  sub_18049A870(v17);
  if ( v15 >= 0 )
    v15 = 0;
  else
    sub_1800E45D0((int)retaddr, 346, (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp", v15);
  if ( v10 )
    sub_180107A80(v10);
  sub_180048AE4(&a5);
  return (unsigned int)v15;
}
