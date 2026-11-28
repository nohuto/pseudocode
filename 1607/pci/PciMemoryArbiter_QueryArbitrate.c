/*
 * XREFs of PciMemoryArbiter_QueryArbitrate @ 0x1C003E870
 * Callers:
 *     <none>
 * Callees:
 *     PciIsFixedRequirement @ 0x1C00076AC (PciIsFixedRequirement.c)
 *     PciRequirementInsideWindow @ 0x1C00470DC (PciRequirementInsideWindow.c)
 */

__int64 __fastcall PciMemoryArbiter_QueryArbitrate(__int64 a1, __int64 **a2)
{
  bool v2; // di
  __int64 v3; // rdx
  unsigned int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rax
  bool v10; // r10
  bool v11; // r11
  char v12; // cl
  _BYTE *v13; // r14
  __int16 v14; // ax
  unsigned int i; // ebp
  char v16; // al
  char v17; // cl

  v2 = 0;
  v3 = **a2;
  v4 = *(_DWORD *)(v3 + 16);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 64LL);
  v6 = *(_QWORD *)(v3 + 24);
  v7 = *(_QWORD *)(v3 + 32);
  v8 = *(_QWORD *)(v5 + 96);
  if ( !v8 )
    return 0LL;
  if ( *(_BYTE *)(v8 + 12) == 2 )
  {
    if ( *(void (__fastcall **)(_KDPC *, void *, void *, void *))(v7 + 8) != WPP_MAIN_CB.Dpc.DeferredRoutine )
      return 3221225473LL;
    return 0LL;
  }
  if ( (*(_DWORD *)(v8 + 660) & 4) == 0 )
    return 0LL;
  v10 = *(_BYTE *)(v8 + 16) == 0;
  v11 = *(_BYTE *)(v8 + 48) == 0;
  if ( *(void (__fastcall **)(_KDPC *, void *, void *, void *))(v7 + 8) == WPP_MAIN_CB.Dpc.DeferredRoutine )
  {
    v12 = *(_BYTE *)(v6 + 1);
    v13 = (_BYTE *)(v6 + 1);
    if ( v12 == 1 && !*(_BYTE *)(v8 + 80) )
      v2 = (*(_WORD *)(v6 + 4) & 0x180) != 0;
    if ( ((v12 - 3) & 0xFB) == 0 )
    {
      v14 = *(_WORD *)(v6 + 4);
      if ( (v14 & 0xC0) != 0 && (v10 || (v14 & 4) != 0 && v11) )
        v2 = 1;
    }
    for ( i = 0; i < v4; v13 += 32 )
    {
      if ( ((*v13 - 1) & 0xF9) == 0 && *v13 != 5 && PciIsFixedRequirement((struct _IO_RESOURCE_DESCRIPTOR *)(v13 - 1)) )
      {
        if ( *v13 == 1 )
        {
          v16 = PciRequirementInsideWindow(*(_QWORD *)(v5 + 96) + 440LL, v13 - 1);
          v17 = v2;
          if ( v16 )
            v17 = 1;
          v2 = v17;
        }
        if ( ((*v13 - 3) & 0xFB) == 0
          && ((unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(v5 + 96) + 400LL, v13 - 1)
           || (v13[3] & 4) != 0 && (unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(v5 + 96) + 420LL, v13 - 1))
          || v2 )
        {
          return 0LL;
        }
      }
      ++i;
    }
    if ( v2 )
      return 0LL;
  }
  return 3221225473LL;
}
