/*
 * XREFs of ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x18024485C
 * Callers:
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x180244640 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800FCE7C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1802408C8 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?push_back@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAAXAEBUSELECTED_INPUT_METHOD_DATA@@@Z @ 0x180244C9C (-push_back@-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::_GetInputMethodsListFromLanguage(
        CSelectedInputMethodsData *this,
        size_t *a2)
{
  size_t *v2; // r15
  CSelectedInputMethodsData *v3; // r13
  int InstalledInputMethodsList; // esi
  unsigned int v5; // edi
  __int64 v6; // r14
  size_t *v7; // rbx
  __int128 v9; // [rsp+28h] [rbp-320h] BYREF
  __int64 v10; // [rsp+38h] [rbp-310h]
  CSelectedInputMethodsData *v11; // [rsp+40h] [rbp-308h]
  const unsigned __int16 *v12; // [rsp+48h] [rbp-300h]
  __int64 v13; // [rsp+50h] [rbp-2F8h]
  unsigned __int16 v14[256]; // [rsp+60h] [rbp-2E8h] BYREF
  unsigned __int16 v15[88]; // [rsp+260h] [rbp-E8h] BYREF

  v13 = -2LL;
  v2 = a2;
  v3 = this;
  v11 = this;
  v12 = (const unsigned __int16 *)a2;
  v9 = 0LL;
  v10 = 0LL;
  InstalledInputMethodsList = GetInstalledInputMethodsList((__int64)a2, (__int64)&v9);
  if ( InstalledInputMethodsList >= 0 )
  {
    v5 = 0;
    v6 = v9;
    while ( v5 < (unsigned __int64)((*((_QWORD *)&v9 + 1) - v6) >> 5) )
    {
      InstalledInputMethodsList = StringCchCopyW(v15, 0x56uLL, v2);
      if ( InstalledInputMethodsList >= 0 )
      {
        v7 = (size_t *)(v6 + 32LL * v5);
        if ( v7[3] >= 8 )
          v7 = (size_t *)*v7;
        InstalledInputMethodsList = StringCchCopyW(v14, 0x100uLL, v7);
        if ( InstalledInputMethodsList >= 0 )
        {
          try
          {
            std::vector<SELECTED_INPUT_METHOD_DATA>::push_back((char *)v3 + 1040, v14);
          }
          catch ( std::bad_alloc )
          {
            v6 = v9;
            InstalledInputMethodsList = -2147024882;
            v3 = v11;
            v2 = (size_t *)v12;
          }
          if ( InstalledInputMethodsList < 0 )
            break;
        }
      }
      ++v5;
    }
  }
  std::vector<std::wstring const>::_Tidy((__int64)&v9);
  return (unsigned int)InstalledInputMethodsList;
}
