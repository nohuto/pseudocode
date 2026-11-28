/*
 * XREFs of PmAreVolumesReadyCancelRoutine @ 0x1C000A230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PmAreVolumesReadyCancelRoutine(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // r8
  _QWORD *v5; // rax

  v2 = *(_QWORD *)(a1 + 64);
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  KeWaitForSingleObject((PVOID)(v2 + 48), Executive, 0, 0, 0LL);
  v4 = *(_QWORD *)(a2 + 168);
  v5 = *(_QWORD **)(a2 + 176);
  if ( *(_QWORD *)(v4 + 8) != a2 + 168 || *v5 != a2 + 168 )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  KeReleaseMutex((PRKMUTEX)(v2 + 48), 0);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = -1073741536;
  IofCompleteRequest((PIRP)a2, 0);
}
