/*
 * XREFs of sub_1803EAFB0 @ 0x1803EAFB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BA980 @ 0x1800BA980 (sub_1800BA980.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140CD0 @ 0x180140CD0 (sub_180140CD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EB360 @ 0x1803EB360 (sub_1803EB360.c)
 */

__int64 __fastcall sub_1803EAFB0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  unsigned int v7; // ebp
  __int64 v8; // rdi
  int v9; // eax
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v13; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v14; // [rsp+50h] [rbp+18h] BYREF

  if ( !*(_BYTE *)(a1 + 80) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 16) + 24LL))(*(_QWORD *)(a1 + 16), &v13);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 291;
LABEL_16:
      sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp", v4);
      return v5;
    }
    v7 = 0;
    if ( v13 )
    {
      while ( 1 )
      {
        v14 = 0LL;
        v8 = *(_QWORD *)(a1 + 16);
        sub_180140CD0(&v14);
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, volatile signed __int32 **))(*(_QWORD *)v8 + 32LL))(
               v8,
               v7,
               &dword_1805F0CE0,
               &v14);
        v5 = v9;
        if ( v9 < 0 )
          break;
        v9 = sub_1803EB360(a1 - 160, v14);
        v5 = v9;
        if ( v9 < 0 )
        {
          v10 = 296;
          goto LABEL_13;
        }
        sub_180140CD0(&v14);
        if ( ++v7 >= v13 )
          goto LABEL_8;
      }
      v10 = 295;
LABEL_13:
      sub_1800E45D0(
        (int)retaddr,
        v10,
        (int)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
        v9);
      sub_180140CD0(&v14);
      return v5;
    }
LABEL_8:
    *(_BYTE *)(a1 + 80) = 1;
  }
  v4 = sub_1800C58B0(a1 + 56, a2, 0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 302;
    goto LABEL_16;
  }
  v4 = sub_1800BA980(a1 - 160);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 304;
    goto LABEL_16;
  }
  return v5;
}
