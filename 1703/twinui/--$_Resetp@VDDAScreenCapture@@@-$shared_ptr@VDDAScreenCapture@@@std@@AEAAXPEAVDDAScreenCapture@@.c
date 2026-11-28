/*
 * XREFs of ??$_Resetp@VDDAScreenCapture@@@?$shared_ptr@VDDAScreenCapture@@@std@@AEAAXPEAVDDAScreenCapture@@@Z @ 0x18036DD64
 * Callers:
 *     ??$reset@VDDAScreenCapture@@@?$shared_ptr@VDDAScreenCapture@@@std@@QEAAXPEAVDDAScreenCapture@@@Z @ 0x18036DDFC (--$reset@VDDAScreenCapture@@@-$shared_ptr@VDDAScreenCapture@@@std@@QEAAXPEAVDDAScreenCapture@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<DDAScreenCapture>::_Resetp<DDAScreenCapture>(
        std::shared_ptr<DDAScreenCapture> *this,
        std::_Ref_count_base_vtbl *_Px)
{
  std::_Ref_count_base *v4; // rax
  std::_Ref_count_base *v5; // rbx
  std::_Ref_count_base *Rep; // rcx
  _QWORD v7[7]; // [rsp+0h] [rbp-38h] BYREF

  v7[4] = -2LL;
  try
  {
    v4 = (std::_Ref_count_base *)operator new(0x18uLL);
    v5 = v4;
    if ( v4 )
    {
      v4->_Uses = 1;
      v4->_Weaks = 1;
      v4->__vftable = (std::_Ref_count_base_vtbl *)std::_Ref_count<DDAScreenCapture>::`vftable';
      v4[1].__vftable = _Px;
    }
    Rep = this->_Rep;
    if ( Rep )
      std::_Ref_count_base::_Decref(Rep);
    this->_Rep = v5;
    this->_Ptr = (DDAScreenCapture *)_Px;
  }
  catch ( ... )
  {
    if ( _Px )
      DDAScreenCapture::`scalar deleting destructor'((DDAScreenCapture *)_Px, (unsigned int)v7);
    throw;
  }
}
