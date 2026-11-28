/*
 * XREFs of sub_180090760 @ 0x180090760
 * Callers:
 *     sub_18002B76C @ 0x18002B76C (sub_18002B76C.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180091FD0 @ 0x180091FD0 (sub_180091FD0.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 *     sub_180093C10 @ 0x180093C10 (sub_180093C10.c)
 *     sub_180094CA0 @ 0x180094CA0 (sub_180094CA0.c)
 *     sub_180095FA0 @ 0x180095FA0 (sub_180095FA0.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_180167760 @ 0x180167760 (sub_180167760.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180090760(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r9

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    goto LABEL_9;
  }
  if ( *v5 == 1138479776 && v5[1] == 1200774844 && v5[2] == 490878874 && v5[3] == 1636326469
    || *v5 == 196430241 && v5[1] == 1206774502 && v5[2] == 617258674 && v5[3] == -1918016274 )
  {
    *v4 = a1;
LABEL_8:
    a1 = *v4;
LABEL_9:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  if ( (unsigned int)sub_180095C50(v5, &unk_1805EEBA0) )
  {
    *v4 = a1 + 200;
    goto LABEL_8;
  }
  return 2147500034LL;
}
