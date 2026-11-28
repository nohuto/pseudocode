/*
 * XREFs of ?Initialize@CPlayToCharmSessionState@@QEAAJPEBG00W4PlayToCharmConnectionState@@J@Z @ 0x1804E5B94
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1804E80F4 (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x1804E98F4 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CPlayToCharmSessionState::Initialize(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  __int64 result; // rax
  __int64 v10; // r9
  __int64 v11; // r9

  *(_DWORD *)(a1 + 72) = a5;
  *(_DWORD *)(a1 + 76) = a6;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1,
             a2,
             0xFFFFFFFFFFFFFFFFuLL,
             a4);
  if ( (int)result >= 0 )
  {
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               a1 + 24,
               a3,
               0xFFFFFFFFFFFFFFFFuLL,
               v10);
    if ( (int)result >= 0 )
      return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               a1 + 48,
               a4,
               0xFFFFFFFFFFFFFFFFuLL,
               v11);
  }
  return result;
}
