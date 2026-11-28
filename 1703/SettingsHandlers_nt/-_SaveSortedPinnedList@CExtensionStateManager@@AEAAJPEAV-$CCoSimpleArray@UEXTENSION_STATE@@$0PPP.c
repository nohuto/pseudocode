/*
 * XREFs of ?_SaveSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@@Z @ 0x180233618
 * Callers:
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x18022E600 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 * Callees:
 *     ?_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z @ 0x180233514 (-_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::_SaveSortedPinnedList(CExtensionStateManager *this, _QWORD *a2)
{
  unsigned __int64 v2; // rsi
  __int64 result; // rax
  __int64 v6; // rbx

  v2 = 0LL;
  result = *((_QWORD *)this + 2) == 0LL ? 0x8000FFFF : 0;
  if ( *((_QWORD *)this + 2) )
  {
    v6 = 0LL;
    do
    {
      if ( v2 >= a2[1] )
        break;
      *(_DWORD *)(*a2 + v6 + 520) |= 1u;
      *(_DWORD *)(*a2 + v6 + 524) = v2;
      result = CExtensionStateManager::_SaveExtensionState(this, (const WCHAR *)(v6 + *a2));
      ++v2;
      v6 += 528LL;
    }
    while ( (int)result >= 0 );
  }
  return result;
}
