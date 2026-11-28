/*
 * XREFs of sub_180111EE0 @ 0x180111EE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180105FB0 @ 0x180105FB0 (sub_180105FB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180111EE0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax
  __int64 v8; // r15
  __int64 v9; // r12
  __int64 v10; // r12
  int v12; // edx
  int v13; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+38h]
  __int64 v15; // [rsp+68h] [rbp+48h] BYREF
  __int64 v16; // [rsp+70h] [rbp+50h] BYREF
  __int64 v17; // [rsp+78h] [rbp+58h] BYREF

  v17 = 0LL;
  sub_1800CA7D0(&v17);
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805EF420,
         &stru_1805EF430,
         &v17);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0((int)retaddr, 102, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", v4);
    goto LABEL_17;
  }
  v15 = 0LL;
  sub_1800CA7D0(&v15);
  v6 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &guidService,
         &riid,
         &v15);
  v5 = v6;
  if ( v6 < 0 )
  {
    v12 = 105;
LABEL_21:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", v6);
    goto LABEL_16;
  }
  v6 = sub_180105FB0(&v15, (__int64 *)(a1 + 136));
  v5 = v6;
  if ( v6 < 0 )
  {
    v12 = 106;
    goto LABEL_21;
  }
  v16 = 0LL;
  sub_1800CA7D0(&v16);
  v7 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1806012C8,
         &stru_1806012B8,
         &v16);
  v5 = v7;
  if ( v7 < 0 )
  {
    v13 = 109;
LABEL_28:
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", v7);
    goto LABEL_15;
  }
  v8 = a1 - 32;
  if ( a1 == 32 )
    v9 = 0LL;
  else
    v9 = a1 + 88;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v16 + 32LL))(v16, v9, a1 + 148);
  v5 = v7;
  if ( v7 < 0 )
  {
    v13 = 111;
    goto LABEL_28;
  }
  if ( a1 == 32 )
    v10 = 0LL;
  else
    v10 = a1 + 64;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, 26LL, v10, a1 + 132);
  v5 = v7;
  if ( v7 < 0 )
  {
    v13 = 112;
    goto LABEL_28;
  }
  if ( a1 != 32 )
    v8 = a1 + 80;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, v8, a1 + 144);
  v5 = v7;
  if ( v7 < 0 )
  {
    v13 = 113;
    goto LABEL_28;
  }
  v5 = 0;
LABEL_15:
  sub_1800CA7D0(&v16);
LABEL_16:
  sub_1800CA7D0(&v15);
LABEL_17:
  sub_1800CA7D0(&v17);
  return v5;
}
