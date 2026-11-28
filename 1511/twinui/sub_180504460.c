/*
 * XREFs of sub_180504460 @ 0x180504460
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180015A98 @ 0x180015A98 (sub_180015A98.c)
 *     sub_180041124 @ 0x180041124 (sub_180041124.c)
 *     sub_180048F14 @ 0x180048F14 (sub_180048F14.c)
 *     sub_1800AFBBC @ 0x1800AFBBC (sub_1800AFBBC.c)
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180503CE8 @ 0x180503CE8 (sub_180503CE8.c)
 */

__int64 __fastcall sub_180504460(__int64 a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, __int128 *, __int64 *))
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // edx
  __int64 v11; // rbx
  __int64 v12; // rdi
  int v13; // eax
  int v14; // edx
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-8h]
  int v17; // [rsp+3Ch] [rbp-4h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v19; // [rsp+78h] [rbp+38h] BYREF

  v15 = 0LL;
  v16 = 0;
  v17 = 0;
  v5 = sub_1800AFBBC(a1, a3, (int *)&v19, (__int64)&v15);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0((int)retaddr, 573, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v5);
    return v6;
  }
  if ( (v19 & 3) == 0 )
  {
    v19 = 0LL;
    if ( v15
      && (v12 = *(_QWORD *)(a1 + 184),
          sub_180008184(&v19),
          (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, v15, &v19) >= 0) )
    {
      v13 = sub_180503CE8((IUnknown *)(a1 - 88), v19, v16, a2, v17);
      v6 = v13;
      if ( v13 < 0 )
      {
        v14 = 592;
LABEL_21:
        sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v13);
        sub_180008184(&v19);
        return v6;
      }
    }
    else
    {
      v13 = sub_180015A98((IUnknown *)(a1 - 88), a2, 0, 0LL);
      v6 = v13;
      if ( v13 < 0 )
      {
        v14 = 597;
        goto LABEL_21;
      }
    }
    sub_180008184(&v19);
    goto LABEL_23;
  }
  v19 = 0LL;
  sub_180048F14(&v19);
  v8 = sub_180041124(&v19);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 581;
LABEL_13:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v8);
    sub_180048F14(&v19);
    return v9;
  }
  v11 = v19;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 24LL))(v19, 3LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 582;
    goto LABEL_13;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 48LL))(v11, 1LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 583;
    goto LABEL_13;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 296LL))(a2, v11);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 584;
    goto LABEL_13;
  }
  sub_180048F14(&v19);
LABEL_23:
  sub_1800C08C0((__int64 *)(a1 + 152), a2);
  return 0LL;
}
