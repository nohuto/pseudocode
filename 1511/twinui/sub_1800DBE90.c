/*
 * XREFs of sub_1800DBE90 @ 0x1800DBE90
 * Callers:
 *     sub_1800DBE68 @ 0x1800DBE68 (sub_1800DBE68.c)
 * Callees:
 *     sub_1800DBF54 @ 0x1800DBF54 (sub_1800DBF54.c)
 *     sub_1800DC110 @ 0x1800DC110 (sub_1800DC110.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 */

__int64 __fastcall sub_1800DBE90(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  __int64 *v6; // r14
  __int64 *v7; // rax
  __int64 *v8; // rsi
  __int64 result; // rax
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  char v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF

  v2 = **(_QWORD **)(a1 + 8);
  v10[0] = &v13;
  v10[1] = *(_QWORD *)a1;
  v13 = v2;
  v3 = sub_1800DBF54(v10);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(retaddr, 421LL, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v3);
  else
    v4 = 0;
  if ( v4 < 0 )
  {
    sub_180214728(retaddr, 495LL, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v4);
    __debugbreak();
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, char *))(***(_QWORD ***)(a1 + 8) + 24LL))(**(_QWORD **)(a1 + 8), &v12);
  if ( v5 < 0 )
  {
    sub_180214728(retaddr, 495LL, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v5);
    JUMPOUT(0x1801AC838LL);
  }
  v6 = **(__int64 ***)(a1 + 16);
  v7 = (__int64 *)sub_1800DC110(*(_QWORD *)a1 + 104LL, &v12);
  v8 = v7;
  if ( *v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v7 + 8LL))(*v7);
  result = *v8;
  *v6 = *v8;
  return result;
}
