/*
 * XREFs of IppUndoRemoveSourcesFromMulticastSessionState @ 0x1C01613F0
 * Callers:
 *     IppModifyMulticastSessionState @ 0x1C0086FA4 (IppModifyMulticastSessionState.c)
 *     IppRemoveSourcesFromMulticastSessionState @ 0x1C0088C90 (IppRemoveSourcesFromMulticastSessionState.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUndoRemoveSourcesFromMulticastSessionState(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rax
  _QWORD *v3; // r8
  _QWORD *v4; // r9

  while ( (_QWORD *)*a2 != a2 )
  {
    v2 = (_QWORD *)a2[1];
    v3 = (_QWORD *)v2[1];
    if ( (_QWORD *)*v2 != a2 || (_QWORD *)*v3 != v2 )
      __fastfail(3u);
    a2[1] = v3;
    *v3 = a2;
    v4 = *(_QWORD **)(a1 + 40);
    *v2 = a1 + 32;
    v2[1] = v4;
    if ( *v4 != a1 + 32 )
      __fastfail(3u);
    *v4 = v2;
    *(_QWORD *)(a1 + 40) = v2;
    ++*(_DWORD *)(a1 + 48);
  }
}
