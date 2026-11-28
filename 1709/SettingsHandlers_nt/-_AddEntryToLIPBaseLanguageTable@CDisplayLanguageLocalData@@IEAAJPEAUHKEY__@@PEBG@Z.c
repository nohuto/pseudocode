/*
 * XREFs of ?_AddEntryToLIPBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJPEAUHKEY__@@PEBG@Z @ 0x18020110C
 * Callers:
 *     ?_BuildCompatibleBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJXZ @ 0x18020138C (-_BuildCompatibleBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004E7A8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180067E40 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006F6C8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_AddLipsToBaseLanguageEntry@CDisplayLanguageLocalData@@IEAAJHPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180201258 (-_AddLipsToBaseLanguageEntry@CDisplayLanguageLocalData@@IEAAJHPEBGPEAV-$vector@V-$basic_string@G.c)
 *     ?push_back@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@QEAAXAEBUBASELANGUAGETYPE@@@Z @ 0x18020217C (-push_back@-$vector@UBASELANGUAGETYPE@@V-$allocator@UBASELANGUAGETYPE@@@std@@@std@@QEAAXAEBUBASE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayLanguageLocalData::_AddEntryToLIPBaseLanguageTable(
        CDisplayLanguageLocalData *this,
        HKEY a2,
        size_t *a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  DWORD pcbData; // [rsp+40h] [rbp-E58h] BYREF
  __int64 v12; // [rsp+48h] [rbp-E50h]
  unsigned __int16 v13[88]; // [rsp+50h] [rbp-E48h] BYREF
  __int128 v14; // [rsp+100h] [rbp-D98h] BYREF
  __int64 v15; // [rsp+110h] [rbp-D88h]
  _BYTE pvData[3408]; // [rsp+120h] [rbp-D78h] BYREF

  v12 = -2LL;
  v14 = 0LL;
  v15 = 0LL;
  v6 = StringCchCopyW(v13, 0x56uLL, a3);
  if ( v6 >= 0 )
  {
    memset_0(pvData, 0, 0xD4AuLL);
    pcbData = 3402;
    v9 = RegGetValueW(a2, 0LL, (LPCWSTR)a3, 0x20u, 0LL, pvData, &pcbData)
       ? ResultFromKnownLastError()
       : CDisplayLanguageLocalData::_AddLipsToBaseLanguageEntry(v8, v7, pvData, &v14);
    v6 = v9;
    if ( v9 >= 0 )
    {
      try
      {
        std::vector<BASELANGUAGETYPE>::push_back((char *)this + 32, v13);
      }
      catch ( std::bad_alloc )
      {
        pcbData = -2147024882;
        v6 = -2147024882;
      }
    }
  }
  std::vector<std::wstring const>::_Tidy((__int64)&v14);
  return (unsigned int)v6;
}
