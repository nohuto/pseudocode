/*
 * XREFs of sub_18048FF70 @ 0x18048FF70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18048FF70(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 176) )
  {
    v5 = 0LL;
    sub_1800CA7D0(&v5);
    if ( (*(int (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &guidService,
           &riid,
           &v5) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, *(unsigned int *)(a1 + 176));
    *(_DWORD *)(a1 + 176) = 0;
    sub_1800CA7D0(&v5);
  }
  if ( *(_DWORD *)(a1 + 180) )
  {
    v5 = 0LL;
    sub_180008184(&v5);
    if ( (*(int (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &unk_1805F1D78,
           &unk_1805F1D88,
           &v5) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, *(unsigned int *)(a1 + 180));
    *(_DWORD *)(a1 + 180) = 0;
    sub_180008184(&v5);
  }
  sub_1800CA7D0((__int64 *)(a1 + 184));
  sub_1800CE624((__int64 *)(a1 + 192));
  sub_180008184((__int64 *)(a1 + 200));
  return 0LL;
}
