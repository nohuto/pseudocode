/*
 * XREFs of ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18024E454
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802512BC (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x180253B98 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     DumpSettingsDataIfEnabled @ 0x18029BC58 (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ??0?$basic_iostream@GU?$char_traits@G@std@@@std@@QEAA@PEAV?$basic_streambuf@GU?$char_traits@G@std@@@1@@Z @ 0x18024E2A4 (--0-$basic_iostream@GU-$char_traits@G@std@@@std@@QEAA@PEAV-$basic_streambuf@GU-$char_traits@G@st.c)
 *     ??0?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEAA@XZ @ 0x18024E360 (--0-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *this,
        int _Mode)
{
  std::basic_streambuf<unsigned short> *v3; // rbx

  *(_QWORD *)this->gap0 = &std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbtable'{for `std::basic_istream<unsigned short>'};
  *(_QWORD *)this->gap10 = &std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbtable'{for `std::basic_ostream<unsigned short>'};
  *(_QWORD *)&this->gap90[8] = std::basic_ios<unsigned short>::`vftable';
  v3 = (std::basic_streambuf<unsigned short> *)&this->gap10[8];
  std::basic_iostream<unsigned short>::basic_iostream<unsigned short>(
    this,
    (std::basic_streambuf<unsigned short> *)&this->gap10[8]);
  *(_QWORD *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL)] = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vftable';
  *(_DWORD *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL) - 4] = *(_DWORD *)(*(_QWORD *)this->gap0 + 4LL) - 152;
  std::basic_streambuf<unsigned short>::basic_streambuf<unsigned short>(v3);
  v3->__vftable = (std::basic_streambuf<unsigned short>_vtbl *)std::basic_stringbuf<unsigned short>::`vftable';
  v3[1].__vftable = 0LL;
  LODWORD(v3[1]._Gfirst) = 0;
}
