/*
 * XREFs of sub_1803206F8 @ 0x1803206F8
 * Callers:
 *     sub_18031E5F0 @ 0x18031E5F0 (sub_18031E5F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180327D40 @ 0x180327D40 (sub_180327D40.c)
 */

char __fastcall sub_1803206F8(__int64 a1)
{
  __int64 v1; // rdi
  char v2; // si
  int v4; // r8d
  int v5; // r9d
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 184);
  v2 = 0;
  if ( !v1 || !(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
    {
      v6 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
      if ( *(float *)(v6 + 380) != 1.0 )
      {
        sub_180327D40(v6 + 344, *(_DWORD *)(a1 + 376), v4, v5, 1065353216);
        return 1;
      }
    }
  }
  return v2;
}
