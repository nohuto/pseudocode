/*
 * XREFs of sub_18047C030 @ 0x18047C030
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047C030(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = -2147023728;
  if ( **(_DWORD **)(a1 + 416) == 1 )
  {
    v4 = *(_QWORD *)(a1 + 1472);
    if ( v4 )
    {
      v6 = *(_QWORD *)(a1 + 1472);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      v3 = (*(__int64 (__fastcall **)(__int64, const IID *, _QWORD *))(*(_QWORD *)v4 + 24LL))(v4, &stru_1806232A8, a2);
      sub_180008184(&v6);
    }
  }
  return v3;
}
