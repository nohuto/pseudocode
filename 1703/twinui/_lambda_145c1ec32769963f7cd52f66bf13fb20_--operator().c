/*
 * XREFs of _lambda_145c1ec32769963f7cd52f66bf13fb20_::operator() @ 0x18044C55C
 * Callers:
 *     OneCoreDataHelpers::EnumerateAllTiles__lambda_145c1ec32769963f7cd52f66bf13fb20___ @ 0x18044B978 (OneCoreDataHelpers--EnumerateAllTiles__lambda_145c1ec32769963f7cd52f66bf13fb20___.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckTileObject@SttExperienceManager@@AEAAJPEAUITileInfo@@PEAGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18044D050 (-CheckTileObject@SttExperienceManager@@AEAAJPEAUITileInfo@@PEAGAEAV-$unique_any_t@V-$unique_stor.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_145c1ec32769963f7cd52f66bf13fb20_::operator()(ITileInfo *tileInfo, ITileInfo *a2)
{
  ITileInfo_vtbl *v3; // rbx
  _RTL_CRITICAL_SECTION *v4; // rsi
  SttExperienceManager *v5; // rcx
  HRESULT v6; // eax
  HRESULT v7; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = tileInfo->__vftable;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)tileInfo->QueryInterface + 280);
  EnterCriticalSection(v4);
  v6 = SttExperienceManager::CheckTileObject(
         v5,
         a2,
         *(wchar_t **)v3->AddRef,
         (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)v3->Release);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x25Bu,
      "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      v6);
  if ( v4 )
    LeaveCriticalSection(v4);
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x6Fu, "internal\\shell\\inc\\onecoredatahelpers.h", v7);
  return (unsigned int)v7;
}
