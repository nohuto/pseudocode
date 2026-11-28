/*
 * XREFs of sub_1804E17B0 @ 0x1804E17B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E17B0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 104) )
  {
    v9 = 0LL;
    sub_1800CA7D0(&v9);
    v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *, __int64))(*(_QWORD *)a2 + 24LL))(
           a2,
           &guidService,
           &riid,
           &v9,
           -2LL);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 234;
LABEL_6:
      sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", v4);
      sub_1800CA7D0(&v9);
      return v5;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, *(unsigned int *)(a1 + 104));
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 235;
      goto LABEL_6;
    }
    *(_DWORD *)(a1 + 104) = 0;
    sub_1800CA7D0(&v9);
  }
  sub_1800CA7D0((__int64 *)(a1 + 72));
  sub_1800CE624((__int64 *)(a1 + 80));
  return 0LL;
}
