/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x18006A818
 * Callers:
 *     ?MatchesStickyNote@RecentAppsCache@Discover@PenWorkspace@@AEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180068CEC (-MatchesStickyNote@RecentAppsCache@Discover@PenWorkspace@@AEBA_NAEBV-$basic_string@GU-$char_trai.c)
 *     _anonymous_namespace_::IsAppInBlackList @ 0x1800B9424 (_anonymous_namespace_--IsAppInBlackList.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180187AA0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::compare(
        std::wstring *this,
        unsigned __int64 _N0,
        unsigned __int64 _Ptr,
        const wchar_t *_Count,
        unsigned __int64 _Off)
{
  std::wstring *Ptr; // rdx
  unsigned __int64 v6; // r10
  unsigned int v7; // ecx
  bool i; // zf
  int v9; // eax
  unsigned int v10; // edx

  Ptr = this;
  if ( this->_Mysize < _Ptr )
    _Ptr = this->_Mysize;
  v6 = _Off;
  if ( _Ptr < _Off )
    v6 = _Ptr;
  if ( this->_Myres >= 8 )
    Ptr = (std::wstring *)this->_Bx._Ptr;
  v7 = 0;
  for ( i = v6 == 0; ; i = v6 == 0 )
  {
    if ( i )
    {
      v9 = 0;
      goto LABEL_13;
    }
    if ( Ptr->_Bx._Buf[0] != *_Count )
      break;
    Ptr = (std::wstring *)((char *)Ptr + 2);
    ++_Count;
    --v6;
  }
  v9 = Ptr->_Bx._Buf[0] < *_Count ? -1 : 1;
LABEL_13:
  v10 = v9;
  if ( !v9 )
  {
    if ( _Ptr >= _Off )
    {
      LOBYTE(v7) = _Ptr != _Off;
      return v7;
    }
    else
    {
      return (unsigned int)-1;
    }
  }
  return v10;
}
