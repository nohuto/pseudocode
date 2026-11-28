/*
 * XREFs of ?push_back@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBVCAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x1800830F0
 * Callers:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 * Callees:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18008315C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?_Reserve@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180083364 (-_Reserve@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticE.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::push_back(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::CAsimovSyntheticEvent *a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  Microsoft::Diagnostics::CAsimovSyntheticEvent *v6; // rcx
  __int64 v7; // rdi
  Microsoft::Diagnostics::CAsimovSyntheticEvent *v8; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      result = std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Reserve(a1);
    v6 = (Microsoft::Diagnostics::CAsimovSyntheticEvent *)a1[1];
    if ( v6 )
      result = Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(v6, a2);
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)(((__int64)a2 - *a1) * (__int128)0x2E8BA2E8BA2E8BA3LL) >> 64) >> 63;
    v7 = ((__int64)a2 - *a1) / 176;
    if ( v4 == a1[2] )
      result = std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Reserve(a1);
    v8 = (Microsoft::Diagnostics::CAsimovSyntheticEvent *)a1[1];
    if ( v8 )
      result = Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
                 v8,
                 (const struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)(*a1 + 176 * v7));
  }
  a1[1] += 176LL;
  return result;
}
