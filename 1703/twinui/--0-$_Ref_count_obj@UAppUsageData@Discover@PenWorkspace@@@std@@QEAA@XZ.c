/*
 * XREFs of ??0?$_Ref_count_obj@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@XZ @ 0x1800B1A6C
 * Callers:
 *     ??$make_shared@UAppUsageData@Discover@PenWorkspace@@@std@@YA?AV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@XZ @ 0x1800B1A14 (--$make_shared@UAppUsageData@Discover@PenWorkspace@@@std@@YA-AV-$shared_ptr@UAppUsageData@Discov.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall std::_Ref_count_obj<PenWorkspace::Discover::AppUsageData>::_Ref_count_obj<PenWorkspace::Discover::AppUsageData>(
        std::_Ref_count_obj<PenWorkspace::Discover::AppUsageData> *this)
{
  std::_Align_type<double,56> *p_Storage; // rdi

  p_Storage = &this->_Storage;
  this->_Uses = 1;
  this->_Weaks = 1;
  this->__vftable = (std::_Ref_count_obj<PenWorkspace::Discover::AppUsageData>_vtbl *)std::_Ref_count_obj<PenWorkspace::Discover::AppUsageData>::`vftable';
  if ( this != (std::_Ref_count_obj<PenWorkspace::Discover::AppUsageData> *)-16LL )
  {
    memset_0(&this->_Storage, 0, sizeof(this->_Storage));
    *(_QWORD *)&p_Storage->_Pad[24] = 7LL;
    *(_QWORD *)&p_Storage->_Pad[16] = 0LL;
    LOWORD(p_Storage->_Val) = 0;
    *(_QWORD *)&p_Storage->_Pad[32] = 0LL;
    *(_DWORD *)&p_Storage->_Pad[40] = 0;
    p_Storage->_Pad[44] = 0;
    InitializeSRWLock((PSRWLOCK)&p_Storage->_Pad[48]);
  }
}
