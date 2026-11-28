/*
 * XREFs of ?_SetPropertyMapValue@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x1804DAC48
 * Callers:
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804D9C94 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenSearchLocationCreator::_SetPropertyMapValue(
        COpenSearchLocationCreator *this,
        const unsigned __int16 *a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  __int16 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+22h] [rbp-26h]
  int v7; // [rsp+32h] [rbp-16h]
  __int16 v8; // [rsp+36h] [rbp-12h]

  v2 = (__int64 *)*((_QWORD *)this + 4);
  v6 = 0uLL;
  v7 = 0;
  v8 = 0;
  v5 = 31;
  v3 = *v2;
  *(_QWORD *)((char *)&v6 + 6) = a2;
  return (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int16 *))(v3 + 32))(v2, L"PropertyMap", &v5);
}
