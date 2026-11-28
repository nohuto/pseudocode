/*
 * XREFs of sub_180010D28 @ 0x180010D28
 * Callers:
 *     sub_180010A30 @ 0x180010A30 (sub_180010A30.c)
 *     sub_180010C28 @ 0x180010C28 (sub_180010C28.c)
 *     sub_180010E44 @ 0x180010E44 (sub_180010E44.c)
 *     sub_1804E3540 @ 0x1804E3540 (sub_1804E3540.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180010D28(__int64 a1, LONG *a2, tagRECT *a3)
{
  POINT v6; // rcx
  HMONITOR v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // rsi
  LONG v13; // ecx
  __int64 v14; // r9
  __int64 v15; // rdx
  void *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v17; // [rsp+60h] [rbp+30h] BYREF
  POINT v18; // [rsp+68h] [rbp+38h]

  SetRectEmpty(a3);
  v17 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    v13 = a2[1];
    v18.x = *a2;
    v18.y = v13;
    v6 = v18;
  }
  v17 = 0LL;
  v7 = MonitorFromPoint(v6, 1u);
  v8 = (*(__int64 (__fastcall **)(_QWORD, HMONITOR, __int64 *))(**(_QWORD **)(a1 + 144) + 48LL))(
         *(_QWORD *)(a1 + 144),
         v7,
         &v17);
  v9 = v8;
  if ( v8 < 0 )
    sub_1800E45D0(retaddr, 619LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v8);
  else
    v9 = 0;
  if ( (v9 & 0x80000000) != 0 )
  {
    sub_1800E45D0(retaddr, 638LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v9);
    v14 = v9;
    v15 = 647LL;
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v17 + 88LL))(v17, a3);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v9 = 0;
      goto LABEL_8;
    }
    v14 = (unsigned int)v10;
    v15 = 648LL;
  }
  sub_1800E45D0(retaddr, v15, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v14);
LABEL_8:
  v11 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v9;
}
