/*
 * XREFs of sub_180038CF0 @ 0x180038CF0
 * Callers:
 *     sub_18003896C @ 0x18003896C (sub_18003896C.c)
 * Callees:
 *     sub_1800394A0 @ 0x1800394A0 (sub_1800394A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180038CF0(__int64 a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 v3; // rsi
  void (__fastcall *v4)(_QWORD); // rbp
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = 0LL;
  if ( *(_BYTE *)(a1 + 96) )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 )
    {
      do
      {
        v4 = *(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 32) + 8 * v1) + 48LL);
        if ( (char *)v4 == (char *)sub_1800394A0 )
          sub_1800394A0(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v1));
        else
          v4(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v1));
        ++v1;
      }
      while ( v1 < v3 );
    }
    return 0LL;
  }
  else
  {
    sub_1800E45D0(
      retaddr,
      95LL,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      2147500037LL);
    return 2147500037LL;
  }
}
