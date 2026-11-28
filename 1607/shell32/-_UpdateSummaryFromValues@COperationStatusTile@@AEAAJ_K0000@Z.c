/*
 * XREFs of ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x18016570C
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x180165330 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180165884 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x18007A704 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHFormatResMessageArgAlloc @ 0x18011E2B8 (SHFormatResMessageArgAlloc.c)
 *     ?HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x18015FDE8 (-HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z_ea_18015FDE8.c)
 *     ?SetSummary@OperationTileElement@@QEAAJPEBG@Z @ 0x1801634EC (-SetSummary@OperationTileElement@@QEAAJPEBG@Z.c)
 *     ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z @ 0x180165674 (-_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateSummaryFromValues(
        OperationTileElement **this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        LONGLONG qdw)
{
  HINSTANCE v8; // rcx
  unsigned int v9; // esi
  int updated; // ebx
  unsigned int v12; // ebx
  HLOCAL v13; // rcx
  int v14; // ecx
  unsigned int v15; // ebx
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL v17; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v18[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszBuf[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v20[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  if ( *((_DWORD *)this + 52) == 1 )
  {
    StrFormatByteSizeW(qdw, pszBuf, 0x104u);
    AddCommas64(a5, v18, 0x28u);
    v17 = 0LL;
    v12 = 32898;
    if ( a5 == 1 )
      v12 = 32920;
    LocalFree(0LL);
    updated = SHFormatResMessageArgAlloc((__int64)g_hinst, v12, (__int64)&v17, v18, pszBuf);
    if ( updated >= 0 )
    {
      hMem = 0LL;
      LocalFree(0LL);
      updated = SHFormatResMessageArgAlloc((__int64)g_hinst, 32897LL, (__int64)&hMem, v17);
      if ( updated >= 0 )
        updated = OperationTileElement::SetSummary(this[19], (const unsigned __int16 *)hMem);
      LocalFree(hMem);
    }
    v13 = v17;
    goto LABEL_29;
  }
  if ( *((_DWORD *)this + 48) == 3 )
  {
    v14 = *((_DWORD *)this + 36);
    if ( (unsigned int)(v14 - 2) <= 2 || v14 == 8 )
    {
      AddCommas64(a4, v18, 0x28u);
      hMem = 0LL;
      LocalFree(0LL);
      updated = SHFormatResMessageArgAlloc((__int64)g_hinst, 32894 - (unsigned int)(a4 != 1), (__int64)&hMem, v18);
      if ( updated < 0 )
      {
LABEL_28:
        v13 = hMem;
LABEL_29:
        LocalFree(v13);
        return (unsigned int)updated;
      }
      v17 = 0LL;
      v15 = 0;
      switch ( *((_DWORD *)this + 36) )
      {
        case 2:
          goto LABEL_24;
        case 3:
          v15 = 32976;
          break;
        case 4:
          v15 = 32977;
          break;
        case 8:
LABEL_24:
          v15 = 32978;
          break;
      }
      LocalFree(0LL);
      updated = SHFormatResMessageArgAlloc((__int64)g_hinst, v15, (__int64)&v17, hMem);
      if ( updated >= 0 )
        updated = COperationStatusTile::_UpdateSummary((COperationStatusTile *)this, (const unsigned __int16 *)v17);
      LocalFree(v17);
      goto LABEL_28;
    }
  }
  v8 = (HINSTANCE)*((unsigned int *)this + 127);
  v9 = 0;
  if ( (unsigned int)v8 > 0x3E8 )
  {
    v9 = 100;
  }
  else if ( (_DWORD)v8 )
  {
    v9 = (unsigned int)v8 / 0xA;
  }
  updated = HRLoadString(v8, 0x80B0u, pszBuf);
  if ( updated >= 0 )
  {
    updated = StringCchPrintfW(v20, 260LL, pszBuf, v9);
    if ( updated >= 0 )
      return (unsigned int)COperationStatusTile::_UpdateSummary((COperationStatusTile *)this, v20);
  }
  return (unsigned int)updated;
}
