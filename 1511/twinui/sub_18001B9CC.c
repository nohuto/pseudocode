/*
 * XREFs of sub_18001B9CC @ 0x18001B9CC
 * Callers:
 *     sub_1800395A0 @ 0x1800395A0 (sub_1800395A0.c)
 *     sub_180203000 @ 0x180203000 (sub_180203000.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180018020 @ 0x180018020 (sub_180018020.c)
 *     sub_1800397B0 @ 0x1800397B0 (sub_1800397B0.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001B9CC(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 (__fastcall *v7)(__int64, __int64, __int64 *); // rdi
  int v8; // eax
  unsigned int v9; // edi
  __int64 (__fastcall *v10)(__int64, __int64); // rdi
  char v11; // al
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+18h] BYREF

  v14 = a3;
  if ( a4 )
    *a4 = 0;
  v14 = 0LL;
  sub_180008184(&v14);
  v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 32LL);
  if ( v7 == sub_180018020 )
    v8 = sub_180018020(a2, (__int64)&unk_1805F0E38, &v14);
  else
    v8 = v7(a2, (__int64)&unk_1805F0E38, &v14);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      241LL,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      (unsigned int)v8);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 32) != 4095 )
    {
      v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 80LL);
      if ( v10 == sub_1800397B0 )
        v11 = sub_1800397B0(a1, a2);
      else
        v11 = v10(a1, a2);
      if ( v11 )
      {
        *(_QWORD *)(a1 + 48) = sub_1800C00A0(v14);
        *(_DWORD *)(a1 + 36) = *(_DWORD *)(a1 + 36) & 0xDBBFFFFF | 0x4400000;
        if ( a4 )
          *a4 = 1;
      }
    }
    v9 = 0;
  }
  sub_180008184(&v14);
  return v9;
}
