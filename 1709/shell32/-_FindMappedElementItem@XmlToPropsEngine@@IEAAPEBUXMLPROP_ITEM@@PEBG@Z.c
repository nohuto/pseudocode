/*
 * XREFs of ?_FindMappedElementItem@XmlToPropsEngine@@IEAAPEBUXMLPROP_ITEM@@PEBG@Z @ 0x180407864
 * Callers:
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x180407FD8 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     <none>
 */

const struct XMLPROP_ITEM *__fastcall XmlToPropsEngine::_FindMappedElementItem(
        XmlToPropsEngine *this,
        const unsigned __int16 *a2)
{
  __int64 *v3; // rbx

  v3 = *(__int64 **)(*(_QWORD *)this + 8LL);
  if ( v3 )
    v3 = (__int64 *)v3[4];
  while ( v3
       && (*((_DWORD *)v3 + 2) != 2 || StrCmpIW((PCWSTR)v3[2], a2))
       && (*((_DWORD *)v3 + 2) != 4 || StrCmpIW((PCWSTR)v3[2], a2))
       && (*((_DWORD *)v3 + 2) != 5 || StrCmpIW((PCWSTR)v3[2], a2))
       && (*((_DWORD *)v3 + 2) != 6 || StrCmpIW((PCWSTR)v3[2], a2))
       && (*((_DWORD *)v3 + 2) != 7 || StrCmpIW(*(PCWSTR *)(v3[2] + 16), a2)) )
    v3 = (__int64 *)*v3;
  return (const struct XMLPROP_ITEM *)v3;
}
