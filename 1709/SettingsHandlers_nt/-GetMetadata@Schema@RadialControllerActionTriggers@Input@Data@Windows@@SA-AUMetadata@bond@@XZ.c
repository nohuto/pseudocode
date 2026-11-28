/*
 * XREFs of ?GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000BBB0
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata__ @ 0x180004DA0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--metadata.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ @ 0x180008310 (--0Metadata@bond@@QEAA@XZ.c)
 *     ??$?0V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@0@Z @ 0x1800083F0 (--$-0V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$char_tr.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x180008A70 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12.c)
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180008B10 (--4-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x180008C60 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAXXZ @ 0x180008FD0 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180009D90 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void *Windows::Data::Input::RadialControllerActionTriggers::Schema::GetMetadata()
{
  _QWORD *v0; // rax
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v3; // r8
  void *v5[2]; // [rsp+38h] [rbp-79h] BYREF
  _QWORD v6[3]; // [rsp+48h] [rbp-69h] BYREF
  _QWORD v7[7]; // [rsp+60h] [rbp-51h] BYREF
  void *v8[5]; // [rsp+98h] [rbp-19h] BYREF
  const void *v9[2]; // [rsp+C0h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+D0h] [rbp+1Fh]
  unsigned __int64 v11; // [rsp+D8h] [rbp+27h]
  const void *Src[3]; // [rsp+E0h] [rbp+2Fh] BYREF
  unsigned __int64 v13; // [rsp+F8h] [rbp+47h]

  v7[3] = -2LL;
  v7[5] = &Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata;
  v13 = 15LL;
  Src[2] = 0LL;
  LOBYTE(Src[0]) = 0;
  std::string::assign(
    Src,
    "Triggers, either default/none, left only, right only, click only or a combination.",
    0x52uLL);
  v11 = 15LL;
  v10 = 0LL;
  LOBYTE(v9[0]) = 0;
  std::string::assign(v9, "Description", 0xBuLL);
  v0 = (_QWORD *)boost::assign::map_list_of<std::string,std::string>((__int64)v8, v9, (__int64)Src);
  v1 = v0[3];
  v6[1] = 0LL;
  v6[0] = *v0;
  v6[2] = v1 + v0[4];
  v7[1] = 0LL;
  v7[0] = v6[0];
  v7[2] = v1;
  std::map<std::string,std::string>::map<std::string,std::string>((__int64 *)v5, (__int64)v7, (__int64)v6);
  bond::Metadata::Metadata(
    (bond::Metadata *)&Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata,
    v2,
    v3);
  std::string::assign(
    (const void **)&Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata,
    "RadialControllerActionTriggers",
    0x1EuLL);
  std::string::assign((const void **)&unk_1803BF4E0, "Windows.Data.Input.RadialControllerActionTriggers", 0x31uLL);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    qword_1803BF500,
    (__int64 *)v5);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Tidy(v5);
  operator delete(v5[0]);
  std::deque<std::pair<std::string,std::string>>::_Tidy(v8);
  operator delete(v8[0]);
  v8[0] = 0LL;
  if ( v11 >= 0x10 )
    operator delete((void *)v9[0]);
  v11 = 15LL;
  v10 = 0LL;
  LOBYTE(v9[0]) = 0;
  if ( v13 >= 0x10 )
    operator delete((void *)Src[0]);
  return &Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata;
}
