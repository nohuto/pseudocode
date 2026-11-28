/*
 * XREFs of ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18027248C
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x180272720 (-LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Exp.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1801000DC (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x18026EBE4 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18026F690 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18026FCB8 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x1802700C4 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@J@Z.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x1802752E0 (-ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180278358 (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchHome(CPenWorkspaceExperienceManager *this, int a2, bool a3)
{
  std::ostream *v4; // rax
  std::ostream *v5; // rax
  std::ostream *v6; // rax
  std::ostream *v7; // rax
  std::wstring *p_result; // rdx
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 v11; // rax
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > launchArgsStream; // [rsp+30h] [rbp-138h] BYREF
  std::wstring result; // [rsp+130h] [rbp-38h] BYREF
  void *retaddr; // [rsp+168h] [rbp+0h]

  try
  {
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
      &launchArgsStream,
      a2,
      a3);
    v4 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(
           (std::ostream *)launchArgsStream.gap10,
           L"LaunchMode=Home");
    v5 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v4, L"&x=");
    v6 = (std::ostream *)std::basic_ostream<unsigned short>::operator<<(
                           (std::basic_ostream<unsigned short> *)v5,
                           this->_launchPosition.x);
    v7 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v6, L"&y=");
    std::basic_ostream<unsigned short>::operator<<((std::basic_ostream<unsigned short> *)v7, this->_launchPosition.y);
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
      &launchArgsStream,
      &result);
    p_result = &result;
    if ( result._Myres >= 8 )
      p_result = (std::wstring *)result._Bx._Ptr;
    v9 = CPenWorkspaceExperienceManager::ShowInternal(this, p_result->_Bx._Buf);
    std::wstring::_Tidy(&result, 1, 0LL);
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *)&launchArgsStream.gap90[8]);
    *(_QWORD *)&launchArgsStream.gap90[8] = std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor((std::ios_base *)&launchArgsStream.gap90[8]);
    v11 = v9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x520u,
                           "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                           v10);
  }
  return v11;
}
