/*
 * XREFs of ?CommitTrackedInputTypeForApplication@InputTracker@@EEAAXPEAUIApplicationView@@@Z @ 0x180042140
 * Callers:
 *     ?OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z @ 0x18005AFE0 (-OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 */

void __fastcall InputTracker::CommitTrackedInputTypeForApplication(InputTracker *this, struct IUnknown *a2)
{
  int v3; // eax

  if ( (unsigned int)SHIsSameObject(a2, *((struct IUnknown **)this + 3)) )
  {
    v3 = *((_DWORD *)this + 4);
    *((_DWORD *)this + 4) = 0;
    *((_DWORD *)this + 5) = v3;
  }
}
