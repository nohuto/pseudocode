/*
 * XREFs of ?GetDrawFlags@CPropertyControlBase@@UEAAJPEAH@Z @ 0x18011EAD0
 * Callers:
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x180121738 (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     ?GetDrawFlags@CPathPropertyControl@@UEAAJPEAH@Z @ 0x180177530 (-GetDrawFlags@CPathPropertyControl@@UEAAJPEAH@Z.c)
 *     ?GetDrawFlags@CHyperlinkPropertyControl@@UEAAJPEAH@Z @ 0x180335160 (-GetDrawFlags@CHyperlinkPropertyControl@@UEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::GetDrawFlags(CPropertyControlBase *this, int *a2)
{
  int v2; // eax
  int v3; // r8d

  v2 = *((_DWORD *)this + 34);
  v3 = (v2 & 4) != 0;
  if ( (v2 & 2) != 0 )
    v3 |= 2u;
  *a2 = v3;
  return 0LL;
}
