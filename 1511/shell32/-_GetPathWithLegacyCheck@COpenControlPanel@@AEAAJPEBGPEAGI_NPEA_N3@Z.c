/*
 * XREFs of ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x1801213FC
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1801214C0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z @ 0x1800062B4 (-_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x180121238 (-_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetLegacyCplCommand@COpenControlPanel@@AEAA_NPEBGPEAGI@Z @ 0x1802D4314 (-_GetLegacyCplCommand@COpenControlPanel@@AEAA_NPEBGPEAGI@Z.c)
 */

__int64 __fastcall COpenControlPanel::_GetPathWithLegacyCheck(
        bool *pInvokeSetting,
        unsigned __int16 *a2,
        char *a3,
        __int64 a4,
        bool a5,
        bool *a6,
        bool *a7)
{
  unsigned __int16 *v8; // rbx
  COpenControlPanel *v10; // rcx
  unsigned int Path; // edi
  unsigned int v12; // r9d
  unsigned __int16 v14[264]; // [rsp+30h] [rbp-248h] BYREF

  *(_WORD *)a3 = 0;
  v8 = a2;
  *a7 = 0;
  *a6 = 0;
  if ( a2 && COpenControlPanel::_MapLegacyName((COpenControlPanel *)pInvokeSetting, a2, v14, a4, a6) )
  {
    if ( *a6 )
      return (unsigned int)StringCchCopyW(a3, 260LL, (char *)v14);
    v8 = v14;
  }
  Path = COpenControlPanel::_GetPath((PPROG_INVOKE_SETTING)pInvokeSetting, v8, a3, 0x104u, pInvokeSetting[684]);
  if ( a5 && v8 && COpenControlPanel::_GetLegacyCplCommand(v10, v8, (unsigned __int16 *)a3, v12) )
  {
    *a7 = 1;
    Path = 0;
    *a6 = 1;
  }
  return Path;
}
