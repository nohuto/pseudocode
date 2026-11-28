/*
 * XREFs of sub_18049F124 @ 0x18049F124
 * Callers:
 *     sub_18049EFFC @ 0x18049EFFC (sub_18049EFFC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18049F124(__int64 a1, _DWORD *a2)
{
  int v4; // r14d

  memset(a2, 0, 0x40uLL);
  v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 96LL))(a1, a2);
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 24LL))(a1, a2 + 4);
    if ( *a2 == 2 )
    {
      (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 32LL))(a1, a2 + 2);
      (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 40LL))(a1, a2 + 6);
      (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 56LL))(a1, a2 + 8);
      (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 112LL))(a1, a2 + 10);
    }
  }
  return (unsigned int)v4;
}
