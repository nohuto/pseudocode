/*
 * XREFs of sub_18048E234 @ 0x18048E234
 * Callers:
 *     sub_18048E320 @ 0x18048E320 (sub_18048E320.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800217B0 @ 0x1800217B0 (sub_1800217B0.c)
 *     sub_180021814 @ 0x180021814 (sub_180021814.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E2750 @ 0x1801E2750 (sub_1801E2750.c)
 *     sub_18048C6F8 @ 0x18048C6F8 (sub_18048C6F8.c)
 *     sub_18048CCAC @ 0x18048CCAC (sub_18048CCAC.c)
 */

bool __fastcall sub_18048E234(__int64 a1, volatile signed __int32 *a2)
{
  bool v4; // di
  volatile signed __int32 *v5; // r8
  bool v6; // bl
  _QWORD *v7; // rax
  __int64 v8; // r8
  bool v9; // bl
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+90h] [rbp+30h] BYREF
  volatile signed __int32 *v15; // [rsp+98h] [rbp+38h] BYREF
  volatile signed __int32 *v16; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+48h] BYREF

  v15 = a2;
  sub_1801E2750(&SRWLock, (RTL_SRWLOCK *)(a1 + 32));
  v4 = 0;
  LOBYTE(v14) = 0;
  if ( *(_QWORD *)(a1 + 8) )
  {
    v17 = 0LL;
    v16 = a2;
    sub_180007414(&v16);
    v6 = (int)sub_18048C6F8((__int64 *)a1, &v16, v5, &v11) < 0;
    sub_1800CA7D0((__int64 *)&v16);
    sub_1800CE624(&v17);
    if ( v6 )
    {
      v14 = 0LL;
      v7 = sub_1800217B0(v13, (__int64)a2);
      v9 = (int)sub_180021814((__int64 *)a1, v7, v8, &v11) >= 0;
      sub_1800C57DC((__int64)v13);
      sub_1800CE624(&v14);
      v4 = v9;
      LOBYTE(v14) = v9;
    }
  }
  sub_18048CCAC(L"CProjectingAppList::IsPresenterView(0x%p) fPresenterView=%d", &v15, (unsigned __int8 *)&v14);
  ReleaseSRWLockShared(SRWLock);
  return v4;
}
