/*
 * XREFs of sub_1800F80B0 @ 0x1800F80B0
 * Callers:
 *     sub_1800F7408 @ 0x1800F7408 (sub_1800F7408.c)
 * Callees:
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F88E0 @ 0x1800F88E0 (sub_1800F88E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180225454 @ 0x180225454 (sub_180225454.c)
 */

__int64 __fastcall sub_1800F80B0(__int64 a1, __int64 *a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rax
  ULONG v9; // edi
  __int64 v10; // rax
  HRESULT v11; // ebx
  __int64 v12; // rsi
  _QWORD v14[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  int v16; // [rsp+40h] [rbp-30h]
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+48h] BYREF
  ULONG pulRet; // [rsp+C0h] [rbp+50h] BYREF

  v4 = *a2;
  v18 = 0LL;
  v9 = 0;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, const IID *, __int64 *))(v4 + 48))(a2, 0LL, &stru_1805F6738, &v18) >= 0 )
  {
    sub_1800F83FC(v14, v18);
    v16 = 10;
    pulRet = 0;
    propvarIn.vt = 0;
    v10 = *(_QWORD *)v14[0];
    v15 = xmmword_1805F6B10;
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(v10 + 40))(v14[0], &v15, &propvarIn);
    if ( v11 >= 0 )
    {
      if ( !propvarIn.vt )
        v11 = -2147023728;
      if ( v11 >= 0 )
      {
        pulRet = 0;
        if ( propvarIn.vt )
          v11 = PropVariantToUInt32(&propvarIn, &pulRet);
        else
          v11 = -2147023728;
      }
    }
    PropVariantClear(&propvarIn);
    v9 = pulRet;
    if ( v11 == -2147023728 )
      v9 = 0;
    pulRet = v9;
    sub_1800F83B0(v14);
  }
  v12 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( (v9 & a3) != 0 && !(unsigned int)sub_1800F88E0(a2, a3) )
    sub_180225454(a1 - 16, a2, a4);
  return 0LL;
}
