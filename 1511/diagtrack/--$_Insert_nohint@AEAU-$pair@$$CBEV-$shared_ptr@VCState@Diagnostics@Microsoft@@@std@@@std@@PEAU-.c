/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800442F0
 * Callers:
 *     ?Parse@CScenarioStateModel@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18004B260 (-Parse@CScenarioStateModel@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x18005F400 (--$_Insert_hint@AEAU-$pair@$$CBEV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAU-$_.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Delete_this@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800417E0 (-_Delete_this@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCState@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180045DC0 (-_Destroy@-$_Ref_count_obj@VCState@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@1@1@Z @ 0x18005F7B8 (--$_Insert_at@AEAU-$pair@$$CBEV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAU-$_Tr.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>,0>>::_Insert_nohint<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>> &,std::_Tree_node<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>,void *> *>(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        __int64 *a5)
{
  __int64 *v7; // rax
  __int64 *v8; // r9
  char v9; // r8
  __int64 *v10; // rbx
  __int64 *v11; // r15
  __int64 v12; // rdi
  void (__fastcall *v13)(__int64); // r14
  __int64 (__fastcall *v14)(__int64); // r14
  __int64 v15; // rcx
  __int64 result; // rax
  __int64 *v17; // rax
  __int64 *i; // rax
  char v19; // [rsp+38h] [rbp-20h] BYREF
  char v20; // [rsp+60h] [rbp+8h] BYREF

  try
  {
    v7 = (__int64 *)(*a1)[1];
    v8 = *a1;
    v9 = 1;
    while ( !*((_BYTE *)v7 + 25) )
    {
      v8 = v7;
      if ( *a4 >= *((_BYTE *)v7 + 32) )
      {
        v9 = 0;
        v7 = (__int64 *)v7[2];
      }
      else
      {
        v9 = 1;
        v7 = (__int64 *)*v7;
      }
    }
    v10 = v8;
    if ( v9 )
    {
      if ( v8 == (__int64 *)**a1 )
      {
        *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>,0>>::_Insert_at<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>> &,std::_Tree_node<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>,void *> *>(
                                     (_DWORD)a1,
                                     (unsigned int)&v20,
                                     1,
                                     (_DWORD)v8);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v8 + 25) )
      {
        v10 = (__int64 *)v8[2];
      }
      else
      {
        v17 = (__int64 *)*v8;
        if ( *(_BYTE *)(*v8 + 25) )
        {
          for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v10 == (__int64 *)*i; i = (__int64 *)i[1] )
            v10 = i;
          if ( !*((_BYTE *)v10 + 25) )
            v10 = i;
        }
        else
        {
          do
          {
            v10 = v17;
            v17 = (__int64 *)v17[2];
          }
          while ( !*((_BYTE *)v17 + 25) );
        }
      }
    }
    if ( *((_BYTE *)v10 + 32) < *a4 )
    {
      *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>,0>>::_Insert_at<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>> &,std::_Tree_node<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>,void *> *>(
                                   (_DWORD)a1,
                                   (unsigned int)&v19,
                                   v9,
                                   (_DWORD)v8);
      *(_BYTE *)(a2 + 8) = 1;
      result = a2;
    }
    else
    {
      v11 = a5;
      v12 = a5[6];
      if ( v12 && _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 8), 0xFFFFFFFF) == 1 )
      {
        v13 = **(void (__fastcall ***)(__int64))v12;
        if ( (char *)v13 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CState>::_Destroy )
          std::_Ref_count_obj<Microsoft::Diagnostics::CState>::_Destroy(v12);
        else
          v13(v12);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 12), 0xFFFFFFFF) == 1 )
        {
          v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL);
          if ( v14 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this )
            std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this(v12);
          else
            v14(v12);
        }
      }
      operator delete(v11);
      *(_QWORD *)a2 = v10;
      *(_BYTE *)(a2 + 8) = 0;
      result = a2;
    }
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>,0>>::_Destroy_if_not_nil(
      v15,
      a5);
    throw;
  }
  return result;
}
