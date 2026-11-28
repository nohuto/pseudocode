/*
 * XREFs of PciProcessStateAgnosticEvent @ 0x1C00157C0
 * Callers:
 *     PciProcessHotPlugEvent @ 0x1C0015544 (PciProcessHotPlugEvent.c)
 * Callees:
 *     PciAddCommandToAction @ 0x1C0001A34 (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C0001A64 (PciCreateHotPlugAction.c)
 */

void __fastcall PciProcessStateAgnosticEvent(__int64 a1, __int64 a2, __int64 *a3, _BYTE *a4)
{
  unsigned int v4; // ebp
  int v5; // r10d
  int v9; // r10d
  int v10; // r10d
  int v11; // r10d
  int v12; // r10d
  int v13; // r10d
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // edx

  *a3 = 0LL;
  v4 = 1;
  v5 = *(_DWORD *)(a2 + 16);
  *a4 = 1;
  v9 = v5 - 2;
  if ( !v9 || (v10 = v9 - 3) == 0 || (v11 = v10 - 4) == 0 )
  {
    if ( (int)PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3) < 0 )
      return;
    v18 = *a3;
    *(_DWORD *)(*a3 + 32) = 2;
    if ( (*(_DWORD *)(**(_QWORD **)(a1 + 16) + 664LL) & 0x800) != 0 )
      PciAddCommandToAction(v18, 5, 0LL);
    PciAddCommandToAction(*a3, 1, 0LL);
    if ( *(_DWORD *)(a2 + 16) != 5 )
      v4 = 3;
    v15 = v4;
    goto LABEL_24;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    v13 = v12 - 4;
    if ( v13 )
    {
      if ( v13 != 1 )
      {
        *a4 = 0;
        return;
      }
      if ( (int)PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3) >= 0 )
      {
        v14 = *a3;
        *(_DWORD *)(*a3 + 32) = 2;
        if ( (*(_DWORD *)(**(_QWORD **)(a1 + 16) + 664LL) & 0x800) == 0 )
        {
LABEL_11:
          PciAddCommandToAction(*a3, 1, 0LL);
LABEL_24:
          PciAddCommandToAction(*a3, 9, v15);
          *(_DWORD *)(a1 + 8) = v19;
          return;
        }
LABEL_10:
        PciAddCommandToAction(v14, 5, 0LL);
        goto LABEL_11;
      }
    }
    else if ( (int)PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3) >= 0 )
    {
      v16 = *a3;
      *(_DWORD *)(v16 + 32) = 2;
      PciAddCommandToAction(v16, 5, 1LL);
      PciAddCommandToAction(*a3, 1, v17);
      PciAddCommandToAction(*a3, 2, 2LL);
      *(_DWORD *)(a1 + 8) = 7;
    }
  }
  else if ( *(_DWORD *)(a1 + 8) > 1u
         && (int)PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3) >= 0 )
  {
    if ( (*(_DWORD *)(**(_QWORD **)(a1 + 16) + 664LL) & 0x800) == 0 )
      goto LABEL_11;
    v14 = *a3;
    goto LABEL_10;
  }
}
