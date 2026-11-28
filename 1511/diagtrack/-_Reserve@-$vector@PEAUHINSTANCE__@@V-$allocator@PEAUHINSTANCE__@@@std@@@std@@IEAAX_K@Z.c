/*
 * XREFs of ?_Reserve@?$vector@PEAUHINSTANCE__@@V?$allocator@PEAUHINSTANCE__@@@std@@@std@@IEAAX_K@Z @ 0x180008958
 * Callers:
 *     ?TryLoadModule@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800099A0 (-TryLoadModule@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$char_traits.c)
 *     ?push_back@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x18000C924 (-push_back@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@PEAXV?$allocator@PEAX@std@@@std@@IEAAX_K@Z @ 0x1800089CC (-_Reallocate@-$vector@PEAXV-$allocator@PEAX@std@@@std@@IEAAX_K@Z.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 */

__int64 __fastcall std::vector<HINSTANCE__ *>::_Reserve(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 result; // rax
  __int64 v3; // r8
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (a1[2] - v1) >> 3;
  if ( !result )
  {
    v3 = (v1 - *a1) >> 3;
    if ( v3 == 0x1FFFFFFFFFFFFFFFLL )
      JsonThrowLengthError("vector<T> too long");
    v4 = v3 + 1;
    v5 = (__int64)(a1[2] - *a1) >> 3;
    if ( 0x1FFFFFFFFFFFFFFFLL - (v5 >> 1) < v5 )
      v6 = 0LL;
    else
      v6 = (v5 >> 1) + v5;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<void *>::_Reallocate(a1, v6);
  }
  return result;
}
