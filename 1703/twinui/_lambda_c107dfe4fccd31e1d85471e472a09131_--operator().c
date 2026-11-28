/*
 * XREFs of _lambda_c107dfe4fccd31e1d85471e472a09131_::operator() @ 0x18029D958
 * Callers:
 *     ?SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z @ 0x1802A27F0 (-SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@QEAAAEA_KAEBQEAUHWND__@@@Z @ 0x18029D8E0 (--A-$map@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@_K@std@@@3@@st.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x18029E680 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x1802A31A4 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator_ea_1802A31A4.c)
 */

__int64 __fastcall lambda_c107dfe4fccd31e1d85471e472a09131_::operator()(__int64 a1)
{
  __int64 v1; // rbx
  _BYTE *v2; // rax
  std::map<HWND__ *,unsigned __int64> *v3; // rcx
  const char *v4; // r9
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  HWND__ *menuWindowHandle; // [rsp+48h] [rbp+10h] BYREF

  v1 = a1;
  try
  {
    menuWindowHandle = **(HWND__ ***)a1;
    v2 = *(_BYTE **)(a1 + 8);
    v3 = (std::map<HWND__ *,unsigned __int64> *)(*(_QWORD *)(a1 + 16) + 568LL);
    if ( *v2 )
      *std::map<HWND__ *,unsigned __int64>::operator[](v3, &menuWindowHandle) = **(_QWORD **)(v1 + 24);
    else
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
        v3,
        &menuWindowHandle);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0x1B3u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v4);
    v1 = a1;
  }
  v5 = CInputDialExperienceManager::HandleSuppressMenuEvent(
         *(CInputDialExperienceManager **)(v1 + 16),
         **(_BYTE **)(v1 + 8) != 0,
         **(_QWORD **)(v1 + 24));
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1B5u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v5);
  return v6;
}
