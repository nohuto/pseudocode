/*
 * XREFs of sub_1802CDC9C @ 0x1802CDC9C
 * Callers:
 *     sub_1800E7710 @ 0x1800E7710 (sub_1800E7710.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E5790 @ 0x1800E5790 (sub_1800E5790.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802CDC9C(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  HRESULT v8; // eax
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  __int64 v12; // r9
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  __int16 v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17; // [rsp+30h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  void *ppv; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  sub_1800CA7D0((__int64 *)&ppv);
  v8 = PSCreateMemoryPropertyStore(&stru_1805F6738, &ppv);
  v9 = v8;
  if ( v8 < 0 )
    sub_180145174((int)retaddr, 745, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v8);
  if ( v9 >= 0 )
  {
    v17 = a2;
    v16 = 31;
    v10 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
            ppv,
            &stru_1805F66C0,
            &v16);
    v9 = v10;
    if ( v10 < 0 )
      sub_180145174((int)retaddr, 748, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v10);
    if ( v9 >= 0 )
    {
      v16 = 31;
      v17 = a3;
      v11 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
              ppv,
              &rpkey,
              &v16);
      v9 = v11;
      if ( v11 < 0 )
        sub_180145174((int)retaddr, 753, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v11);
      if ( v9 >= 0 )
      {
        v12 = *(_QWORD *)(a1 + 56);
        v15 = 0x100000003LL;
        v13 = sub_1800E5790(&v15, (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))ppv, a4, v12);
        v9 = v13;
        if ( v13 < 0 )
          sub_180145174((int)retaddr, 758, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v13);
      }
    }
  }
  sub_1800CA7D0((__int64 *)&ppv);
  return (unsigned int)v9;
}
