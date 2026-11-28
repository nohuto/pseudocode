/*
 * XREFs of ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x18036E538
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x180360AE0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x18036E4CC (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 * Callees:
 *     AddCommas64 @ 0x180013998 (AddCommas64.c)
 *     SHFormatResMessageArgAlloc @ 0x18003D6D4 (SHFormatResMessageArgAlloc.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x18035DC70 (-HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z_ea_18035DC70.c)
 *     ?SetSummary@OperationTileElement@@QEAAJPEBG@Z @ 0x1803622C8 (-SetSummary@OperationTileElement@@QEAAJPEBG@Z.c)
 *     ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z @ 0x18036E3A8 (-_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateSummaryFromValues(
        OperationTileElement **this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        LONGLONG qdw)
{
  unsigned int v8; // ebx
  int updated; // ebx
  HLOCAL v10; // rcx
  int v11; // ecx
  unsigned int v12; // ebx
  HINSTANCE v13; // rcx
  unsigned int v14; // esi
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
    v8 = 32898;
    if ( a5 == 1 )
      v8 = 32920;
    LocalFree(0LL);
    updated = SHFormatResMessageArgAlloc((__int64)g_hinst, v8, (__int64)&v17, v18, pszBuf);
    if ( updated >= 0 )
    {
      hMem = 0LL;
      LocalFree(0LL);
      updated = SHFormatResMessageArgAlloc((__int64)g_hinst, 32897LL, (__int64)&hMem, v17);
      if ( updated >= 0 )
        updated = OperationTileElement::SetSummary(this[19], (const unsigned __int16 *)hMem);
      LocalFree(hMem);
    }
    v10 = v17;
    goto LABEL_22;
  }
  if ( *((_DWORD *)this + 48) == 3 )
  {
    v11 = *((_DWORD *)this + 36);
    if ( (unsigned int)(v11 - 2) <= 2 || v11 == 8 )
    {
      AddCommas64(a4, v18, 0x28u);
      hMem = 0LL;
      LocalFree(0LL);
      updated = SHFormatResMessageArgAlloc((__int64)g_hinst, 32894 - (unsigned int)(a4 != 1), (__int64)&hMem, v18);
      if ( updated < 0 )
      {
LABEL_21:
        v10 = hMem;
LABEL_22:
        LocalFree(v10);
        return (unsigned int)updated;
      }
      v17 = 0LL;
      v12 = 0;
      switch ( *((_DWORD *)this + 36) )
      {
        case 2:
          goto LABEL_17;
        case 3:
          v12 = 32976;
          break;
        case 4:
          v12 = 32977;
          break;
        case 8:
LABEL_17:
          v12 = 32978;
          break;
      }
      LocalFree(0LL);
      updated = SHFormatResMessageArgAlloc((__int64)g_hinst, v12, (__int64)&v17, hMem);
      if ( updated >= 0 )
        updated = COperationStatusTile::_UpdateSummary((COperationStatusTile *)this, (const unsigned __int16 *)v17);
      LocalFree(v17);
      goto LABEL_21;
    }
  }
  v13 = (HINSTANCE)*((unsigned int *)this + 127);
  v14 = 0;
  if ( (unsigned int)v13 <= 0x3E8 )
  {
    if ( (_DWORD)v13 )
      v14 = (unsigned int)v13 / 0xA;
  }
  else
  {
    v14 = 100;
  }
  updated = HRLoadString(v13, 0x80B0u, pszBuf);
  if ( updated >= 0 )
  {
    updated = StringCchPrintfW(v20, 260LL, pszBuf, v14);
    if ( updated >= 0 )
      return (unsigned int)COperationStatusTile::_UpdateSummary((COperationStatusTile *)this, v20);
  }
  return (unsigned int)updated;
}
