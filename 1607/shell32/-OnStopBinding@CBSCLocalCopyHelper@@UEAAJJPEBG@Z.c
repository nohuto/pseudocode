/*
 * XREFs of ?OnStopBinding@CBSCLocalCopyHelper@@UEAAJJPEBG@Z @ 0x18047E160
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CBSCLocalCopyHelper::OnStopBinding(
        CBSCLocalCopyHelper *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  SafeRelease<IViewSettings>((__int64 *)this + 3);
  return 0LL;
}
