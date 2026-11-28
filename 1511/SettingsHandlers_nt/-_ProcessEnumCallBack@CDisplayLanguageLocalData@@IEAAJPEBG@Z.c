/*
 * XREFs of ?_ProcessEnumCallBack@CDisplayLanguageLocalData@@IEAAJPEBG@Z @ 0x18022F2F0
 * Callers:
 *     ?_EnumUILanguagesProc@CDisplayLanguageLocalData@@KAHPEAG_J@Z @ 0x18022EB50 (-_EnumUILanguagesProc@CDisplayLanguageLocalData@@KAHPEAG_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?push_back@?$vector@UDISPLAYRESOURCEDATATYPE@@V?$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@std@@QEAAXAEBUDISPLAYRESOURCEDATATYPE@@@Z @ 0x18022F8E8 (-push_back@-$vector@UDISPLAYRESOURCEDATATYPE@@V-$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@std@.c)
 */

__int64 __fastcall CDisplayLanguageLocalData::_ProcessEnumCallBack(
        CDisplayLanguageLocalData *this,
        const unsigned __int16 *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  _BYTE v7[512]; // [rsp+30h] [rbp-2D8h] BYREF
  wchar_t Destination[96]; // [rsp+230h] [rbp-D8h] BYREF

  v4 = -2147467259;
  if ( *((_BYTE *)this + 28) )
  {
    v5 = *((int *)this + 6);
    *((_DWORD *)this + 6) = v5 + 1;
    return wcscpy_s((wchar_t *)(*(_QWORD *)this + 694 * v5 + 684), 5uLL, a2) != 0 ? 0x80004005 : 0;
  }
  else
  {
    memset_0(v7, 0, sizeof(v7));
    memset_0(Destination, 0, 0xB6uLL);
    if ( !wcscpy_s(Destination, 0x56uLL, a2) )
    {
      v4 = 0;
      if ( wcsnlen(Destination, 0x56uLL) == 86 )
      {
        return (unsigned int)-2147467259;
      }
      else
      {
        try
        {
          std::vector<DISPLAYRESOURCEDATATYPE>::push_back(this, v7);
        }
        catch ( std::bad_alloc )
        {
          return (unsigned int)-2147024882;
        }
        ++*((_DWORD *)this + 6);
      }
    }
  }
  return v4;
}
