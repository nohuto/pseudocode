/*
 * XREFs of sub_180224620 @ 0x180224620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180224620(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 112) )
  {
    v5 = 0LL;
    sub_180008184(&v5);
    if ( (*(int (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &unk_1805F1D78,
           &unk_1805F1D88,
           &v5) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, *(unsigned int *)(a1 + 112));
    *(_DWORD *)(a1 + 112) = 0;
    sub_180008184(&v5);
  }
  if ( *(_DWORD *)(a1 + 116) )
  {
    v5 = 0LL;
    sub_180008184(&v5);
    if ( (*(int (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_18060F608,
           &stru_1806087F8,
           &v5) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, *(unsigned int *)(a1 + 116));
    *(_DWORD *)(a1 + 116) = 0;
    sub_180008184(&v5);
  }
  sub_180008184((__int64 *)(a1 + 96));
  return 0LL;
}
