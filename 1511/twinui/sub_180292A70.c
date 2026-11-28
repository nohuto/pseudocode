/*
 * XREFs of sub_180292A70 @ 0x180292A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18029328C @ 0x18029328C (sub_18029328C.c)
 *     sub_18029339C @ 0x18029339C (sub_18029339C.c)
 */

__int64 __fastcall sub_180292A70(__int64 a1, __int64 a2, char a3)
{
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  int v7; // edx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( (a3 & 0x11) != 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v4 = sub_18029328C(a1, &v10);
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 309;
LABEL_4:
      sub_1800E45D0(
        (int)retaddr,
        v7,
        (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
        v4);
      return v6;
    }
    v9 = v11;
    v4 = sub_18029339C(v5, &v10);
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 314;
      goto LABEL_4;
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *))(**(_QWORD **)(a1 + 40) + 72LL))(
           *(_QWORD *)(a1 + 40),
           &v10,
           &v9);
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 315;
      goto LABEL_4;
    }
  }
  return 0LL;
}
