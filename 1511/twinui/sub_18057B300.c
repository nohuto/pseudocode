/*
 * XREFs of sub_18057B300 @ 0x18057B300
 * Callers:
 *     sub_18057AE68 @ 0x18057AE68 (sub_18057AE68.c)
 *     sub_18057B1F0 @ 0x18057B1F0 (sub_18057B1F0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18057B300(PMAPPING_SERVICE_INFO *prgServices, __int128 *a2)
{
  HRESULT Services; // edi
  _MAPPING_ENUM_OPTIONS pOptions; // [rsp+20h] [rbp-78h] BYREF
  __int128 v6; // [rsp+70h] [rbp-28h] BYREF

  Services = 0;
  v6 = *a2;
  if ( !*((_BYTE *)prgServices + 12) )
  {
    AcquireSRWLockExclusive(&stru_180762860);
    if ( !*((_BYTE *)prgServices + 12) )
    {
      memset(&pOptions, 0, sizeof(pOptions));
      pOptions.Size = 80LL;
      pOptions.pGuid = (GUID *)&v6;
      Services = MappingGetServices(&pOptions, prgServices, (DWORD *)prgServices + 2);
      if ( Services >= 0 )
      {
        if ( *((_DWORD *)prgServices + 2) )
          *((_BYTE *)prgServices + 12) = 1;
        else
          Services = -2147467259;
      }
    }
    ReleaseSRWLockExclusive(&stru_180762860);
  }
  return (unsigned int)Services;
}
