/*
 * XREFs of PciRoutingInterface_GetRoutingInfo @ 0x1C0044A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciRoutingInterface_GetRoutingInfo(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        _BYTE *a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        _QWORD *a8,
        _BYTE *a9,
        _BYTE *a10,
        __int64 a11)
{
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // r11

  if ( a9 )
    *a9 = 0;
  v12 = PciLegacyDeviceHead;
  if ( PciLegacyDeviceHead )
  {
    while ( 1 )
    {
      v19 = *(_QWORD *)(v12 + 8);
      if ( v19 == a1 )
        break;
      if ( *(_DWORD *)(v12 + 16) == *a2 && *(_DWORD *)(v12 + 20) == *a3 )
      {
        if ( v19 )
          goto LABEL_4;
        *(_QWORD *)(v12 + 8) = a1;
        break;
      }
      v12 = *(_QWORD *)v12;
      if ( !v12 )
        goto LABEL_4;
    }
    if ( a2 )
      *a2 = *(_DWORD *)(v12 + 16);
    if ( a3 )
      *a3 = *(_DWORD *)(v12 + 20);
    if ( a4 )
      *a4 = *(_BYTE *)(v12 + 24);
    if ( a5 )
      *a5 = *(_BYTE *)(v12 + 25);
    if ( a6 )
      *a6 = *(_BYTE *)(v12 + 26);
    if ( a7 )
      *a7 = *(_BYTE *)(v12 + 27);
    if ( a8 )
      *a8 = *(_QWORD *)(v12 + 32);
    return 0LL;
  }
  else
  {
LABEL_4:
    if ( *(void (__fastcall **)(_KDPC *, void *, void *, void *))(a1 + 8) == WPP_MAIN_CB.Dpc.DeferredRoutine
      && (v13 = *(_QWORD *)(a1 + 64)) != 0
      && *(_DWORD *)v13 == 1147757392 )
    {
      if ( a2 )
        *a2 = *(_DWORD *)(v13 + 24);
      if ( a3 )
        *a3 = *(_DWORD *)(v13 + 28);
      if ( a4 )
        *a4 = *(_BYTE *)(v13 + 1020);
      if ( a5 )
        *a5 = *(_BYTE *)(v13 + 45);
      if ( a6 )
        *a6 = *(_BYTE *)(v13 + 37);
      if ( a7 )
        *a7 = *(_BYTE *)(v13 + 38);
      if ( a8 )
        *a8 = *(_QWORD *)(*(_QWORD *)(v13 + 80) + 232LL);
      if ( a10 )
      {
        v15 = *(_QWORD *)(v13 + 136);
        if ( v15 )
          *a10 = (*(_DWORD *)(v15 + 48) >> 3) & 3;
        else
          *a10 = 0;
      }
      if ( !a11 )
        return 0LL;
      v16 = *(_QWORD *)(v13 + 80);
      v17 = *(_QWORD *)(v16 + 96);
      if ( v17 )
      {
        if ( (*(_DWORD *)(v17 + 664) & 0x8000) == 0 )
        {
          do
            v16 = *(_QWORD *)(v16 + 56);
          while ( (*(_DWORD *)(*(_QWORD *)(v16 + 96) + 664LL) & 0x8000) == 0 );
        }
        v18 = *(_DWORD *)(v16 + 240);
      }
      else
      {
        v18 = 3;
      }
      *(_QWORD *)a11 = 0LL;
      *(_DWORD *)(a11 + 8) = 0;
      *(_DWORD *)(a11 + 4) = (unsigned __int16)(*(_DWORD *)(v13 + 24) >> 8);
      if ( v18 != 3 )
      {
        if ( v18 )
        {
          *(_DWORD *)a11 = 2;
          *(_BYTE *)(a11 + 8) = *(_BYTE *)(v16 + 244);
          *(_BYTE *)(a11 + 9) = *(_BYTE *)(v16 + 248);
        }
        else
        {
          *(_DWORD *)a11 = 1;
          if ( (*(_DWORD *)(*(_QWORD *)(v16 + 96) + 664LL) & 0x10000) != 0 )
          {
            *(_BYTE *)(a11 + 8) = *(_BYTE *)(v16 + 244);
            *(_WORD *)(a11 + 9) = 0;
          }
          else
          {
            *(_BYTE *)(a11 + 8) = *(_BYTE *)(*(_QWORD *)(v16 + 56) + 244LL);
            *(_BYTE *)(a11 + 9) = *(_BYTE *)(*(_QWORD *)(v16 + 96) + 8LL) & 0x1F;
            *(_BYTE *)(a11 + 10) = (*(_DWORD *)(*(_QWORD *)(v16 + 96) + 8LL) >> 5) & 7;
          }
        }
        return 0LL;
      }
      *(_DWORD *)a11 = 0;
      *(_BYTE *)(a11 + 8) = *(_BYTE *)(v13 + 24);
      *(_BYTE *)(a11 + 9) = *(_BYTE *)(v13 + 28) & 0x1F;
      *(_BYTE *)(a11 + 10) = (*(_DWORD *)(v13 + 28) >> 5) & 7;
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
}
