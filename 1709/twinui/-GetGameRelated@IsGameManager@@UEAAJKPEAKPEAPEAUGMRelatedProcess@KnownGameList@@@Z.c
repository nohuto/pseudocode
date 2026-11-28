/*
 * XREFs of ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1801D32B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180061BFC (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param_ptr@PEAPEAUGMRelatedProcess@KnownGameList@@V?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@wil@@YA?AU?$out_param_ptr_t@PEAPEAUGMRelatedProcess@KnownGameList@@V?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@0@AEAV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x1800947E4 (--$out_param_ptr@PEAPEAUGMRelatedProcess@KnownGameList@@V-$unique_ptr@$$BY0A@UGMRelatedProcess@K.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?GetGameRelatedFromGcsData@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1800F6B08 (-GetGameRelatedFromGcsData@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 *     ?GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x1800F6EA4 (-GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVS.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetRawBuffer@String@Internal@Windows@@QEBAPEBGPEAI@Z @ 0x18015F0E8 (-GetRawBuffer@String@Internal@Windows@@QEBAPEBGPEAI@Z.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x18015FF20 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ?length@String@Internal@Windows@@QEBAIXZ @ 0x18018F288 (-length@String@Internal@Windows@@QEBAIXZ.c)
 *     ??1?$out_param_ptr_t@PEAPEAUGMRelatedProcess@KnownGameList@@V?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801CC958 (--1-$out_param_ptr_t@PEAPEAUGMRelatedProcess@KnownGameList@@V-$unique_ptr@$$BY0A@UGMRelatedProce.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x1801D2750 (--$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA-AV-$unique_ptr.c)
 *     ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x1801D386C (-GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVS.c)
 */

