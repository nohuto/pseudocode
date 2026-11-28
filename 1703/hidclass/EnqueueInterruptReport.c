/*
 * XREFs of EnqueueInterruptReport @ 0x1C0012510
 * Callers:
 *     HidpProcessInterruptReport @ 0x1C0011418 (HidpProcessInterruptReport.c)
 * Callees:
 *     <none>
 */

void __fastcall EnqueueInterruptReport(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // r8
  _QWORD *v3; // rax
  __int64 v4; // r9
  _QWORD *v5; // r9

  v2 = 0LL;
  if ( *(_DWORD *)(a1 + 80) >= *(_DWORD *)(a1 + 84) )
  {
    v3 = (_QWORD *)(a1 + 32);
    v2 = *(__int64 **)(a1 + 32);
    v4 = *v2;
    if ( v2[1] != a1 + 32 || *(__int64 **)(v4 + 8) != v2 )
      __fastfail(3u);
    *v3 = v4;
    *(_QWORD *)(v4 + 8) = v3;
    --*(_DWORD *)(a1 + 80);
  }
  v5 = *(_QWORD **)(a1 + 40);
  if ( *v5 != a1 + 32 )
    __fastfail(3u);
  *a2 = a1 + 32;
  a2[1] = v5;
  *v5 = a2;
  *(_QWORD *)(a1 + 40) = a2;
  ++*(_DWORD *)(a1 + 80);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
}
