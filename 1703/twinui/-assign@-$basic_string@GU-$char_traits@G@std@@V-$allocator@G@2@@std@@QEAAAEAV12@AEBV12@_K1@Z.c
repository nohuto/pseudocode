/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006A61C
 * Callers:
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x18001AA10 (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18001C608 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x18001C6CC (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18001C8B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z @ 0x18001CDF4 (--4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z @ 0x180068D50 (-TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18006A58C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?do_get@?$messages@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@HHHAEBV32@@Z @ 0x1801119A0 (-do_get@-$messages@G@std@@MEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@HHHAE.c)
 *     ?do_put@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180115B80 (-do_put@-$money_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-AV-$ostreamb.c)
 *     ?do_put@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@GO@Z @ 0x180115DB0 (-do_put@-$money_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA_ea_180115DB0.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1801BDB40 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802A657C (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1802A77AC (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1802C4CD8 (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z @ 0x1804DCEF0 (--4Metadata@bond@@QEAAAEAU01@AEBU01@@Z.c)
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18006A3F0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800FF448 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x1801BD5B4 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x1801BD664 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 */

std::wstring *__fastcall std::wstring::assign(
        std::wstring *this,
        const std::wstring *_Right,
        unsigned __int64 _Roff,
        unsigned __int64 _Count)
{
  unsigned __int64 Mysize; // rdi
  const std::wstring *v6; // rsi
  unsigned __int64 v8; // rdi
  bool v9; // cf
  std::wstring *Ptr; // rax
  std::wstring *v11; // rcx
  std::wstring *v12; // rax

  Mysize = _Right->_Mysize;
  v6 = _Right;
  if ( Mysize < _Roff )
    std::_Xout_of_range("invalid string position");
  v8 = Mysize - _Roff;
  if ( _Count < v8 )
    v8 = _Count;
  if ( this == _Right )
  {
    std::wstring::erase(this, v8 + _Roff);
    std::wstring::erase(this, 0LL, _Roff);
    return this;
  }
  if ( v8 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  if ( this->_Myres < v8 )
  {
    std::wstring::_Copy(this, v8, this->_Mysize);
    goto LABEL_11;
  }
  if ( !v8 )
  {
    v9 = this->_Myres < 8;
    this->_Mysize = 0LL;
    if ( v9 )
      Ptr = this;
    else
      Ptr = (std::wstring *)this->_Bx._Ptr;
    Ptr->_Bx._Buf[0] = 0;
LABEL_11:
    if ( !v8 )
      return this;
  }
  if ( v6->_Myres >= 8 )
    v6 = (const std::wstring *)v6->_Bx._Ptr;
  if ( this->_Myres >= 8 )
    v11 = (std::wstring *)this->_Bx._Ptr;
  else
    v11 = this;
  memcpy_0(v11, &v6->_Bx._Buf[_Roff], 2 * v8);
  v9 = this->_Myres < 8;
  this->_Mysize = v8;
  if ( v9 )
    v12 = this;
  else
    v12 = (std::wstring *)this->_Bx._Ptr;
  v12->_Bx._Buf[v8] = 0;
  return this;
}
