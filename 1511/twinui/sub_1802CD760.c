/*
 * XREFs of sub_1802CD760 @ 0x1802CD760
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E5790 @ 0x1800E5790 (sub_1800E5790.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_1801441A4 @ 0x1801441A4 (sub_1801441A4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802CD760(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  int v8; // ebx
  __int64 v9; // rsi
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // r9
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v16[80]; // [rsp+40h] [rbp-78h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h]
  __int64 (__fastcall ***v18)(_QWORD, const IID *, _QWORD *); // [rsp+D8h] [rbp+20h] BYREF

  sub_1801441A4((__int64)v16, (__int64)"AppsFolder_EnumNext");
  v8 = 0;
  v9 = 0LL;
  if ( !a4 && a2 > 1 )
    goto LABEL_16;
  if ( a2 )
  {
    do
    {
      if ( v8 )
        break;
      v18 = 0LL;
      v10 = *(_QWORD *)(a1 + 24);
      sub_1800CA7D0((__int64 *)&v18);
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *), _QWORD))(*(_QWORD *)v10 + 24LL))(
              v10,
              1LL,
              &stru_1805F6738,
              &v18,
              0LL);
      v8 = v11;
      if ( v11 < 0 )
        sub_180145174((int)retaddr, 133, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v11);
      if ( !v8 )
      {
        v12 = *(_QWORD *)(a1 + 32);
        v15 = 3LL;
        v13 = sub_1800E5790(&v15, v18, (__int64 *)(a3 + 8 * v9), *(_QWORD *)(v12 + 56));
        if ( v13 >= 0 )
          v9 = (unsigned int)(v9 + 1);
        else
          sub_180145174((int)retaddr, 136, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v13);
        v8 = 0;
      }
      sub_1800CA7D0((__int64 *)&v18);
    }
    while ( (unsigned int)v9 < a2 );
  }
  if ( a4 )
    *a4 = v9;
  if ( v8 >= 0 )
  {
LABEL_16:
    if ( (unsigned int)v9 < a2 )
      v8 = 1;
  }
  sub_1800E85E0((__int64)v16);
  return (unsigned int)v8;
}
