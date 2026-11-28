/*
 * XREFs of ?GetTitleIdFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4Enum@GameType@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x1801F1D90
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18004B3A0 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800B14E0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z @ 0x1801F139C (--$make_unique_nothrow@$$BY0A@G@wil@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::GetTitleIdFromGameConfigStore(
        IsGameManager *this,
        _GUID *gameId,
        ExecutionModel::GameType::Enum pwsTitleId,
        Windows::Internal::String *a4)
{
  unsigned int v7; // edi
  wchar_t *v8; // rbx
  int v9; // eax
  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > *unique; // rax
  wchar_t *Myptr; // rsi
  HRESULT v12; // eax
  void *v13; // rcx
  unsigned int v14; // edx
  unsigned int titleIdLen; // [rsp+30h] [rbp-D0h] BYREF
  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > pTitleId; // [rsp+38h] [rbp-C8h] BYREF
  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > result[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h]
  wchar_t titleId[128]; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+A8h]

  v19 = -2LL;
  memset_0(titleId, 0, sizeof(titleId));
  titleIdLen = 256;
  v7 = 0;
  v8 = 0LL;
  pTitleId._Myptr = 0LL;
  *(_GUID *)&result[0]._Myptr = *gameId;
  v9 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > *, __int64, wchar_t *, unsigned int *))this->_spGameConfigStore._Myptr->GetGameProperty)(
         this->_spGameConfigStore._Myptr,
         result,
         15LL,
         titleId,
         &titleIdLen);
  if ( v9 == -2147024774 )
  {
    unique = wil::make_unique_nothrow<unsigned short [0]>(result, (unsigned __int64)titleIdLen >> 1);
    if ( &pTitleId != unique )
    {
      Myptr = unique->_Myptr;
      unique->_Myptr = 0LL;
      if ( Myptr )
      {
        operator delete[](0LL);
        v8 = Myptr;
        pTitleId._Myptr = Myptr;
      }
    }
    operator delete[](result[0]._Myptr);
    if ( !v8 )
    {
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x41Fu,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        -2147024882);
      goto LABEL_14;
    }
    *(_GUID *)&result[0]._Myptr = *gameId;
    if ( ((int (__fastcall *)(ExecutionModel::IGameConfigStore *, wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > *, __int64, wchar_t *, unsigned int *))this->_spGameConfigStore._Myptr->GetGameProperty)(
           this->_spGameConfigStore._Myptr,
           result,
           15LL,
           v8,
           &titleIdLen) >= 0 )
    {
      v12 = Windows::Internal::String::_InitializeHelper(a4, v8);
      v13 = retaddr;
      if ( v12 < 0 )
      {
        v14 = 1059;
LABEL_13:
        wil::details::in1diag3::_Log_Hr(v13, v14, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v12);
      }
    }
  }
  else if ( v9 >= 0 )
  {
    v12 = Windows::Internal::String::_InitializeHelper(a4, titleId);
    v13 = retaddr;
    if ( v12 < 0 )
    {
      v14 = 1064;
      goto LABEL_13;
    }
  }
LABEL_14:
  operator delete[](v8);
  return v7;
}
