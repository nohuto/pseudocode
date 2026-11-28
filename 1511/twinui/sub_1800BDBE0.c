/*
 * XREFs of sub_1800BDBE0 @ 0x1800BDBE0
 * Callers:
 *     sub_18003F7C0 @ 0x18003F7C0 (sub_18003F7C0.c)
 *     sub_1800BE130 @ 0x1800BE130 (sub_1800BE130.c)
 * Callees:
 *     sub_1800BDB90 @ 0x1800BDB90 (sub_1800BDB90.c)
 *     sub_1800C0250 @ 0x1800C0250 (sub_1800C0250.c)
 *     sub_1800C0350 @ 0x1800C0350 (sub_1800C0350.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BDBE0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(_QWORD, __int64); // rdi
  int v9; // eax
  __int64 (__fastcall *v11)(__int64, __int128 *); // rdi
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r9
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( !sub_1800BDB90(a1, a2) )
  {
    v7 = -2147024809;
    v14 = 97LL;
    goto LABEL_15;
  }
  v16 = xmmword_1805EE448;
  if ( !a3 )
    goto LABEL_3;
  v11 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a3 + 32LL);
  if ( (char *)v11 == (char *)sub_1800C0350 )
    v12 = sub_1800C0350(a3, &v16);
  else
    v12 = v11(a3, &v16);
  v7 = v12;
  if ( v12 < 0 )
  {
    v14 = 103LL;
    goto LABEL_15;
  }
  v13 = v16 - 0x4658059A45DB96FFLL;
  if ( (_QWORD)v16 == 0x4658059A45DB96FFLL )
    v13 = *((_QWORD *)&v16 + 1) - 0x1012647F7CCD4687LL;
  if ( !v13 )
  {
    v7 = -2147024809;
    v14 = 107LL;
LABEL_15:
    v15 = v7;
LABEL_16:
    sub_1800E45D0(retaddr, v14, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp", v15);
    return v7;
  }
LABEL_3:
  v6 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 184LL))(a2, &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    v15 = (unsigned int)v6;
    v14 = 111LL;
    goto LABEL_16;
  }
  v8 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 16) + 56LL);
  if ( v8 == sub_1800C0250 )
    v9 = sub_1800C0250(*(_QWORD *)(a1 + 16), a2);
  else
    v9 = v8(*(_QWORD *)(a1 + 16), a2);
  v7 = v9;
  if ( v9 < 0 )
  {
    v14 = 112LL;
    goto LABEL_15;
  }
  return v7;
}
