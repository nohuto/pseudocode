/*
 * XREFs of ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z @ 0x180590184
 * Callers:
 *     ?_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z @ 0x1802F0E00 (-_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z.c)
 *     ??$_ForEachApplicationByAppID@V_lambda_35ed9dccb96bd88aee62e7100cc96362_@@@ApiPolicyChecker@CallerIdentity@@YAJPEBGAEBV_lambda_35ed9dccb96bd88aee62e7100cc96362_@@@Z @ 0x1805912C8 (--$_ForEachApplicationByAppID@V_lambda_35ed9dccb96bd88aee62e7100cc96362_@@@ApiPolicyChecker@Call.c)
 *     ??$_ForEachApplicationByAppID@V_lambda_658a3fa816ed063ab2a742e9c2daa15b_@@@ApiPolicyChecker@CallerIdentity@@YAJPEBGAEBV_lambda_658a3fa816ed063ab2a742e9c2daa15b_@@@Z @ 0x1805913C0 (--$_ForEachApplicationByAppID@V_lambda_658a3fa816ed063ab2a742e9c2daa15b_@@@ApiPolicyChecker@Call.c)
 *     ??$_ForEachApplicationByAppID@V_lambda_76bc652e3a6aa6f7815d7a152a48af1f_@@@ApiPolicyChecker@CallerIdentity@@YAJPEBGAEBV_lambda_76bc652e3a6aa6f7815d7a152a48af1f_@@@Z @ 0x1805914AC (--$_ForEachApplicationByAppID@V_lambda_76bc652e3a6aa6f7815d7a152a48af1f_@@@ApiPolicyChecker@Call.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIObjectArray@@@Z @ 0x1800CDD9C (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIObjectArray@@@Z.c)
 *     CoCreateInstance_0 @ 0x1801CE202 (CoCreateInstance_0.c)
 */

__int64 __fastcall CallerIdentity::FindAllApplicationsByAppID(
        struct IUnknown *this,
        struct IObjectArray **a2,
        struct IObjectArray **a3)
{
  int Instance_0; // ebx
  struct IObjectArray **v6; // r9
  CallerIdentity *ppv; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  Instance_0 = CoCreateInstance_0(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&ppv);
  if ( Instance_0 >= 0 )
    Instance_0 = CallerIdentity::FindAllApplicationsByAppID(ppv, this, a2, v6);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance_0;
}
