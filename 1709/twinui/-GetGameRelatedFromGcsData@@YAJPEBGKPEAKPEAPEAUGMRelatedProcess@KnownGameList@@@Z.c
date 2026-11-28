/*
 * XREFs of ?GetGameRelatedFromGcsData@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1800F6B08
 * Callers:
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1801D32B0 (-GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800697E0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     std::function_long___cdecl(unsigned_short_____ptr64_int)_::function_long___cdecl(unsigned_short_____ptr64_int)___lambda_9f5a94e35cb42e5e20932e6ab470d501__&___ptr64_ @ 0x1800F6A74 (std--function_long___cdecl(unsigned_short_____ptr64_int)_--function_long___cdecl(unsigned_short_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015F150 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAA@XZ @ 0x18015F9F4 (--1-$list@UGMRelatedProcess@KnownGameList@@V-$allocator@UGMRelatedProcess@KnownGameList@@@std@@@.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x1801D2750 (--$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA-AV-$unique_ptr.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UGMRelatedProcess@KnownGameList@@PEAX@2@PEAU32@0@Z @ 0x1801D621C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UGMRelatedProcess@KnownGameList@@V-$allocator@U.c)
 *     ?push_back@?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAAXAEBUGMRelatedProcess@KnownGameList@@@Z @ 0x1801D629C (-push_back@-$list@UGMRelatedProcess@KnownGameList@@V-$allocator@UGMRelatedProcess@KnownGameList@.c)
 *     ?_Tokenize@AutoGameProfile@@YAJPEBG0V?$function@$$A6AJPEAGH@Z@std@@@Z @ 0x1801D69FC (-_Tokenize@AutoGameProfile@@YAJPEBG0V-$function@$$A6AJPEAGH@Z@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall GetGameRelatedFromGcsData(
        std::_List_alloc<0,std::_List_base_types<KnownGameList::GMRelatedProcess> > *relatedProcessesRaw,
        unsigned int relatedProcessesRawLen,
        unsigned int *countOfRelated,
        KnownGameList::GMRelatedProcess **relatedProcesses)
{
  unsigned int v6; // ebx
  unsigned int v8; // edx
  unsigned int v9; // ebx
  unsigned __int64 Mysize; // rsi
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *Myhead; // r14
  const wchar_t *v12; // rdi
  KnownGameList::GMRelatedProcess *Myptr; // rbx
  std::function<long __cdecl(unsigned short *,int)> *v14; // rax
  __int64 v15; // rax
  HRESULT v16; // eax
  __int64 v17; // rax
  KnownGameList::GMRelatedProcess *v18; // rdi
  KnownGameList::GMRelatedProcess *v19; // rdx
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *i; // rax
  unsigned __int16 exeFlags; // [rsp+20h] [rbp-D8h] BYREF
  wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > outputList; // [rsp+28h] [rbp-D0h] BYREF
  wchar_t cInnerToken[2]; // [rsp+30h] [rbp-C8h] BYREF
  unsigned int v25; // [rsp+34h] [rbp-C4h]
  wchar_t *exeName; // [rsp+38h] [rbp-C0h] BYREF
  std::list<KnownGameList::GMRelatedProcess> processList; // [rsp+40h] [rbp-B8h] BYREF
  GetGameRelatedFromGcsData::__l2::<lambda_9f5a94e35cb42e5e20932e6ab470d501> fnPerExe; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-98h]
  KnownGameList::GMRelatedProcess *p_gmRelated; // [rsp+68h] [rbp-90h]
  KnownGameList::GMRelatedProcess gmRelated; // [rsp+70h] [rbp-88h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+0h]

  v29 = -2LL;
  v6 = relatedProcessesRawLen;
  v25 = relatedProcessesRawLen;
  if ( relatedProcessesRaw )
  {
    if ( !LOWORD(relatedProcessesRaw->_Myhead) )
    {
      v8 = 499;
      goto LABEL_3;
    }
    if ( !countOfRelated )
    {
      v8 = 500;
      goto LABEL_3;
    }
    if ( !relatedProcesses )
    {
      v8 = 501;
      goto LABEL_3;
    }
    wcscpy(cInnerToken, L"|");
    exeName = 0LL;
    exeFlags = 0;
    Mysize = 0LL;
    processList._Mysize = 0LL;
    Myhead = std::_List_alloc<0,std::_List_base_types<KnownGameList::GMRelatedProcess>>::_Buynode0(
               relatedProcessesRaw,
               0LL,
               0LL);
    processList._Myhead = Myhead;
    fnPerExe.exeName = &exeName;
    fnPerExe.exeFlags = &exeFlags;
    v12 = (const wchar_t *)relatedProcessesRaw;
    while ( v12 && v12 < (const wchar_t *)relatedProcessesRaw + v6 && *v12 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)&outputList,
        v12,
        0xFFFFFFFFFFFFFFFFuLL);
      Myptr = outputList._Myptr;
      if ( !outputList._Myptr )
      {
        v9 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x218u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          -2147024882);
LABEL_25:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&outputList);
        goto LABEL_38;
      }
      p_gmRelated = &gmRelated;
      std::function_long___cdecl_unsigned_short_____ptr64_int__::function_long___cdecl_unsigned_short_____ptr64_int____lambda_9f5a94e35cb42e5e20932e6ab470d501______ptr64_(
        (GetGameRelatedFromGcsData::__l2::<lambda_9f5a94e35cb42e5e20932e6ab470d501> *)&gmRelated,
        &fnPerExe);
      if ( AutoGameProfile::_Tokenize(&Myptr->Flags, cInnerToken, v14) >= 0 )
      {
        if ( exeName )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( exeName[v15] );
          if ( v15 )
          {
            v16 = StringCchCopyW(gmRelated.ExeName, 0x1EuLL, exeName);
            v9 = v16;
            if ( v16 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x223u,
                "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                v16);
              goto LABEL_25;
            }
            gmRelated.Flags = exeFlags;
            exeFlags = 0;
            try
            {
              std::list<KnownGameList::GMRelatedProcess>::push_back(&processList, &gmRelated);
            }
            catch ( std::bad_alloc )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x22Eu,
                "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                -2147024882);
              v9 = -2147024882;
              goto LABEL_25;
            }
            Mysize = processList._Mysize;
            Myhead = processList._Myhead;
          }
        }
      }
      exeName = 0LL;
      v17 = -1LL;
      do
        ++v17;
      while ( v12[v17] );
      v12 += v17 + 1;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&outputList);
      v6 = v25;
    }
    if ( Mysize )
    {
      wil::make_unique_cotaskmem_nothrow<KnownGameList::GMRelatedProcess [0]>(&outputList, Mysize);
      v18 = outputList._Myptr;
      if ( !outputList._Myptr )
      {
        v9 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x23Cu,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          -2147024882);
        CoTaskMemFree(0LL);
LABEL_38:
        std::list<KnownGameList::GMRelatedProcess>::~list<KnownGameList::GMRelatedProcess>((std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>> *)&processList);
        return v9;
      }
      v19 = outputList._Myptr;
      for ( i = Myhead->_Next; i != Myhead; i = i->_Next )
      {
        *(_OWORD *)&v19->Flags = *(_OWORD *)&i->_Myval.Flags;
        *(_OWORD *)&v19->ExeName[7] = *(_OWORD *)&i->_Myval.ExeName[7];
        *(_OWORD *)&v19->ExeName[15] = *(_OWORD *)&i->_Myval.ExeName[15];
        *(_QWORD *)&v19->ExeName[23] = *(_QWORD *)&i->_Myval.ExeName[23];
        *(_DWORD *)&v19->ExeName[27] = *(_DWORD *)&i->_Myval.ExeName[27];
        v19->ExeName[29] = i->_Myval.ExeName[29];
        ++v19;
      }
      outputList._Myptr = 0LL;
      *relatedProcesses = v18;
      *countOfRelated = Mysize;
      CoTaskMemFree(0LL);
    }
    else
    {
      *relatedProcesses = 0LL;
      *countOfRelated = 0;
    }
    v9 = 0;
    goto LABEL_38;
  }
  v8 = 498;
LABEL_3:
  v9 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    -2147024809);
  return v9;
}
