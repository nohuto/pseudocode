/*
 * XREFs of sub_18003D1F4 @ 0x18003D1F4
 * Callers:
 *     sub_18003D174 @ 0x18003D174 (sub_18003D174.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180013770 @ 0x180013770 (sub_180013770.c)
 *     sub_1800139F0 @ 0x1800139F0 (sub_1800139F0.c)
 *     sub_1800C3B90 @ 0x1800C3B90 (sub_1800C3B90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003D1F4(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64); // rdi
  int v5; // eax
  __int64 (__fastcall *v6)(__int64, __int64, __int64 *); // rdi
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdx
  _QWORD v15[4]; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v17; // [rsp+50h] [rbp+10h] BYREF

  v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL);
  if ( v4 == sub_1800139F0 )
    v5 = sub_1800139F0(a1);
  else
    v5 = v4(a1);
  if ( v5 == 1 )
  {
    v17 = 0LL;
    sub_180008184(&v17);
    v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 40LL);
    if ( v6 == sub_180013770 )
      v7 = sub_180013770(a1, (__int64)&unk_1805F0E38, &v17);
    else
      v7 = v6(a1, (__int64)&unk_1805F0E38, &v17);
    v8 = v7;
    if ( v7 < 0 )
    {
      v12 = (unsigned int)v7;
      v13 = 400LL;
    }
    else
    {
      v9 = sub_1800C3B90(v17, a2);
      v8 = v9;
      if ( v9 >= 0 )
      {
        sub_180008184(&v17);
        return 0LL;
      }
      v12 = (unsigned int)v9;
      v13 = 401LL;
    }
    sub_1800E45D0(retaddr, v13, "shell\\twinui\\tabletmode\\lib\\Telemetry.h", v12);
    sub_180008184(&v17);
  }
  else
  {
    memset(v15, 0, 24);
    v11 = sub_1800C58B0(v15, L"Buffer", -1LL);
    v8 = v11;
    if ( v11 < 0 )
    {
      v14 = 408LL;
    }
    else
    {
      v11 = sub_1800C5F30(v15, a2);
      v8 = v11;
      if ( v11 >= 0 )
      {
        sub_1800C57DC(v15);
        return 0LL;
      }
      v14 = 409LL;
    }
    sub_1800E45D0(retaddr, v14, "shell\\twinui\\tabletmode\\lib\\Telemetry.h", (unsigned int)v11);
    sub_1800C57DC(v15);
  }
  return v8;
}
