/*
 * XREFs of sub_1800AA6E0 @ 0x1800AA6E0
 * Callers:
 *     sub_1800ADBA0 @ 0x1800ADBA0 (sub_1800ADBA0.c)
 *     sub_1803C4D50 @ 0x1803C4D50 (sub_1803C4D50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AA6E0(__int64 a1, __int64 a2)
{
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  if ( !a2 )
  {
    if ( *(_DWORD *)(a1 + 64) )
    {
      ppvOut = 0LL;
      sub_1800CA7D0(&ppvOut);
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &guidService, &riid, &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, *(unsigned int *)(a1 + 64));
      *(_DWORD *)(a1 + 64) = 0;
      sub_1800CA7D0(&ppvOut);
    }
    if ( *(_DWORD *)(a1 + 68) )
    {
      ppvOut = 0LL;
      sub_180008184((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_180602598, &stru_180602568, &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, *(unsigned int *)(a1 + 68));
      *(_DWORD *)(a1 + 68) = 0;
      sub_180008184((__int64 *)&ppvOut);
    }
    sub_1800CE624(a1 + 56);
  }
  sub_1800B2868(a1 + 8, a2);
  return 0LL;
}
