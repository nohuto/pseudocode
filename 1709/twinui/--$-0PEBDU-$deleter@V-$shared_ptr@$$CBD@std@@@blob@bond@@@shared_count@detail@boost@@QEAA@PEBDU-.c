/*
 * XREFs of ??$?0PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x1802930E4
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x1802A2998 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180298EA8 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::detail::shared_count::shared_count(
        boost::detail::shared_count *this,
        const char *p,
        std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *d)
{
  char *v6; // rax
  boost::detail::sp_counted_base *v7; // rbx
  std::_Ref_count_base *Rep; // rcx
  _QWORD v9[9]; // [rsp+0h] [rbp-48h] BYREF

  v9[4] = -2LL;
  this->pi_ = 0LL;
  try
  {
    v6 = (char *)operator new(0x28uLL);
    v7 = (boost::detail::sp_counted_base *)v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 2) = 1;
      *((_DWORD *)v6 + 3) = 1;
      *(_QWORD *)v6 = boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::`vftable';
      *((_QWORD *)v6 + 2) = p;
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)(v6 + 24),
        d);
    }
    this->pi_ = v7;
  }
  catch ( ... )
  {
    bond::blob::deleter<std::shared_ptr<char const>>::operator()(
      (bond::blob::deleter<std::shared_ptr<char const > > *)d,
      v9);
    throw;
  }
  Rep = d->_Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
}
