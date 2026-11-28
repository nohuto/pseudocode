/*
 * XREFs of sub_18050FA60 @ 0x18050FA60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050C5C4 @ 0x18050C5C4 (sub_18050C5C4.c)
 *     sub_18050C9F8 @ 0x18050C9F8 (sub_18050C9F8.c)
 *     sub_18050CCCC @ 0x18050CCCC (sub_18050CCCC.c)
 *     sub_18050CCF8 @ 0x18050CCF8 (sub_18050CCF8.c)
 *     sub_18050EB10 @ 0x18050EB10 (sub_18050EB10.c)
 *     sub_18050FDB0 @ 0x18050FDB0 (sub_18050FDB0.c)
 */

__int64 __fastcall sub_18050FA60(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edi
  int v9; // eax
  unsigned int v10; // ebx
  _QWORD *v11; // rax
  __int64 v12; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v17[40]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1B8h] [rbp+B8h]

  v1 = a1 - 16;
  v3 = sub_18050FDB0(a1 - 16);
  v7 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0((int)retaddr, 259, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v3);
    return v7;
  }
  if ( *(_DWORD *)(a1 + 248) == 2 )
  {
    v12 = v1;
    if ( v1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v1 + 60));
      v1 = v12;
    }
    v13 = v1;
    if ( v1 )
      _InterlockedIncrement((volatile signed __int32 *)(v1 + 60));
    v9 = sub_18050C5C4(v5, v4, v6, &v13);
    v10 = v9;
    if ( v9 < 0 )
    {
      sub_1800E45D0((int)retaddr, 282, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v9);
      sub_18050EB10(&v13);
      sub_18050EB10(&v12);
      return v10;
    }
    sub_18050EB10(&v13);
    sub_18050EB10(&v12);
  }
  if ( *(_DWORD *)(a1 + 252) == 3 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 224LL))(*(_QWORD *)(a1 + 56));
  v14 = *(_DWORD *)(a1 + 252);
  v15 = *(_QWORD *)(a1 + 64);
  v16 = *(_QWORD *)(a1 + 96);
  v11 = sub_18050C9F8(v17, &v16, &v15, &v14);
  sub_18050CCF8(a1 + 288, (__int64)v11);
  sub_18050CCCC(v17);
  return 0LL;
}
