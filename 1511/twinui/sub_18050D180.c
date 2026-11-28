/*
 * XREFs of sub_18050D180 @ 0x18050D180
 * Callers:
 *     sub_18050F250 @ 0x18050F250 (sub_18050F250.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805034AC @ 0x1805034AC (sub_1805034AC.c)
 */

__int64 __fastcall sub_18050D180(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  int v8; // eax
  int v9; // edx
  __int64 v10; // rdi
  int v11; // eax
  int v12; // edx
  int v13; // eax
  int v14; // edx
  __int64 v16; // [rsp+20h] [rbp-10h] BYREF
  __int64 v17; // [rsp+28h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v19; // [rsp+60h] [rbp+30h] BYREF
  __int64 v20; // [rsp+68h] [rbp+38h] BYREF

  v19 = 0LL;
  sub_1800CE624(&v19);
  v19 = 0LL;
  v5 = sub_1805034AC(v4, qword_18063CE58, dword_1806D46C0, &v19);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v17 = 0LL;
    v7 = *(_QWORD *)(a1 + 64);
    sub_180008184(&v17);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 40LL))(v7, &v17);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 1504;
LABEL_7:
      sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v8);
LABEL_21:
      sub_180008184(&v17);
      goto LABEL_22;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 48LL))(v19, v17);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 1505;
      goto LABEL_7;
    }
    v16 = 0LL;
    v10 = *(_QWORD *)(a1 + 72);
    sub_1800CE624(&v16);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 104LL))(v10, &v16);
    v6 = v11;
    if ( v11 < 0 )
    {
      v12 = 1509;
LABEL_12:
      sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v11);
LABEL_20:
      sub_1800CE624(&v16);
      goto LABEL_21;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 48LL))(v19, v16);
    v6 = v11;
    if ( v11 < 0 )
    {
      v12 = 1510;
      goto LABEL_12;
    }
    v20 = 0LL;
    sub_1800CE624(&v20);
    v13 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 64))(
            *(_QWORD *)(a1 + 64),
            &unk_18061FBB8,
            &v20);
    v6 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 40LL))(v19, v20);
      v6 = v13;
      if ( v13 >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 32LL))(a2, v19);
        v6 = 0;
        goto LABEL_19;
      }
      v14 = 1515;
    }
    else
    {
      v14 = 1514;
    }
    sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v13);
LABEL_19:
    sub_1800CE624(&v20);
    goto LABEL_20;
  }
  sub_1800E45D0((int)retaddr, 1500, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v5);
LABEL_22:
  sub_1800CE624(&v19);
  return v6;
}
