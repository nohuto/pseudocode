/*
 * XREFs of sub_18020273C @ 0x18020273C
 * Callers:
 *     sub_18001D3B0 @ 0x18001D3B0 (sub_18001D3B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180017E10 @ 0x180017E10 (sub_180017E10.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18020273C(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int i; // esi
  __int64 v7; // rdi
  __int64 v8; // rax
  int v9; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+28h]
  __int64 v11; // [rsp+50h] [rbp+30h] BYREF
  __int64 v12; // [rsp+58h] [rbp+38h] BYREF
  int (__fastcall ***v13)(_QWORD, void *, __int64 *); // [rsp+60h] [rbp+40h] BYREF

  v11 = a1;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v11);
  v4 = v3;
  if ( v3 >= 0 )
  {
    for ( i = 0; i < (unsigned int)v11; ++i )
    {
      v12 = 0LL;
      sub_180017E10(&v12);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(
             a2,
             i,
             &unk_1805F11E0,
             &v12) >= 0
        && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 88LL))(v12) )
      {
        v13 = 0LL;
        v7 = v12;
        sub_180008184((__int64 *)&v13);
        if ( (*(int (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, &unk_1805F0E38, &v13) >= 0 )
        {
          v8 = sub_1800C00A0(v13);
          if ( v8 )
          {
            v9 = dwmapi_139(v8, 43LL);
            if ( v9 < 0 )
              sub_180145174(
                (int)retaddr,
                445,
                (int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
                v9);
          }
        }
        sub_180008184((__int64 *)&v13);
      }
      sub_180017E10(&v12);
    }
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 428, (int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", v3);
    return v4;
  }
}
