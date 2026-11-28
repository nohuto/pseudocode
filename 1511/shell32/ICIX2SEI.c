/*
 * XREFs of ICIX2SEI @ 0x18027AF40
 * Callers:
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803BD950 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     TBCContainsObject @ 0x1800CB37C (TBCContainsObject.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall ICIX2SEI(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  HMONITOR v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx

  v4 = -2147024809;
  if ( *(_DWORD *)a1 == 104 && *a2 == 112 )
  {
    v4 = 0;
    memset_0(a2, 0, 0x70uLL);
    *a2 = 112;
    a2[1] = *(_DWORD *)(a1 + 4) & 0x5492AFE0;
    if ( (unsigned int)TBCContainsObject(v6, v5) )
      a2[1] |= 0x100u;
    *((_QWORD *)a2 + 1) = *(_QWORD *)(a1 + 8);
    a2[12] = *(_DWORD *)(a1 + 40);
    a2[22] = *(_DWORD *)(a1 + 44);
    if ( (*(_DWORD *)(a1 + 4) & 0x20000000) != 0 )
    {
      v7 = MonitorFromPoint(*(POINT *)(a1 + 96), 2u);
      a2[1] |= 0x200000u;
      *((_QWORD *)a2 + 12) = v7;
    }
    *((_QWORD *)a2 + 4) = *(_QWORD *)(a1 + 72);
    *((_QWORD *)a2 + 5) = *(_QWORD *)(a1 + 80);
    v8 = *(_QWORD *)(a1 + 64);
    if ( (v8 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      *((_QWORD *)a2 + 2) = v8;
    if ( (*(_DWORD *)(a1 + 4) & 0x10000) != 0 )
    {
      v9 = *(_QWORD *)(a1 + 88);
      a2[1] |= 0x10000u;
      *((_QWORD *)a2 + 9) = v9;
    }
  }
  return v4;
}
