/*
 * XREFs of HidpPolledReadComplete_TimerDriven @ 0x1C0015660
 * Callers:
 *     <none>
 * Callees:
 *     GetHidclassCollection @ 0x1C0007300 (GetHidclassCollection.c)
 *     HidpPolledReadComplete @ 0x1C00154B0 (HidpPolledReadComplete.c)
 */

__int64 __fastcall HidpPolledReadComplete_TimerDriven(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  unsigned int Complete; // esi
  char *HidclassCollection; // rax

  v4 = *(_QWORD *)(a3 + 64);
  Complete = HidpPolledReadComplete(a1, a2, a3, a4);
  if ( *(_DWORD *)(a3 + 4) == 3 )
  {
    HidclassCollection = GetHidclassCollection(v4 + 32, *(unsigned int *)(a3 + 8));
    if ( HidclassCollection )
      KeSetTimer(
        (PKTIMER)(HidclassCollection + 48),
        (LARGE_INTEGER)((unsigned int)(-10000 * *((_DWORD *)HidclassCollection + 10)) | 0xFFFFFFFF00000000uLL),
        (PKDPC)(HidclassCollection + 112));
  }
  return Complete;
}
