/*
 * XREFs of sub_1802CD548 @ 0x1802CD548
 * Callers:
 *     sub_1802CD9D8 @ 0x1802CD9D8 (sub_1802CD9D8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E5724 @ 0x1800E5724 (sub_1800E5724.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     sub_1801441A4 @ 0x1801441A4 (sub_1801441A4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DE844 @ 0x1801DE844 (sub_1801DE844.c)
 *     sub_1802CF504 @ 0x1802CF504 (sub_1802CF504.c)
 */

__int64 __fastcall sub_1802CD548(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // r9d
  int v12; // eax
  int v13; // eax
  __int64 (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rcx
  _BYTE v16[80]; // [rsp+20h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]
  __int64 (__fastcall ***v18)(_QWORD, const IID *, volatile signed __int32 **); // [rsp+98h] [rbp+28h] BYREF
  volatile signed __int32 *v19; // [rsp+A0h] [rbp+30h] BYREF

  sub_1801441A4((__int64)v16, (__int64)"AppsFolder_GetStartMenuAppItemsEnumerator");
  *a2 = 0LL;
  v4 = sub_1801DE844(a1);
  v5 = v4;
  if ( v4 < 0 )
    sub_180145174((int)retaddr, 807, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v4);
  if ( v5 >= 0 )
  {
    v18 = 0LL;
    v6 = *(_QWORD *)(a1 + 104);
    sub_180008184((__int64 *)&v18);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 (__fastcall ****)(_QWORD, const IID *, volatile signed __int32 **)))(*(_QWORD *)v6 + 24LL))(
           v6,
           1LL,
           &unk_18063CBF0,
           &v18);
    v5 = v7;
    if ( v7 < 0 )
      sub_180145174((int)retaddr, 811, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v7);
    if ( v5 >= 0 )
    {
      if ( sub_1800E5724(v9, v8, v10, v11) )
      {
        v19 = 0LL;
        sub_18012B434(&v19);
        v12 = (**v18)(v18, &stru_1805EEB80, &v19);
        v5 = v12;
        if ( v12 < 0 )
          sub_180145174((int)retaddr, 815, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v12);
        if ( v5 >= 0 )
        {
          v13 = sub_1802CF504(v19);
          v5 = v13;
          if ( v13 < 0 )
            sub_180145174((int)retaddr, 818, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v13);
        }
        sub_18012B434(&v19);
      }
      if ( v5 >= 0 )
      {
        v14 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
        v18 = 0LL;
        *a2 = v14;
      }
    }
    sub_180008184((__int64 *)&v18);
  }
  sub_1800E85E0((__int64)v16);
  return (unsigned int)v5;
}
