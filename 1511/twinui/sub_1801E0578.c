/*
 * XREFs of sub_1801E0578 @ 0x1801E0578
 * Callers:
 *     sub_1801E03D0 @ 0x1801E03D0 (sub_1801E03D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005F658 @ 0x18005F658 (sub_18005F658.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E0578(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // ecx
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  int v12; // [rsp+40h] [rbp-10h]
  int v13; // [rsp+44h] [rbp-Ch]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  v2 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 216);
  v10 = 0LL;
  LODWORD(v11) = v2;
  HIDWORD(v11) = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  sub_180008184(&v10);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *, __int64 *))(*(_QWORD *)v3 + 112LL))(
         v3,
         *(_QWORD *)(a1 + 80),
         v11,
         dword_1805EE458,
         &v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 224) + 184LL))(*(_QWORD *)(a1 + 224), v10);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v7 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
      v8 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
      v11 = 0LL;
      v12 = v7;
      v13 = v8;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, &v11, 0LL, 0LL);
      v5 = v4;
      if ( v4 >= 0 )
      {
        sub_18005F658((__int64 *)(a1 + 240), &v10);
        LODWORD(v11) = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
        HIDWORD(v11) = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
        v5 = 0;
        *(_QWORD *)(a1 + 232) = v11;
        goto LABEL_9;
      }
      v6 = 47;
    }
    else
    {
      v6 = 45;
    }
  }
  else
  {
    v6 = 43;
  }
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp", v4);
LABEL_9:
  sub_180008184(&v10);
  return v5;
}