__int64 __fastcall IsGameManager::GetGameRelated(
        IsGameManager *this,
        unsigned int gameModeProcessId,
        unsigned int *countOfRelated,
        KnownGameList::GMRelatedProcess **ppRelated)
{
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  HRESULT v8; // eax
  HRESULT GameRelatedFromGcsData; // ebx
  ExecutionModel::IGameConfigStore *v10; // rcx
  unsigned int hstring; // r15d
  ExecutionModel::IGameConfigStore_vtbl *v12; // rax
  unsigned int v13; // r14d
  ExecutionModel::GlobalProperty_t v14; // edx
  void **p_pRaw; // rdi
  UINT32 v16; // ebx
  std::_List_alloc<0,std::_List_base_types<KnownGameList::GMRelatedProcess> > *RawBuffer; // rax
  void **v18; // rdi
  UINT32 v19; // ebx
  std::_List_alloc<0,std::_List_base_types<KnownGameList::GMRelatedProcess> > *v20; // rax
  unsigned int v21; // edi
  HSTRING__ *v22; // r12
  char *v23; // rsi
  _QWORD *v24; // rax
  Windows::Internal::String gameRelatedData; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::String userGlobalGameRelated; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int size; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int userGameRelatedCount; // [rsp+44h] [rbp-BCh] BYREF
  wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > userGameRelatedProcesses; // [rsp+48h] [rbp-B8h] BYREF
  wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > gameRelatedProcesses; // [rsp+50h] [rbp-B0h] BYREF
  KnownGameList::GMRelatedProcess **v32; // [rsp+58h] [rbp-A8h]
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > result; // [rsp+60h] [rbp-A0h] BYREF
  KnownGameList::CookedKGLHeaderGMRelated gmRelated; // [rsp+80h] [rbp-80h] BYREF
  _GUID gameId; // [rsp+2F0h] [rbp+1F0h] BYREF
  void *retaddr; // [rsp+358h] [rbp+258h]

  v32 = ppRelated;
  *countOfRelated = 0;
  *ppRelated = 0LL;
  Myptr = this->_spGameConfigStore._Myptr;
  size = 624;
  v8 = Myptr->GetGlobalProperty(Myptr, Win32_GameModeRelatedProcesses, (unsigned __int8 *)&gmRelated, &size);
  GameRelatedFromGcsData = v8;
  if ( v8 >= 0 )
  {
    if ( size > 0x270 )
    {
      GameRelatedFromGcsData = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x25Du,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        -2147418113);
      return (unsigned int)GameRelatedFromGcsData;
    }
    v10 = this->_spGameConfigStore._Myptr;
    gameRelatedProcesses._Myptr = 0LL;
    gameId = ExecutionModel::GameId::Invalid;
    userGameRelatedProcesses._Myptr = 0LL;
    hstring = 0;
    v12 = v10->__vftable;
    v13 = 0;
    LODWORD(userGlobalGameRelated._hstring) = 0;
    userGameRelatedCount = 0;
    if ( v12->GetGameIdByPID(v10, gameModeProcessId, &gameId) >= 0 )
    {
      *(_GUID *)&result.wrapper = gameId;
      gameRelatedData._hstring = 0LL;
      if ( IsGameManager::GetStringFromGameConfigStore(
             this,
             (_GUID *)&result,
             Win32_GameProcessDependencies,
             &gameRelatedData) >= 0
        && Windows::Internal::String::length(&gameRelatedData) )
      {
        p_pRaw = &wil::out_param_ptr<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                    &result,
                    (wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *)&gameRelatedProcesses)->pRaw;
        v16 = Windows::Internal::String::length(&gameRelatedData);
        RawBuffer = (std::_List_alloc<0,std::_List_base_types<KnownGameList::GMRelatedProcess> > *)Windows::Internal::String::GetRawBuffer(
                                                                                                     &gameRelatedData,
                                                                                                     0LL);
        GameRelatedFromGcsData = GetGameRelatedFromGcsData(
                                   RawBuffer,
                                   v16,
                                   (unsigned int *)&userGlobalGameRelated,
                                   (KnownGameList::GMRelatedProcess **)p_pRaw);
        wil::details::out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((wil::details::out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *)&result);
        if ( GameRelatedFromGcsData < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x26Fu,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            GameRelatedFromGcsData);
LABEL_15:
          Windows::Internal::String::~String(&gameRelatedData);
LABEL_26:
          CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(&userGameRelatedProcesses);
          CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(&gameRelatedProcesses);
          return (unsigned int)GameRelatedFromGcsData;
        }
        hstring = (unsigned int)userGlobalGameRelated._hstring;
      }
      userGlobalGameRelated._hstring = 0LL;
      if ( (int)IsGameManager::GetGlobalStringFromGameConfigStore(this, v14, &userGlobalGameRelated) >= 0
        && Windows::Internal::String::length(&userGlobalGameRelated) )
      {
        v18 = &wil::out_param_ptr<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                 &result,
                 (wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *)&userGameRelatedProcesses)->pRaw;
        v19 = Windows::Internal::String::length(&userGlobalGameRelated);
        v20 = (std::_List_alloc<0,std::_List_base_types<KnownGameList::GMRelatedProcess> > *)Windows::Internal::String::GetRawBuffer(
                                                                                               &userGlobalGameRelated,
                                                                                               0LL);
        GameRelatedFromGcsData = GetGameRelatedFromGcsData(
                                   v20,
                                   v19,
                                   &userGameRelatedCount,
                                   (KnownGameList::GMRelatedProcess **)v18);
        wil::details::out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((wil::details::out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *)&result);
        if ( GameRelatedFromGcsData < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x27Au,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            GameRelatedFromGcsData);
          Windows::Internal::String::~String(&userGlobalGameRelated);
          goto LABEL_15;
        }
        v13 = userGameRelatedCount;
      }
      Windows::Internal::String::~String(&userGlobalGameRelated);
      Windows::Internal::String::~String(&gameRelatedData);
    }
    v21 = hstring + v13 + gmRelated.CountOfEntries;
    wil::make_unique_cotaskmem_nothrow<KnownGameList::GMRelatedProcess [0]>(
      (wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&gameRelatedData,
      v21);
    v22 = gameRelatedData._hstring;
    if ( gameRelatedData._hstring )
    {
      memcpy_s(
        gameRelatedData._hstring,
        62LL * gmRelated.CountOfEntries,
        gmRelated.Entries,
        62LL * gmRelated.CountOfEntries);
      v23 = (char *)v22 + 62 * gmRelated.CountOfEntries;
      if ( hstring )
      {
        memcpy_s(
          (char *)v22 + 62 * gmRelated.CountOfEntries,
          62LL * hstring,
          gameRelatedProcesses._Myptr,
          62LL * hstring);
        v23 += 62 * hstring;
      }
      if ( v13 )
        memcpy_s(v23, 62LL * v13, userGameRelatedProcesses._Myptr, 62LL * v13);
      v24 = v32;
      gameRelatedData._hstring = 0LL;
      *countOfRelated = v21;
      GameRelatedFromGcsData = 0;
      *v24 = v22;
    }
    else
    {
      GameRelatedFromGcsData = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x281u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        -2147024882);
    }
    CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&gameRelatedData);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x25Bu,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    v8);
  return (unsigned int)GameRelatedFromGcsData;
}
