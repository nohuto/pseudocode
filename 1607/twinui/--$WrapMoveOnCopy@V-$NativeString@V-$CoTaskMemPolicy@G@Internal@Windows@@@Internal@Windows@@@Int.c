/*
 * XREFs of ??$WrapMoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@YA?AV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@01@$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@01@@Z @ 0x18045315C
 * Callers:
 *     ?ActivateApp@PenWorkspaceDiscoverBroker@@UEAAJPEBG@Z @ 0x180453850 (-ActivateApp@PenWorkspaceDiscoverBroker@@UEAAJPEBG@Z.c)
 *     ?Activate@WinRTRecentItem@Discover@PenWorkspace@@UEAAJXZ @ 0x1804592D0 (-Activate@WinRTRecentItem@Discover@PenWorkspace@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::WrapMoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = a2[1];
  *(_QWORD *)(a1 + 16) = a2[2];
  *(_QWORD *)a1 = *a2;
  result = a1;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  return result;
}
