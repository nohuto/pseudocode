/*
 * XREFs of ?ClearLockScreenView@LockTdlHelper@@CAXPEAUIVisualElementEnumerator@@PEAUITileManager@@@Z @ 0x180268748
 * Callers:
 *     ?MigrateLockScreenTiles@LockTdlHelper@@CAXXZ @ 0x18026AE04 (-MigrateLockScreenTiles@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall LockTdlHelper::ClearLockScreenView(struct IVisualElementEnumerator *a1, struct ITileManager *a2)
{
  __int64 v4; // rdi
  __int64 v5[2]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v6[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v8; // [rsp+50h] [rbp-30h] BYREF
  __int128 v9; // [rsp+60h] [rbp-20h] BYREF

  v7[1] = -2LL;
  v7[0] = 0LL;
  v5[0] = 0x46C992BE8083B9C2LL;
  v5[1] = 0x6AB7CF37294BDC82LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  if ( (*(int (__fastcall **)(struct IVisualElementEnumerator *, __int64 *, __int64 *))(*(_QWORD *)a1 + 64LL))(
         a1,
         v5,
         v7) >= 0 )
  {
    v5[0] = 0LL;
    v6[0] = 0x46C992BE8083B9C2LL;
    v6[1] = 0x6AB7CF37294BDC82LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
    if ( (*(int (__fastcall **)(struct IVisualElementEnumerator *, __int64 *, __int64 *))(*(_QWORD *)a1 + 32LL))(
           a1,
           v6,
           v5) >= 0 )
    {
      v6[0] = 0LL;
      while ( 1 )
      {
        v4 = v5[0];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, v6) < 0 || !v6[0] )
          break;
        if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v6[0] + 32LL))(v6[0], &v9) >= 0 )
        {
          v8 = v9;
          (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v7[0] + 32LL))(v7[0], &v8);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
    }
    (*(void (__fastcall **)(struct ITileManager *, __int64))(*(_QWORD *)a2 + 80LL))(a2, v7[0]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
}
