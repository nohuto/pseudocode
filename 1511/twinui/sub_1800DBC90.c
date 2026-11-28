/*
 * XREFs of sub_1800DBC90 @ 0x1800DBC90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800DBC90(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rbp
  __int64 v9; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  sub_1800CA7D0((__int64 *)(a1 + 72));
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &guidService,
         &stru_1805F6B00,
         a1 + 72,
         -2LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 219LL, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v4);
    return v5;
  }
  v11 = 0LL;
  sub_1800CA7D0(&v11);
  v6 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &guidService,
         &riid,
         &v11);
  v5 = v6;
  if ( v6 < 0 )
  {
    v9 = 223LL;
LABEL_13:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v6);
    goto LABEL_7;
  }
  if ( a1 == 16 )
    v7 = 0LL;
  else
    v7 = a1 + 56;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, v7, a1 + 104);
  v5 = v6;
  if ( v6 < 0 )
  {
    v9 = 224LL;
    goto LABEL_13;
  }
  v5 = 0;
LABEL_7:
  sub_1800CA7D0(&v11);
  return v5;
}
