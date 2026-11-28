/*
 * XREFs of ?OnEvent@CDisplayDataCallback@@UEAAJPEAUIDisplayData@@PEAUDISPLAYSETTINGEVENTARGS@@PEAH@Z @ 0x1800C1B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayDataCallback::OnEvent(
        CDisplayDataSingleton **this,
        struct IDisplayData *a2,
        struct DISPLAYSETTINGEVENTARGS *a3,
        int *a4)
{
  return CDisplayDataSingleton::OnDisplayDataEvent(this[2], a3, a4);
}
