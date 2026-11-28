/*
 * XREFs of sub_180504020 @ 0x180504020
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180015A98 @ 0x180015A98 (sub_180015A98.c)
 *     sub_1800AFBBC @ 0x1800AFBBC (sub_1800AFBBC.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180503CE8 @ 0x180503CE8 (sub_180503CE8.c)
 */

__int64 __fastcall sub_180504020(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 (__fastcall ***a3)(_QWORD, __int128 *, __int64 *))
{
  __int64 *v4; // rbx
  __int64 v7; // rcx
  __int64 *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // edx
  __int64 v13; // rdi
  int v14; // eax
  int v15; // edx
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-8h]
  int v18; // [rsp+3Ch] [rbp-4h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v20; // [rsp+60h] [rbp+20h] BYREF

  v4 = (__int64 *)(a1 + 152);
  if ( (unsigned int)sub_1800C113C(a2, *(volatile signed __int32 **)(a1 + 152)) )
  {
    v8 = v4;
LABEL_23:
    sub_180008184(v8);
    return 0LL;
  }
  v16 = 0LL;
  v17 = 0;
  v18 = 0;
  v9 = sub_1800AFBBC(v7, a3, (int *)&v20, (__int64)&v16);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 620;
LABEL_5:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v9);
    return v10;
  }
  if ( (v20 & 1) == 0 )
  {
    if ( (v20 & 2) != 0 )
    {
      v9 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a2 + 200LL))(a2, 1LL);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 630;
        goto LABEL_5;
      }
      v9 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a2 + 328LL))(a2);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 631;
        goto LABEL_5;
      }
      return 0LL;
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)(a1 + 104) + 168LL))(
           *(_QWORD *)(a1 + 104),
           a2) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a2 + 24LL))(a2);
      return 0LL;
    }
    v20 = 0LL;
    if ( v16
      && (v13 = *(_QWORD *)(a1 + 184),
          sub_180008184(&v20),
          (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, v16, &v20) >= 0) )
    {
      v14 = sub_180503CE8((IUnknown *)(a1 - 88), v20, v17, (__int64)a2, v18);
      v10 = v14;
      if ( v14 < 0 )
      {
        v15 = 645;
LABEL_21:
        sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v14);
        sub_180008184(&v20);
        return v10;
      }
    }
    else
    {
      v14 = sub_180015A98((IUnknown *)(a1 - 88), (__int64)a2, 0, 0LL);
      v10 = v14;
      if ( v14 < 0 )
      {
        v15 = 650;
        goto LABEL_21;
      }
    }
    v8 = &v20;
    goto LABEL_23;
  }
  return 0LL;
}
