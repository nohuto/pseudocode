/*
 * XREFs of ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180059400
 * Callers:
 *     ?GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x18003CBE4 (-GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@AEBV-$vector@.c)
 *     ?GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x18003CD38 (-GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@@V4@AEBV-$vect.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003D15C (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180058100 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x1800597D0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ??$find@$$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180066D38 (--$find@$$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU.c)
 *     ??$find@$$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180067034 (--$find@$$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_trait.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::FindImpl(__int64 *a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // rax
  unsigned int i; // r10d
  int *v8; // r9
  __int64 v9; // r8
  char *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r11

  if ( !*((_DWORD *)a1 + 2) )
    return 0LL;
  v4 = *a1;
  if ( *(_BYTE *)(*a1 + 4LL * a2 + 7) < 0xFEu )
    return 0LL;
  v5 = *(_DWORD *)(v4 + 4LL * a2 + 8);
  v6 = a2 + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v4 + 4LL * a2 + 4) & 0xFFFFFF) + 15) >> 2);
  if ( (_DWORD)v6 == v5 )
    return 0LL;
  for ( i = *(_DWORD *)(v4 + 4 * v6); ; i = *v8 )
  {
    v8 = (int *)(v4 + 4LL * i);
    if ( *((_BYTE *)v8 + 7) == 0xFD )
      goto LABEL_7;
    v9 = *(_QWORD *)(a3 + 8);
    if ( (v8[1] & 0xFFFFFF) != v9 )
      goto LABEL_7;
    v10 = *(char **)a3;
    if ( v8 + 3 == *(int **)a3 )
      break;
    v11 = 0LL;
    if ( !v9 )
      break;
    v12 = (char *)(v8 + 3) - v10;
    while ( *(_WORD *)&v10[v12] == *(_WORD *)v10 )
    {
      ++v11;
      v10 += 2;
      if ( v11 == v9 )
        return i;
    }
LABEL_7:
    if ( i == v5 )
      return 0LL;
  }
  return i;
}
