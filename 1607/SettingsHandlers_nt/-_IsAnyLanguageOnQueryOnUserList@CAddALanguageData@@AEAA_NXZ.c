/*
 * XREFs of ?_IsAnyLanguageOnQueryOnUserList@CAddALanguageData@@AEAA_NXZ @ 0x18029EC60
 * Callers:
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x18029EA5C (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 * Callees:
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18019FDD0 (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@GU-$cha_ea_18019FDD0.c)
 */

char __fastcall CAddALanguageData::_IsAnyLanguageOnQueryOnUserList(CAddALanguageData *this)
{
  unsigned int v1; // edi
  __int64 v3; // rcx
  _QWORD *v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !((__int64)(*((_QWORD *)this + 131) - *((_QWORD *)this + 130)) >> 5) )
    return 0;
  v3 = 0LL;
  while ( 1 )
  {
    v4 = (_QWORD *)*((_QWORD *)this + 134);
    if ( (_QWORD *)*std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::wstring>(
                      &v6,
                      *((_QWORD **)this + 133),
                      v4,
                      (_QWORD *)(*((_QWORD *)this + 130) + 32 * v3)) != v4 )
      break;
    v3 = ++v1;
    if ( v1 >= (unsigned __int64)((__int64)(*((_QWORD *)this + 131) - *((_QWORD *)this + 130)) >> 5) )
      return 0;
  }
  return 1;
}
