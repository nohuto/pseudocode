/*
 * XREFs of ?put_InvocationPoint@CLauncherUIOptions@@UEAAJPEAU?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1802588D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CLauncherUIOptions::put_InvocationPoint(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 88) != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
    v5 = *(_QWORD *)(a1 + 88);
    *(_QWORD *)(a1 + 88) = a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  }
  return 0LL;
}
