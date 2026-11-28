/*
 * XREFs of ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18026F690
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18027248C (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x180274E5C (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     DumpSettingsDataIfEnabled @ 0x1802C6078 (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ??0?$basic_istream@GU?$char_traits@G@std@@@std@@QEAA@PEAV?$basic_streambuf@GU?$char_traits@G@std@@@1@_N@Z @ 0x18026F4C0 (--0-$basic_istream@GU-$char_traits@G@std@@@std@@QEAA@PEAV-$basic_streambuf@GU-$char_traits@G@std.c)
 *     ??0?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEAA@XZ @ 0x18026F59C (--0-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *this,
        int _Mode,
        bool a3)
{
  _BYTE *v4; // rbx
  std::basic_streambuf<unsigned short> *v5; // rdi

  *(_QWORD *)this->gap0 = &std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbtable'{for `std::basic_istream<unsigned short>'};
  v4 = this->gap10;
  *(_QWORD *)this->gap10 = &std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbtable'{for `std::basic_ostream<unsigned short>'};
  *(_QWORD *)&this->gap90[8] = std::basic_ios<unsigned short>::`vftable';
  v5 = (std::basic_streambuf<unsigned short> *)&this->gap10[8];
  std::basic_istream<unsigned short>::basic_istream<unsigned short>(this, (std::ios_base_vtbl *)&this->gap10[8], a3);
  *(_QWORD *)&v4[*(int *)(*(_QWORD *)v4 + 4LL)] = std::basic_ostream<unsigned short>::`vftable';
  *(_DWORD *)&v4[*(int *)(*(_QWORD *)v4 + 4LL) - 4] = *(_DWORD *)(*(_QWORD *)v4 + 4LL) - 16;
  *(_QWORD *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL)] = std::basic_iostream<unsigned short>::`vftable';
  *(_DWORD *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL) - 4] = *(_DWORD *)(*(_QWORD *)this->gap0 + 4LL) - 32;
  *(_QWORD *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL)] = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vftable';
  *(_DWORD *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL) - 4] = *(_DWORD *)(*(_QWORD *)this->gap0 + 4LL) - 152;
  std::basic_streambuf<unsigned short>::basic_streambuf<unsigned short>(v5);
  v5->__vftable = (std::basic_streambuf<unsigned short>_vtbl *)std::basic_stringbuf<unsigned short>::`vftable';
  v5[1].__vftable = 0LL;
  LODWORD(v5[1]._Gfirst) = 0;
}
