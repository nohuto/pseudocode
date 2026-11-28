/*
 * XREFs of sub_18051216C @ 0x18051216C
 * Callers:
 *     sub_180512A90 @ 0x180512A90 (sub_180512A90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180512114 @ 0x180512114 (sub_180512114.c)
 *     sub_180512330 @ 0x180512330 (sub_180512330.c)
 *     sub_180512B8C @ 0x180512B8C (sub_180512B8C.c)
 *     sub_180513190 @ 0x180513190 (sub_180513190.c)
 */

__int64 __fastcall sub_18051216C(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  int v8; // edx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned int v14; // [rsp+20h] [rbp-40h]
  void *ppvOut; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v17[24]; // [rsp+38h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  if ( !*(_BYTE *)(a1 + 88) )
  {
    v4 = *(_QWORD *)(a1 + 56);
    *(_BYTE *)(a1 + 88) = 1;
    v14 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 32LL))(v4, v17);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 104LL))(*(_QWORD *)(a1 + 48));
    v16 = 0LL;
    sub_180008184(&v16);
    v5 = sub_180512B8C(a1, v14, a2, &v16);
    v6 = v5;
    if ( v5 < 0 )
    {
      sub_1800E45D0((int)retaddr, 519, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v5);
LABEL_9:
      sub_180008184(&v16);
      LOBYTE(v9) = 1;
      sub_180512330(a1 + 16, v9);
      sub_180512114(a1, v10);
      sub_180513190(a1 + 144, v14);
      return v6;
    }
    ppvOut = 0LL;
    sub_1800CA7D0((__int64 *)&ppvOut);
    v7 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F4C58, &stru_1805F4C58, &ppvOut);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 522;
LABEL_8:
      sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v7);
      sub_1800CA7D0((__int64 *)&ppvOut);
      goto LABEL_9;
    }
    v7 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 72LL))(ppvOut, v16);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 523;
      goto LABEL_8;
    }
    sub_1800CA7D0((__int64 *)&ppvOut);
    sub_180008184(&v16);
    LOBYTE(v12) = 1;
    sub_180512330(a1 + 16, v12);
    sub_180512114(a1, v13);
    sub_180513190(a1 + 144, v14);
  }
  return 0LL;
}
