/*
 * XREFs of ?GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x1800F6EA4
 * Callers:
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1801D32B0 (-GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x18015F07C (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x18015F0A0 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z @ 0x1801D27D8 (--$make_unique_nothrow@$$BY0A@G@wil@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 *     ??4?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801D2988 (--4-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::GetGlobalStringFromGameConfigStore(
        IsGameManager *this,
        ExecutionModel::GlobalProperty_t pwsString,
        Windows::Internal::String *globalProperty)
{
  unsigned int v5; // edi
  wchar_t *Myptr; // rbx
  int v7; // eax
  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > *unique; // rax
  HRESULT v9; // eax
  void *v10; // rcx
  unsigned int v11; // edx
  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > pBuffer; // [rsp+38h] [rbp-D0h] BYREF
  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > v14; // [rsp+40h] [rbp-C8h] BYREF
  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > result; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t wzBuffer[128]; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+180h] [rbp+78h]

  *(_QWORD *)wzBuffer = -2LL;
  memset_0(&wzBuffer[4], 0, 0x100uLL);
  LODWORD(pBuffer._Myptr) = 256;
  v5 = 0;
  Myptr = 0LL;
  v14._Myptr = 0LL;
  Windows::Internal::String::Release(globalProperty);
  v7 = this->_spGameConfigStore._Myptr->GetGlobalProperty(
         this->_spGameConfigStore._Myptr,
         Win32_GameModeUserRelatedProcesses,
         (unsigned __int8 *)&wzBuffer[4],
         (unsigned int *)&pBuffer);
  if ( v7 == -2147024774 )
  {
    unique = wil::make_unique_nothrow<unsigned short [0]>(&result, (unsigned __int64)LODWORD(pBuffer._Myptr) >> 1);
    wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::operator=(&v14, unique);
    operator delete[](result._Myptr);
    Myptr = v14._Myptr;
    if ( !v14._Myptr )
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x568u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        -2147024882);
      goto LABEL_11;
    }
    if ( this->_spGameConfigStore._Myptr->GetGlobalProperty(
           this->_spGameConfigStore._Myptr,
           Win32_GameModeUserRelatedProcesses,
           (unsigned __int8 *)v14._Myptr,
           (unsigned int *)&pBuffer) >= 0 )
    {
      v9 = Windows::Internal::String::Initialize(globalProperty, Myptr, (unsigned int)pBuffer._Myptr);
      v10 = retaddr;
      if ( v9 < 0 )
      {
        v11 = 1388;
LABEL_10:
        wil::details::in1diag3::_Log_Hr(v10, v11, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v9);
      }
    }
  }
  else if ( v7 >= 0 )
  {
    v9 = Windows::Internal::String::Initialize(globalProperty, &wzBuffer[4], (unsigned int)pBuffer._Myptr);
    v10 = retaddr;
    if ( v9 < 0 )
    {
      v11 = 1393;
      goto LABEL_10;
    }
  }
LABEL_11:
  operator delete[](Myptr);
  return v5;
}
