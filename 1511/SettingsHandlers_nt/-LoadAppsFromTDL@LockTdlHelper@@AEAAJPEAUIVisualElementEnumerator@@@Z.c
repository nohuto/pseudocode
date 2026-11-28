/*
 * XREFs of ?LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x1802695D0
 * Callers:
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x180269358 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x180269AF8 (-LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LockTdlHelper::LoadAppsFromTDL(LockTdlHelper *this, struct IVisualElementEnumerator *a2)
{
  int v4; // eax
  __int64 v5; // rdi
  int SingleAppFromTDL; // eax
  wil *v7; // rcx
  __int64 result; // rax
  __int128 v9; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct ITileInfo *v12; // [rsp+80h] [rbp+18h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  try
  {
    v13 = 0LL;
    *(_QWORD *)&v9 = 0x42A1E36DF44B2A5BLL;
    *((_QWORD *)&v9 + 1) = 0xCC1D45FD7315499FuLL;
    v10 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v4 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, __int128 *, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           &v10,
           &v13);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        182LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v4);
    v12 = 0LL;
    while ( 1 )
    {
      v5 = v13;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      if ( (*(unsigned int (__fastcall **)(__int64, struct ITileInfo **))(*(_QWORD *)v5 + 24LL))(v5, &v12) )
        break;
      SingleAppFromTDL = LockTdlHelper::LoadSingleAppFromTDL(this, a2, v12);
      if ( SingleAppFromTDL < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          187LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)SingleAppFromTDL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v12) = wil::ResultFromCaughtException(v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      192LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  return result;
}
