/*
 * XREFs of ?PromoteBackstackApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1802EC5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x18015A9A4 (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18015B80C (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CBackstackManager::PromoteBackstackApp(
        CBackstackManager *this,
        struct IImmersiveApplication *a2,
        struct _FILETIME *a3)
{
  unsigned int v4; // ebx
  const struct _FILETIME *v5; // r8
  FILETIME FileTime1; // [rsp+40h] [rbp+18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0;
  if ( (int)BackstackHelpers::GetBackstackTimestampForApp(a2, (struct IImmersiveApplication *)&FileTime1, a3) >= 0
    && CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MIN)
    && CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MAX) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    return (unsigned int)BackstackHelpers::SetBackstackTimestampForApp(
                           a2,
                           (struct IImmersiveApplication *)&SystemTimeAsFileTime,
                           v5);
  }
  return v4;
}
