/*
 * XREFs of sub_1803BECE8 @ 0x1803BECE8
 * Callers:
 *     sub_1803BDD30 @ 0x1803BDD30 (sub_1803BDD30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803BD090 @ 0x1803BD090 (sub_1803BD090.c)
 */

__int64 __fastcall sub_1803BECE8(__int64 a1)
{
  __int64 v2; // r14
  unsigned int v3; // esi

  CoTaskMemFree(*(LPVOID *)(a1 + 424));
  *(_QWORD *)(a1 + 424) = 0LL;
  CoTaskMemFree(*(LPVOID *)(a1 + 432));
  *(_QWORD *)(a1 + 432) = 0LL;
  v2 = *(_QWORD *)(a1 + 744);
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 864);
    if ( v3 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 104LL))(*(_QWORD *)(a1 + 744), v3);
      *(_DWORD *)(a1 + 864) = 0;
    }
  }
  sub_1803BD090(a1 + 400);
  *(_DWORD *)(a1 + 860) = 0;
  sub_180008184((__int64 *)(a1 + 736));
  sub_180008184((__int64 *)(a1 + 744));
  return sub_180008184((__int64 *)(a1 + 752));
}
