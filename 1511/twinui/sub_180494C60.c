/*
 * XREFs of sub_180494C60 @ 0x180494C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180494C60(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 88) )
  {
    v5 = 0LL;
    sub_180008184(&v5);
    if ( (*(int (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805F4880,
           &stru_1805F4890,
           &v5) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, *(unsigned int *)(a1 + 88));
      *(_DWORD *)(a1 + 88) = 0;
    }
    sub_180008184(&v5);
  }
  return 0LL;
}
