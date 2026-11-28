/*
 * XREFs of sub_1800116D4 @ 0x1800116D4
 * Callers:
 *     sub_180011870 @ 0x180011870 (sub_180011870.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800116D4(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rbx
  int ScaleFactorForMonitor; // eax
  unsigned int v13; // ebx
  __int64 v15; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF
  int v18; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_QWORD *)(a1 + 16) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v9 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = a2;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = a5;
  if ( *(_QWORD *)(a1 + 32) != a5 )
  {
    if ( a5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
    v11 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = v10;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( a4 )
    *(_DWORD *)(a1 + 24) |= 1u;
  if ( a3 )
    *(_DWORD *)(a1 + 24) |= 2u;
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 16) + 40LL))(
                            *(_QWORD *)(a1 + 16),
                            &v17);
  v13 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v15 = 61LL;
  }
  else
  {
    ScaleFactorForMonitor = GetScaleFactorForMonitor(v17, &v18);
    v13 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor >= 0 )
    {
      *(_DWORD *)(a1 + 40) = v18;
      return 0LL;
    }
    v15 = 64LL;
  }
  sub_1800E45D0(
    retaddr,
    v15,
    "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
    (unsigned int)ScaleFactorForMonitor);
  return v13;
}
