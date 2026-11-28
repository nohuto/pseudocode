/*
 * XREFs of sub_1800395A0 @ 0x1800395A0
 * Callers:
 *     sub_180038D80 @ 0x180038D80 (sub_180038D80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180018020 @ 0x180018020 (sub_180018020.c)
 *     sub_18001B9CC @ 0x18001B9CC (sub_18001B9CC.c)
 *     sub_18001BABC @ 0x18001BABC (sub_18001BABC.c)
 *     sub_180039170 @ 0x180039170 (sub_180039170.c)
 *     sub_180039190 @ 0x180039190 (sub_180039190.c)
 *     sub_1800392DC @ 0x1800392DC (sub_1800392DC.c)
 *     sub_180039784 @ 0x180039784 (sub_180039784.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802033E8 @ 0x1802033E8 (sub_1802033E8.c)
 */

__int64 __fastcall sub_1800395A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v8)(__int64, __int64, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbp
  __int64 v12; // rax
  bool (__fastcall *v13)(__int64); // rbx
  bool v14; // al
  __int64 (__fastcall *v15)(__int64, __int64, __int64); // rbx
  __int64 v16; // r8
  int v17; // eax
  __int128 v18; // xmm0
  int v19; // ecx
  int v20; // eax
  int v21; // eax
  int v22; // ecx
  __int64 v24; // rax
  __int64 v25; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  char v27; // [rsp+50h] [rbp+8h] BYREF
  __int64 v28; // [rsp+58h] [rbp+10h] BYREF

  memset((void *)(a1 + 32), 0, 0x60uLL);
  v28 = 0LL;
  *(_DWORD *)(a1 + 32) = 4095;
  sub_180008184(&v28);
  v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 32LL);
  if ( v8 == sub_180018020 )
    v9 = sub_180018020(a2, (__int64)&unk_1805F0E38, &v28);
  else
    v9 = v8(a2, (__int64)&unk_1805F0E38, &v28);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      473LL,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      (unsigned int)v9);
  }
  else
  {
    v11 = sub_1800C00A0(v28);
    if ( v11 )
    {
      if ( a3 )
        *(_DWORD *)(a1 + 264) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 32LL))(a3);
      v12 = *(_QWORD *)a1;
      *(_QWORD *)(a1 + 48) = v11;
      v13 = *(bool (__fastcall **)(__int64))(v12 + 72);
      if ( v13 == sub_180039170 )
        v14 = sub_180039170(a1);
      else
        v14 = v13(a1);
      if ( v14 )
      {
        if ( a3 )
        {
          if ( (unsigned __int8)sub_180039784(a1) )
          {
            v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 56LL))(a3);
            if ( v24 )
            {
              v25 = *(_QWORD *)(a1 + 48);
              if ( v25 != v24 )
              {
                *(_QWORD *)(a1 + 272) = v25;
                *(_QWORD *)(a1 + 48) = v24;
              }
            }
          }
        }
      }
      v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 64LL);
      if ( v15 == sub_180039190 )
        sub_180039190(a1, a2, a3);
      else
        ((void (__fastcall *)(__int64, __int64, __int64, __int64))v15)(a1, a2, a3, a4);
      v17 = *(_DWORD *)(a1 + 160);
      if ( v17 == 68 )
      {
        sub_1802033E8(a1, a2, a3);
      }
      else if ( v17 == 69 )
      {
        sub_1800392DC(a1, a2);
      }
      v27 = 0;
      if ( (int)sub_18001B9CC(a1, a2, v16, &v27) >= 0 && v27 && *(_DWORD *)(a1 + 160) == 69 )
      {
        v18 = *(_OWORD *)(a1 + 180);
        *(_OWORD *)(a1 + 64) = v18;
        v19 = *(_DWORD *)(a1 + 68);
        v20 = *(_DWORD *)(a1 + 64);
        *(_OWORD *)(a1 + 80) = v18;
        v21 = -v20;
        v22 = -v19;
        *(_DWORD *)(a1 + 64) += v21;
        *(_DWORD *)(a1 + 72) += v21;
        *(_DWORD *)(a1 + 76) += v22;
        *(_DWORD *)(a1 + 68) += v22;
      }
      if ( (sub_18001BABC(a1, v28) & 2) != 0 )
        *(_DWORD *)(a1 + 36) |= 0x4000u;
    }
    v10 = 0;
  }
  sub_180008184(&v28);
  return v10;
}
