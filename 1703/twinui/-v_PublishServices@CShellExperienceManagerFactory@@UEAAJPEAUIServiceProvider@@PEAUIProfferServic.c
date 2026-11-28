/*
 * XREFs of ?v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180053AF0
 * Callers:
 *     ?PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180079BA0 (-PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z @ 0x180053AB4 (-SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180056370 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CShellExperienceManagerFactory::v_PublishServices(
        CShellExperienceManagerFactory *this,
        IServiceProvider *serviceProvider,
        IProfferService *__formal)
{
  CWRLObjectWithGITSite::SetSite((CWRLObjectWithGITSite *)&this[-1]._experienceManagers[23], serviceProvider);
  CShellExperienceManagerFactory::SetReady((CShellExperienceManagerFactory *)((char *)this - 40), 1);
  return 0LL;
}
