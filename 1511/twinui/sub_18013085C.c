/*
 * XREFs of sub_18013085C @ 0x18013085C
 * Callers:
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 *     sub_18001A80C @ 0x18001A80C (sub_18001A80C.c)
 *     sub_180147BC0 @ 0x180147BC0 (sub_180147BC0.c)
 *     sub_1804E6460 @ 0x1804E6460 (sub_1804E6460.c)
 *     sub_1804E74B8 @ 0x1804E74B8 (sub_1804E74B8.c)
 *     sub_1804E7E8C @ 0x1804E7E8C (sub_1804E7E8C.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180130908 @ 0x180130908 (sub_180130908.c)
 *     sub_180130A14 @ 0x180130A14 (sub_180130A14.c)
 *     sub_180130AE0 @ 0x180130AE0 (sub_180130AE0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013085C(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v6; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(_QWORD *, void *, _QWORD *); // rdi
  int v10; // eax
  int v12; // r9d
  int v13; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+20h]
  __int64 v15; // [rsp+60h] [rbp+28h] BYREF
  __int64 v16; // [rsp+68h] [rbp+30h] BYREF
  __int64 v17; // [rsp+70h] [rbp+38h] BYREF
  int v18; // [rsp+78h] [rbp+40h] BYREF

  v18 = a4;
  v17 = a3;
  v16 = a2;
  v15 = a1;
  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  sub_180130A14(&a6);
  v7 = sub_180130908((unsigned int)&a6, (unsigned int)&v15, (unsigned int)&v16, (unsigned int)&v17, (__int64)&v18);
  v8 = v7;
  if ( v7 < 0 )
  {
    v12 = v7;
    v13 = 154;
LABEL_9:
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp", v12);
    goto LABEL_5;
  }
  v9 = *(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*a6;
  if ( (char *)v9 == (char *)sub_180130AE0 )
    v10 = sub_180130AE0(a6, &unk_180613B78, v6);
  else
    v10 = v9(a6, &unk_180613B78, v6);
  v8 = v10;
  if ( v10 < 0 )
  {
    v12 = v10;
    v13 = 155;
    goto LABEL_9;
  }
LABEL_5:
  sub_180130A14(&a6);
  return v8;
}
