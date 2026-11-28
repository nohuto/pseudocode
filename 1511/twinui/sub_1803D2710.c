/*
 * XREFs of sub_1803D2710 @ 0x1803D2710
 * Callers:
 *     sub_1803D21F0 @ 0x1803D21F0 (sub_1803D21F0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803D2710(__int64 a1)
{
  __int64 *v1; // r14
  int v2; // ebx
  __int64 v3; // rdi
  unsigned int v5; // esi
  int v6; // eax
  __int64 v7; // rdi

  v1 = (__int64 *)(a1 + 296);
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 296);
  if ( !v3 )
    goto LABEL_5;
  v5 = *(_DWORD *)(a1 + 232);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 48LL))(*(_QWORD *)(a1 + 296), v5);
    *(_DWORD *)(a1 + 232) = 0;
    v2 = v6;
  }
  sub_1800CA7D0(v1);
  if ( v2 >= 0 )
  {
LABEL_5:
    v7 = *(_QWORD *)(a1 + 280);
    sub_1800CA7D0(v1);
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, const IID *, __int64 *))(*(_QWORD *)v7 + 72LL))(
           v7,
           0LL,
           &stru_18060A7F0,
           &stru_18060B0D0,
           v1);
    if ( v2 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)*v1 + 40LL))(
                             *v1,
                             10LL,
                             a1 + 56,
                             a1 + 232);
  }
  return (unsigned int)v2;
}
