/*
 * XREFs of sub_18050DB60 @ 0x18050DB60
 * Callers:
 *     sub_18050CECC @ 0x18050CECC (sub_18050CECC.c)
 *     sub_18050EE70 @ 0x18050EE70 (sub_18050EE70.c)
 *     sub_18050EF20 @ 0x18050EF20 (sub_18050EF20.c)
 *     sub_18050EF70 @ 0x18050EF70 (sub_18050EF70.c)
 *     sub_18050EFC0 @ 0x18050EFC0 (sub_18050EFC0.c)
 *     sub_18050F010 @ 0x18050F010 (sub_18050F010.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050D6F8 @ 0x18050D6F8 (sub_18050D6F8.c)
 *     sub_18050E150 @ 0x18050E150 (sub_18050E150.c)
 *     sub_18050F250 @ 0x18050F250 (sub_18050F250.c)
 *     sub_1805102F0 @ 0x1805102F0 (sub_1805102F0.c)
 */

__int64 __fastcall sub_18050DB60(__int64 a1, char a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // rdx
  unsigned int v11; // [rsp+20h] [rbp-30h]
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v13[24]; // [rsp+30h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  if ( !*(_BYTE *)(a1 + 290) )
  {
    *(_BYTE *)(a1 + 290) = 1;
    if ( a2 )
      v11 = *(_DWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 88) + 32LL))(
                         *(_QWORD *)(a1 + 88),
                         v13);
    else
      v11 = -1;
    v12 = 0LL;
    v4 = *(_QWORD *)(a1 + 72);
    sub_180008184(&v12);
    if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v4 + 152LL))(v4, &unk_180625D10, &v12) >= 0 )
    {
      LOBYTE(v5) = a2 == 0;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 56LL))(v12, v5);
    }
    if ( a2 )
    {
      v6 = sub_18050F250(a1, v11);
      v7 = v6;
      if ( v6 < 0 )
      {
        sub_1800E45D0((int)retaddr, 1433, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v6);
        sub_180008184(&v12);
        LOBYTE(v8) = 1;
        sub_18050E150(a1 + 16, v8);
        sub_18050D6F8(a1);
        sub_1805102F0(a1 + 304, v11);
        return v7;
      }
    }
    sub_180008184(&v12);
    LOBYTE(v10) = 1;
    sub_18050E150(a1 + 16, v10);
    sub_18050D6F8(a1);
    sub_1805102F0(a1 + 304, v11);
  }
  return 0LL;
}
