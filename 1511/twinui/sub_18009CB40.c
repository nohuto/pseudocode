/*
 * XREFs of sub_18009CB40 @ 0x18009CB40
 * Callers:
 *     sub_180103ACC @ 0x180103ACC (sub_180103ACC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E230 @ 0x18009E230 (sub_18009E230.c)
 *     sub_18009F150 @ 0x18009F150 (sub_18009F150.c)
 *     sub_18009F360 @ 0x18009F360 (sub_18009F360.c)
 *     sub_180102C50 @ 0x180102C50 (sub_180102C50.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ReleaseSRWLockShared @ 0x18014B352 (ReleaseSRWLockShared.c)
 *     AcquireSRWLockShared @ 0x18014B382 (AcquireSRWLockShared.c)
 */

__int64 __fastcall sub_18009CB40(__int64 a1)
{
  int v2; // ebx
  volatile signed __int32 *v3; // rbx
  __int64 (__fastcall *v4)(volatile signed __int32 *, unsigned int *); // rdi
  int v5; // eax
  unsigned int v6; // edi
  __int64 (__fastcall *v8)(volatile signed __int32 *, _QWORD, __int128 *, __int64 *); // rsi
  int v9; // eax
  unsigned int v10; // r14d
  void (__fastcall *v11)(__int64, _QWORD, tagRECT *); // rsi
  volatile signed __int32 *v12; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  tagRECT rcDst; // [rsp+38h] [rbp-18h] BYREF

  AcquireSRWLockShared((PSRWLOCK)(a1 + 80));
  CopyRect(&rcDst, (const RECT *)(a1 + 56));
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 80));
  v12 = 0LL;
  sub_18008C238(&v12);
  v12 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 144));
  v2 = sub_18009E230(&v12, a1 + 152);
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 144));
  if ( v2 >= 0 )
  {
    v3 = v12;
    v4 = *(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v12 + 24LL);
    if ( (char *)v4 == (char *)sub_18009F360 )
    {
      v5 = sub_18009F360(v12, &v13);
    }
    else
    {
      v5 = v4(v12, &v13);
      v3 = v12;
    }
    if ( v5 >= 0 )
    {
      v6 = 0;
      if ( v13 )
      {
        while ( 1 )
        {
          v14 = 0LL;
          sub_180008184(&v14);
          v8 = *(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, __int128 *, __int64 *))(*(_QWORD *)v3 + 32LL);
          v9 = (char *)v8 == (char *)sub_18009F150
             ? sub_18009F150(v3, v6, &xmmword_1805EEC70, &v14)
             : v8(v3, v6, &xmmword_1805EEC70, &v14);
          if ( v9 >= 0 )
          {
            v10 = *(_DWORD *)(a1 + 16);
            v11 = *(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)v14 + 24LL);
            if ( (char *)v11 == (char *)sub_180102C50 )
              sub_180102C50(v14, v10, &rcDst);
            else
              v11(v14, v10, &rcDst);
          }
          sub_180008184(&v14);
          if ( ++v6 >= v13 )
            break;
          v3 = v12;
        }
      }
    }
  }
  return sub_18008C238(&v12);
}
