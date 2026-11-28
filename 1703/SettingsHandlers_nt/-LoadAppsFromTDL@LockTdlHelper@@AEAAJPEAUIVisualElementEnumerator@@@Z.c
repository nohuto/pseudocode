/*
 * XREFs of ?LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x180281318
 * Callers:
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x180281090 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x180281888 (-LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LockTdlHelper::LoadAppsFromTDL(LockTdlHelper *this, struct IVisualElementEnumerator *a2)
{
  int v4; // eax
  __int64 v5; // rbx
  int SingleAppFromTDL; // eax
  const char *v7; // r9
  __int64 result; // rax
  __int128 v9; // [rsp+30h] [rbp-28h]
  __int128 v10; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct ITileInfo *v12; // [rsp+70h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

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
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        189LL,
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
          194LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)SingleAppFromTDL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC7,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           v7);
  }
  return result;
}
