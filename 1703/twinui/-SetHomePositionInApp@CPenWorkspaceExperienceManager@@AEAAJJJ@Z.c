/*
 * XREFs of ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x180274E5C
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18027556C (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1801000DC (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x18026EBE4 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18026F690 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18026FCB8 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x1802700C4 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@J@Z.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180274618 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180278358 (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::SetHomePositionInApp(
        CPenWorkspaceExperienceManager *this,
        int x,
        int y)
{
  std::ostream *v6; // rax
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rax
  std::wstring *p_result; // rdx
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 v13; // rax
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > setHomePositionStream; // [rsp+30h] [rbp-148h] BYREF
  std::wstring result; // [rsp+130h] [rbp-48h] BYREF
  void *retaddr; // [rsp+178h] [rbp+0h]

  try
  {
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
      &setHomePositionStream,
      x,
      y);
    v6 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(
           (std::ostream *)setHomePositionStream.gap10,
           L"LaunchMode=SetHomePosition");
    v7 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v6, L"&x=");
    v8 = (std::ostream *)std::basic_ostream<unsigned short>::operator<<((std::basic_ostream<unsigned short> *)v7, x);
    v9 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v8, L"&y=");
    std::basic_ostream<unsigned short>::operator<<((std::basic_ostream<unsigned short> *)v9, y);
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
      &setHomePositionStream,
      &result);
    p_result = &result;
    if ( result._Myres >= 8 )
      p_result = (std::wstring *)result._Bx._Ptr;
    v11 = CPenWorkspaceExperienceManager::ReactivateApp(this, p_result->_Bx._Buf);
    std::wstring::_Tidy(&result, 1, 0LL);
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *)&setHomePositionStream.gap90[8]);
    *(_QWORD *)&setHomePositionStream.gap90[8] = std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor((std::ios_base *)&setHomePositionStream.gap90[8]);
    v13 = v11;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x72Eu,
                           "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                           v12);
  }
  return v13;
}
