/*
 * XREFs of ??$Initialize@UIUserData@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJAEBV?$ComPtr@UIUserData@@@WRL@Microsoft@@@Z @ 0x1801F5CBC
 * Callers:
 *     ?OnSingletonInit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801F6FD0 (-OnSingletonInit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?ResetUserDataAndSelected@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F76C8 (-ResetUserDataAndSelected@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z @ 0x1801F7918 (-RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z.c)
 * Callees:
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x180025CBC (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     ??$Register@UIUserData@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIUserData@@@Z @ 0x1801D1DBC (--$Register@UIUserData@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIUse.c)
 */

__int64 __fastcall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IUserData>(
        __int64 a1,
        __int64 *a2)
{
  __int64 result; // rax

  result = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(a1);
  if ( (int)result >= 0 )
  {
    if ( *a2 )
      return Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Register<IUserData>(a1, *a2);
  }
  return result;
}
