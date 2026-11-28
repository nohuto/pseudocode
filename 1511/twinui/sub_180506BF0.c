/*
 * XREFs of sub_180506BF0 @ 0x180506BF0
 * Callers:
 *     sub_1805077E4 @ 0x1805077E4 (sub_1805077E4.c)
 * Callees:
 *     sub_180049EC0 @ 0x180049EC0 (sub_180049EC0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801435A4 @ 0x1801435A4 (sub_1801435A4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180506BF0(__int64 a1)
{
  char v1; // bl
  void **v2; // rsi
  bool v3; // zf
  HRESULT Service; // eax
  int v6; // eax
  _QWORD *v7; // rsi
  HRESULT v8; // eax
  int v9; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (void **)(a1 + 144);
  v3 = *(_QWORD *)(a1 + 144) == 0LL;
  LOBYTE(v12) = 0;
  if ( v3 )
  {
    sub_1800CA7D0((__int64 *)(a1 + 144));
    Service = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805EF3B8, &stru_1805EED90, v2);
    if ( Service < 0 )
      sub_180145174((int)retaddr, 721, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", Service);
  }
  if ( !*v2 )
    goto LABEL_8;
  v6 = sub_180049EC0(*(IUnknown **)(a1 + 8), (__int64)*v2, (bool *)&v12);
  if ( v6 < 0 )
    sub_180145174((int)retaddr, 726, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v6);
  v1 = v12;
  if ( !(_BYTE)v12 )
  {
LABEL_8:
    v7 = (_QWORD *)(a1 + 152);
    if ( !*(_QWORD *)(a1 + 152) )
    {
      sub_1801435A4((volatile signed __int32 **)(a1 + 152));
      v8 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_180602B10, &stru_1805EF4C0, (void **)(a1 + 152));
      if ( v8 < 0 )
        sub_180145174((int)retaddr, 733, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v8);
    }
    if ( *v7 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v7 + 24LL))(*v7, 11LL, &v12);
      if ( v9 < 0 )
        sub_180145174((int)retaddr, 740, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v9);
      return v12 != 0;
    }
  }
  return v1;
}
