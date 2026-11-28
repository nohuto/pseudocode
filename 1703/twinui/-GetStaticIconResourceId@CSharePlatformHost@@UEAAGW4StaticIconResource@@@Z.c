/*
 * XREFs of ?GetStaticIconResourceId@CSharePlatformHost@@UEAAGW4StaticIconResource@@@Z @ 0x1800CE530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePlatformHost::GetStaticIconResourceId(
        CSharePlatformHost *this,
        StaticIconResource staticIconResource)
{
  return c_rgStaticIconResourceIdMap[staticIconResource];
}
