/*
 * XREFs of sub_18046F180 @ 0x18046F180
 * Callers:
 *     sub_180450814 @ 0x180450814 (sub_180450814.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18046D2A0 @ 0x18046D2A0 (sub_18046D2A0.c)
 */

int __fastcall sub_18046F180(__int64 a1)
{
  IUnknown *v2; // rcx
  int result; // eax
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rsi

  v2 = *(IUnknown **)(a1 + 808);
  if ( !v2 )
    return -2147467259;
  result = IUnknown_SetSite(v2, (IUnknown *)(a1 + 536));
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 808) + 120LL))(
               *(_QWORD *)(a1 + 808),
               0LL,
               512LL);
    if ( result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)(a1 + 808) + 56LL))(
                 *(_QWORD *)(a1 + 808),
                 &pszDefault);
      if ( result >= 0 )
      {
        v4 = *(_QWORD *)(a1 + 808);
        sub_180008184((__int64 *)(a1 + 824));
        result = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v4 + 136LL))(
                   v4,
                   &unk_1806CC048,
                   a1 + 824);
        if ( result >= 0 )
        {
          result = sub_18046D2A0(a1, 1);
          if ( result >= 0 )
          {
            v5 = *(_QWORD *)(a1 + 808);
            sub_180008184((__int64 *)(a1 + 816));
            result = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v5 + 136LL))(
                       v5,
                       &xmmword_1806C9570,
                       a1 + 816);
            if ( result >= 0 )
            {
              v6 = *(_QWORD *)(a1 + 816);
              sub_180008184((__int64 *)(a1 + 832));
              return (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v6 + 40LL))(
                       v6,
                       &unk_1806CC038,
                       a1 + 832);
            }
          }
        }
      }
    }
  }
  return result;
}
