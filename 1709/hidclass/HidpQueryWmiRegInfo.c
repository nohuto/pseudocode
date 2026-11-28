/*
 * XREFs of HidpQueryWmiRegInfo @ 0x1C002ACF0
 * Callers:
 *     <none>
 * Callees:
 *     DerefDriverExt @ 0x1C0029CE4 (DerefDriverExt.c)
 *     RefDriverExt @ 0x1C0029D6C (RefDriverExt.c)
 */

__int64 __fastcall HidpQueryWmiRegInfo(__int64 a1, _DWORD *a2, __int64 a3, _QWORD *a4, int a5, _QWORD *a6)
{
  __int64 v6; // rbx
  __int64 v9; // rax
  _VPB **v11; // rax

  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_BYTE *)(v6 + 24) )
  {
    v11 = RefDriverExt(*(_VPB **)(*(_QWORD *)(v6 + 80) + 8LL));
    *a2 = 32;
    *a4 = v11 + 1;
    *a6 = *(_QWORD *)(v6 + 80);
    DerefDriverExt(*(_LIST_ENTRY **)(*(_QWORD *)(v6 + 80) + 8LL));
  }
  else
  {
    v9 = *(_QWORD *)(v6 + 40);
    *a2 = 32;
    *a4 = v9 + 8;
    *a6 = *(_QWORD *)v6;
  }
  return 0LL;
}
