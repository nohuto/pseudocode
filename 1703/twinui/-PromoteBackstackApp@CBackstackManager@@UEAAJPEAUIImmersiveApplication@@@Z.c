/*
 * XREFs of ?PromoteBackstackApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1801E6090
 * Callers:
 *     <none>
 * Callees:
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18004264C (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x1801E6CCC (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CBackstackManager::PromoteBackstackApp(CBackstackManager *this, IImmersiveApplication *pApp)
{
  unsigned int v3; // ebx
  _FILETIME ftApp; // [rsp+40h] [rbp+18h] BYREF
  _FILETIME ftNow; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  if ( BackstackHelpers::GetBackstackTimestampForApp(pApp, &ftApp) >= 0
    && CompareFileTime(&ftApp, &BackstackHelpers::s_FILETIME_MIN)
    && CompareFileTime(&ftApp, &BackstackHelpers::s_FILETIME_MAX) )
  {
    GetSystemTimeAsFileTime(&ftNow);
    return (unsigned int)BackstackHelpers::SetBackstackTimestampForApp(pApp, &ftNow);
  }
  return v3;
}
