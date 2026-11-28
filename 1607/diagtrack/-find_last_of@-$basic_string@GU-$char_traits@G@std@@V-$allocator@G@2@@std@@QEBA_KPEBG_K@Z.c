/*
 * XREFs of ?find_last_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K@Z @ 0x180100BDC
 * Callers:
 *     ?Parse@CETWTrigger@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800FFDA0 (-Parse@CETWTrigger@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18001D6EC (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?find@?$char_traits@G@std@@SAPEBGPEBG_KAEBG@Z @ 0x1800819A0 (-find@-$char_traits@G@std@@SAPEBGPEBG_KAEBG@Z.c)
 */

__int64 std::wstring::find_last_of()
{
  _QWORD *v0; // r10
  __int64 v1; // r11
  __int64 v2; // rcx
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int16 *i; // r9
  __int64 v6; // r9
  _QWORD *v7; // r10
  _QWORD *v8; // rax
  _QWORD *v9; // r9

  v1 = std::char_traits<unsigned short>::length(L".");
  if ( !v1 )
    return -1LL;
  v2 = v0[2];
  if ( !v2 )
    return -1LL;
  v3 = v2 - 1;
  if ( v0[3] < 8uLL )
    v4 = v0;
  else
    v4 = (_QWORD *)*v0;
  for ( i = (__int16 *)v4 + v3; !std::char_traits<unsigned short>::find(L".", v1, i); i = (__int16 *)v9 - 1 )
  {
    v8 = std::wstring::c_str(v7);
    if ( v9 == v8 )
      return -1LL;
  }
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  return (v6 - (__int64)v7) >> 1;
}
