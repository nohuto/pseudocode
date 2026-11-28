/*
 * XREFs of ?s_LookupHelperForKey@CFSFolder@@KAPEBUPKEYTOGETDETAILSEXHELPER@1@AEBU_tagpropertykey@@@Z @ 0x180184FF4
 * Callers:
 *     ?IsInnateProperty@CFSFolder@@UEAAJW4HANDLERFLAGS@@AEBU_tagpropertykey@@PEAH@Z @ 0x180172D20 (-IsInnateProperty@CFSFolder@@UEAAJW4HANDLERFLAGS@@AEBU_tagpropertykey@@PEAH@Z.c)
 *     ?_AdjustStateForSlowProperty@CFSFolder@@KAXAEBU_tagpropertykey@@PEAK@Z @ 0x180184FC8 (-_AdjustStateForSlowProperty@CFSFolder@@KAXAEBU_tagpropertykey@@PEAK@Z.c)
 * Callees:
 *     ?s_IsPropertyAllowed@CFSFolder@@KA_NPEBUPKEYTOGETDETAILSEXHELPER@1@@Z @ 0x1801850A8 (-s_IsPropertyAllowed@CFSFolder@@KA_NPEBUPKEYTOGETDETAILSEXHELPER@1@@Z.c)
 */

const struct CFSFolder::PKEYTOGETDETAILSEXHELPER *__fastcall CFSFolder::s_LookupHelperForKey(
        const struct _tagpropertykey *a1)
{
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER near *const *v1; // rbx
  __int64 v2; // rdx
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER near *const *v4; // r9
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER near *v5; // rcx
  __int64 i; // rdx
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER near *const *v7; // r9
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER near *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax

  v1 = 0LL;
  v2 = 0LL;
  do
  {
    if ( (unsigned int)v2 >= 0x33 )
      break;
    v4 = &CFSFolder::c_rgPropertiesNotEnumerated + 3 * v2;
    v5 = *v4;
    if ( *((_DWORD *)*v4 + 4) == a1->pid )
    {
      v9 = *(_QWORD *)v5 - *(_QWORD *)&a1->fmtid.Data1;
      if ( *(_QWORD *)v5 == *(_QWORD *)&a1->fmtid.Data1 )
        v9 = *((_QWORD *)v5 + 1) - *(_QWORD *)a1->fmtid.Data4;
      if ( !v9 )
        v1 = &CFSFolder::c_rgPropertiesNotEnumerated + 3 * v2;
    }
    v2 = (unsigned int)(v2 + 1);
  }
  while ( !v1 );
  for ( i = 0LL; !v1 && (unsigned int)i < 0x2D; i = (unsigned int)(i + 1) )
  {
    v7 = &CFSFolder::c_rgPropertiesEnumerated + 3 * i;
    v8 = *v7;
    if ( *((_DWORD *)*v7 + 4) == a1->pid )
    {
      v10 = *(_QWORD *)v8 - *(_QWORD *)&a1->fmtid.Data1;
      if ( *(_QWORD *)v8 == *(_QWORD *)&a1->fmtid.Data1 )
        v10 = *((_QWORD *)v8 + 1) - *(_QWORD *)a1->fmtid.Data4;
      if ( !v10 )
        v1 = &CFSFolder::c_rgPropertiesEnumerated + 3 * i;
    }
  }
  return (const struct CFSFolder::PKEYTOGETDETAILSEXHELPER *)((unsigned __int64)v1 & -(__int64)CFSFolder::s_IsPropertyAllowed((const struct CFSFolder::PKEYTOGETDETAILSEXHELPER *)v1));
}
