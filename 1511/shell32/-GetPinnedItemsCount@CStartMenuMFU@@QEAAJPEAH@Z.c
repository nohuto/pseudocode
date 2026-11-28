/*
 * XREFs of ?GetPinnedItemsCount@CStartMenuMFU@@QEAAJPEAH@Z @ 0x1805A0C44
 * Callers:
 *     ?GetPinnedItemsCount@CAppResolver@@UEAAJPEAH@Z @ 0x180594A70 (-GetPinnedItemsCount@CAppResolver@@UEAAJPEAH@Z.c)
 * Callees:
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$s_EnumeratePinnedList@V_lambda_857f39ba87d321760a1869d4d2c75342_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_857f39ba87d321760a1869d4d2c75342_@@@Z @ 0x18059FC10 (--$s_EnumeratePinnedList@V_lambda_857f39ba87d321760a1869d4d2c75342_@@@CAppEnumerator@@SAJPEAUIPi.c)
 *     ?_EnsurePinnedLists@CStartMenuMFU@@AEAAJXZ @ 0x1805A1D1C (-_EnsurePinnedLists@CStartMenuMFU@@AEAAJXZ.c)
 */

__int64 __fastcall CStartMenuMFU::GetPinnedItemsCount(LPVOID *ppv, int *a2)
{
  int v4; // ebx
  LPVOID v5; // rcx
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0;
  v4 = 0;
  if ( !SHRestricted(REST_NOSMPINNEDLIST) )
  {
    v4 = CStartMenuMFU::_EnsurePinnedLists(ppv);
    if ( v4 >= 0 )
    {
      v5 = *ppv;
      v8 = 0;
      v7[1] = &v8;
      v7[0] = ppv;
      v4 = CAppEnumerator::s_EnumeratePinnedList<_lambda_857f39ba87d321760a1869d4d2c75342_>((__int64)v5, (__int64)v7);
      if ( v4 >= 0 )
        *a2 = v8;
    }
  }
  return (unsigned int)v4;
}
