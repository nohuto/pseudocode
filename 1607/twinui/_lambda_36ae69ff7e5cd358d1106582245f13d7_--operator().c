/*
 * XREFs of _lambda_36ae69ff7e5cd358d1106582245f13d7_::operator() @ 0x1804BE0F4
 * Callers:
 *     ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z @ 0x1804BEEA4 (-_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall lambda_36ae69ff7e5cd358d1106582245f13d7_::operator()(__int64 a1)
{
  __int64 i; // rbp
  __int64 v3; // rbx
  HANDLE ProcessHeap; // rax
  LPVOID *v5; // rbx
  HANDLE v6; // rax

  for ( i = 0LL; (unsigned int)i < **(_DWORD **)a1; i = (unsigned int)(i + 1) )
  {
    v3 = **(_QWORD **)(a1 + 8);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, *(LPVOID *)(v3 + 8 * i));
  }
  v5 = *(LPVOID **)(a1 + 8);
  v6 = GetProcessHeap();
  return HeapFree(v6, 0, *v5);
}
