/*
 * XREFs of ?IsMRTTextResource@MRTUtils@@YA_NPEBG@Z @ 0x1803F1144
 * Callers:
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1804D2888 (-Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagA.c)
 * Callees:
 *     <none>
 */

bool __fastcall MRTUtils::IsMRTTextResource(LPCWCH lpString2, const unsigned __int16 *a2)
{
  __int64 v2; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( lpString2[v2] );
  if ( (int)v2 > 12 )
    LODWORD(v2) = 12;
  return CompareStringOrdinal(L"ms-resource:", 12, lpString2, v2, 1) == 2;
}
