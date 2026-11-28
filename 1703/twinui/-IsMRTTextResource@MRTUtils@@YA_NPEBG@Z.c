/*
 * XREFs of ?IsMRTTextResource@MRTUtils@@YA_NPEBG@Z @ 0x1804EAD00
 * Callers:
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803EA950 (-Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagA.c)
 * Callees:
 *     <none>
 */

bool __fastcall MRTUtils::IsMRTTextResource(const wchar_t *psz)
{
  __int64 v1; // rax

  v1 = -1LL;
  do
    ++v1;
  while ( psz[v1] );
  if ( (int)v1 > 12 )
    LODWORD(v1) = 12;
  return CompareStringOrdinal(TileUtils::c_szMSResourcePrefix, 12, psz, v1, 1) == 2;
}
