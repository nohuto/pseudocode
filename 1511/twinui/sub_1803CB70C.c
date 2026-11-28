/*
 * XREFs of sub_1803CB70C @ 0x1803CB70C
 * Callers:
 *     sub_1803C9110 @ 0x1803C9110 (sub_1803C9110.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CB70C(__int64 a1, __int64 a2)
{
  HRESULT v4; // esi
  void *v6; // [rsp+40h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp+18h] BYREF

  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_18060A7F0, &stru_18060B0D0, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 10LL, a2);
    if ( v4 < 0 )
    {
      v6 = 0LL;
      sub_180008184((__int64 *)&v6);
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6A78, &stru_1805F6A88, &v6) >= 0 )
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v6 + 72LL))(v6, a2);
      sub_180008184((__int64 *)&v6);
    }
  }
  sub_1800CA7D0((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
