/*
 * XREFs of ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x18048A670
 * Callers:
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1804877AC (-_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@P.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1804883C8 (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
 * Callees:
 *     <none>
 */

char __fastcall CViewFilterFactory::_ShouldGenerateFilterLeafConditions(CViewFilterFactory *this)
{
  PCWSTR StringRawBuffer; // rax
  int v3; // edx

  if ( *((_QWORD *)this + 3) )
    return 1;
  if ( WindowsIsStringEmpty(*((HSTRING *)this + 7)) )
    return CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions(this);
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 7), 0LL);
  v3 = *(unsigned __int16 *)StringRawBuffer - (unsigned __int16)asc_180653348[0];
  if ( !v3 )
    v3 = *((unsigned __int16 *)StringRawBuffer + 1) - (unsigned __int16)asc_180653348[1];
  if ( v3 )
    return 1;
  else
    return CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions(this);
}
