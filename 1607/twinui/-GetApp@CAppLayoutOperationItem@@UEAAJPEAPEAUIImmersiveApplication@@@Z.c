/*
 * XREFs of ?GetApp@CAppLayoutOperationItem@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x1805AF920
 * Callers:
 *     <none>
 * Callees:
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplication@@@Z @ 0x1800575C4 (-GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplic.c)
 */

__int64 __fastcall CAppLayoutOperationItem::GetApp(
        CAppLayoutOperationItem *this,
        struct IImmersiveApplication **a2,
        struct IImmersiveApplication **a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(ApplicationViewHelpers *, GUID *, CWinRTApplicationView **); // rcx

  *a2 = 0LL;
  result = 2147943568LL;
  v4 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, CWinRTApplicationView **))*((_QWORD *)this + 2);
  if ( v4 )
    return ApplicationViewHelpers::GetApplicationFromView(v4, a2, a3);
  return result;
}
