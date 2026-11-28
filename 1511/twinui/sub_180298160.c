/*
 * XREFs of sub_180298160 @ 0x180298160
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180298160(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // ebp
  unsigned int v4; // ebp
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 360) && *(_QWORD *)(a1 + 312) )
  {
    v6 = 0LL;
    v2 = *(_QWORD *)(a1 + 312);
    sub_180008184(&v6);
    if ( (*(int (__fastcall **)(__int64, const GUID *, const IID *, __int64 *, __int64))(*(_QWORD *)v2 + 24LL))(
           v2,
           &stru_180602598,
           &stru_180602568,
           &v6,
           -2LL) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, *(unsigned int *)(a1 + 360));
    *(_DWORD *)(a1 + 360) = 0;
    sub_180008184(&v6);
  }
  v3 = *(_DWORD *)(a1 + 352);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 336) + 32LL))(*(_QWORD *)(a1 + 336), v3);
    *(_DWORD *)(a1 + 352) = 0;
  }
  v4 = *(_DWORD *)(a1 + 356);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 344) + 32LL))(*(_QWORD *)(a1 + 344), v4);
    *(_DWORD *)(a1 + 356) = 0;
  }
  sub_1800CA7D0((__int64 *)(a1 + 328));
  sub_180008184((__int64 *)(a1 + 312));
  return 0LL;
}
