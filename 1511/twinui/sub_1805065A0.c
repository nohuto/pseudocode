/*
 * XREFs of sub_1805065A0 @ 0x1805065A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180505EF0 @ 0x180505EF0 (sub_180505EF0.c)
 *     sub_180506848 @ 0x180506848 (sub_180506848.c)
 *     sub_1805115B4 @ 0x1805115B4 (sub_1805115B4.c)
 */

__int64 __fastcall sub_1805065A0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v8; // eax
  char v9; // r15
  int v10; // eax
  int v11; // edx
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+38h]
  IUnknown *punk; // [rsp+80h] [rbp+40h] BYREF
  __int64 v16; // [rsp+90h] [rbp+50h] BYREF
  IUnknown *v17; // [rsp+98h] [rbp+58h] BYREF

  *a3 = 0LL;
  if ( !*(_QWORD *)(a1 + 40) )
  {
    punk = 0LL;
    sub_180008184((__int64 *)&punk);
    v8 = sub_1805115B4(v7, &punk);
    v6 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0((int)retaddr, 199, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v8);
LABEL_15:
      sub_180008184((__int64 *)&punk);
      return v6;
    }
    IUnknown_SetSite(punk, (IUnknown *)(a1 - 64));
    v16 = 0LL;
    v9 = 1;
    sub_180008184(&v16);
    v10 = sub_180506848(a1 - 64, a2, 3LL, &v16);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v10 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64))punk->__vftable[1].QueryInterface)(punk, a2, v16);
      v6 = v10;
      if ( v10 >= 0 )
      {
        v17 = punk;
        v13 = a1 - 64;
        v10 = sub_180505EF0(a3, &v13, &v17);
        v6 = v10;
        if ( v10 >= 0 )
        {
          sub_180006C98((__int64 *)(a1 + 48), (__int64 *)&punk);
          v9 = 0;
          v6 = 0;
LABEL_13:
          sub_180008184(&v16);
          if ( v9 )
            IUnknown_SetSite(punk, 0LL);
          goto LABEL_15;
        }
        v11 = 210;
      }
      else
      {
        v11 = 208;
      }
    }
    else
    {
      v11 = 207;
    }
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v10);
    goto LABEL_13;
  }
  v6 = -2147019873;
  sub_1800E45D0((int)retaddr, 196, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", -2147019873);
  return v6;
}
