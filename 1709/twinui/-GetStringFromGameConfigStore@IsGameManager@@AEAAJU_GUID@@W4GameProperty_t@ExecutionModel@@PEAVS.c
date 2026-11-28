/*
 * XREFs of ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x1801D386C
 * Callers:
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z @ 0x18005F77C (-CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString.c)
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
__int64 __fastcall IsGameManager::GetStringFromGameConfigStore(
        IsGameManager *this,
        _GUID *gameId,
        unsigned int gameProperty,
        Windows::Internal::String *pwsString)
{
  unsigned int v8; // edi
  wchar_t *Myptr; // rbx
  int v10; // eax
  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > *unique; // rax
  HRESULT v12; // eax
  void *v13; // rcx
  unsigned int v14; // edx
  unsigned int bufferLen; // [rsp+30h] [rbp-D0h] BYREF
  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > pBuffer; // [rsp+38h] [rbp-C8h] BYREF
  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > result[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h]
  wchar_t wzBuffer[128]; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+A8h]

  v19 = -2LL;
  memset_0(wzBuffer, 0, sizeof(wzBuffer));
  bufferLen = 256;
  v8 = 0;
  Myptr = 0LL;
  pBuffer._Myptr = 0LL;
  Windows::Internal::String::Release(pwsString);
  *(_GUID *)&result[0]._Myptr = *gameId;
  v10 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > *, _QWORD, wchar_t *, unsigned int *))this->_spGameConfigStore._Myptr->GetGameProperty)(
          this->_spGameConfigStore._Myptr,
          result,
          gameProperty,
          wzBuffer,
          &bufferLen);
  if ( v10 == -2147024774 )
  {
    unique = wil::make_unique_nothrow<unsigned short [0]>(result, (unsigned __int64)bufferLen >> 1);
    wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::operator=(&pBuffer, unique);
    operator delete[](result[0]._Myptr);
    Myptr = pBuffer._Myptr;
    if ( !pBuffer._Myptr )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x54Cu,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        -2147024882);
      goto LABEL_11;
    }
    *(_GUID *)&result[0]._Myptr = *gameId;
    if ( ((int (__fastcall *)(ExecutionModel::IGameConfigStore *, wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > *, _QWORD, wchar_t *, unsigned int *))this->_spGameConfigStore._Myptr->GetGameProperty)(
           this->_spGameConfigStore._Myptr,
           result,
           gameProperty,
           pBuffer._Myptr,
           &bufferLen) >= 0 )
    {
      v12 = Windows::Internal::String::Initialize(pwsString, Myptr, bufferLen);
      v13 = retaddr;
      if ( v12 < 0 )
      {
        v14 = 1360;
LABEL_10:
        wil::details::in1diag3::_Log_Hr(v13, v14, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v12);
      }
    }
  }
  else if ( v10 >= 0 )
  {
    v12 = Windows::Internal::String::Initialize(pwsString, wzBuffer, bufferLen);
    v13 = retaddr;
    if ( v12 < 0 )
    {
      v14 = 1365;
      goto LABEL_10;
    }
  }
LABEL_11:
  operator delete[](Myptr);
  return v8;
}
