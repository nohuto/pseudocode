/*
 * XREFs of ?InternalRelease@?$ComPtr@UIShellUserAssist@@@WRL@Microsoft@@IEAAKXZ @ 0x18009B094
 * Callers:
 *     ?UARegisterNotify@@YAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x1801250CC (-UARegisterNotify@@YAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z.c)
 *     ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180125A38 (-UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z @ 0x180125AEC (-GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z.c)
 *     ?UASetEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18056E418 (-UASetEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x18009A2C0 (-Release@CUserAssist@@UEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IShellUserAssist>::InternalRelease(CUserAssist **a1)
{
  __int64 result; // rax
  CUserAssist *v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)CUserAssist::Release )
      return CUserAssist::Release(v3);
    else
      return v4();
  }
  return result;
}
