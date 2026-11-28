/*
 * XREFs of ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x180264260
 * Callers:
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x180113F00 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?get_IsEnabled@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180145D80 (-get_IsEnabled@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x180213D2C (-PolicyHelperGetInt@@YAJPEBG00PEAH@Z.c)
 *     ??A?$hash_map@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@@stdext@@QEAAAEA_NAEBQEBG@Z @ 0x1802641B8 (--A-$hash_map@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext@@V-$allocator@U-$pair@QEBG_N@s.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@QEBG_N@std@@V?$allocator@U?$pair@QEBG_N@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@QEBG_N@std@@PEAX@2@PEAU32@0@Z @ 0x180264484 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@QEBG_N@std@@V-$allocator@U-$pair@QEBG_N.c)
 *     ?_Init@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEAAX_K@Z @ 0x18026463C (-_Init@-$_Hash@V-$_Hmap_traits@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=6
bool __fastcall GetBoolMDMPolicyWrapper(const unsigned __int16 *a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  bool result; // al
  const wchar_t *v11; // [rsp+40h] [rbp+10h] BYREF
  const unsigned __int16 *v12; // [rsp+48h] [rbp+18h] BYREF

  v11 = a1;
  v12 = L"AllowIMENetworkAccess";
  if ( (dword_1803A7D64 & 1) == 0 )
  {
    dword_1803A7D64 |= 1u;
    v11 = (const wchar_t *)&qword_1803A7280;
    qword_1803A7280 = 0LL;
    qword_1803A7288 = 0LL;
    qword_1803A7280 = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned short const * const,bool>>>::_Buynode0(a1);
    xmmword_1803A7290 = 0LL;
    qword_1803A72A0 = 0LL;
    dword_1803A72B8 = LODWORD(FLOAT_1_0);
    std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::_Init(
      &qword_1803A7280,
      8LL);
    atexit(GetBoolMDMPolicyWrapper_::_2_::_dynamic_atexit_destructor_for__mdmBoolPolicyDefaultValue__);
  }
  if ( !byte_1803A7B88 )
  {
    v11 = L"AllowIMENetworkAccess";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                (__int64)a1,
                (__int64 *)&v11) = 1;
    v11 = L"AllowIMELogging";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                v1,
                (__int64 *)&v11) = 1;
    v11 = L"AllowJapaneseUserDictionary";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                v2,
                (__int64 *)&v11) = 1;
    v11 = L"AllowJapaneseNonPublishingStandardGlyph";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                v3,
                (__int64 *)&v11) = 1;
    v11 = L"AllowJapaneseIVSCharacters";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                v4,
                (__int64 *)&v11) = 1;
    v11 = L"AllowJapaneseIMESurrogatePairCharacters";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                v5,
                (__int64 *)&v11) = 1;
    v11 = L"ExcludeJapaneseIMEExceptShiftJIS";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                v6,
                (__int64 *)&v11) = 0;
    v11 = L"ExcludeJapaneseIMEExceptJIS0208";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                v7,
                (__int64 *)&v11) = 0;
    v11 = L"ExcludeJapaneseIMEExceptJIS0208andEUDC";
    *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                v8,
                (__int64 *)&v11) = 0;
    byte_1803A7B88 = 1;
  }
  LODWORD(v11) = 0;
  if ( (int)PolicyHelperGetInt(a1, L"TextInput", L"AllowIMENetworkAccess", (int *)&v11) < 0 )
    return *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                       v9,
                       (__int64 *)&v12);
  result = (char)v11;
  if ( (unsigned int)v11 >= 2 )
    return *(_BYTE *)stdext::hash_map<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>>::operator[](
                       v9,
                       (__int64 *)&v12);
  return result;
}
