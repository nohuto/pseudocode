/*
 * XREFs of ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x180033B20
 * Callers:
 *     PathCchIsRoot @ 0x180032880 (PathCchIsRoot.c)
 *     PathIsUNCEx @ 0x180033A80 (PathIsUNCEx.c)
 *     PathCchSkipRoot @ 0x180033B90 (PathCchSkipRoot.c)
 *     PathCchAppendEx @ 0x1800374F0 (PathCchAppendEx.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180037960 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     PathIsUNCW @ 0x1800491C0 (PathIsUNCW.c)
 * Callees:
 *     ?StringIsGUIDWorker@@YA_NPEBG@Z @ 0x1800B1CF8 (-StringIsGUIDWorker@@YA_NPEBG@Z.c)
 */

bool __fastcall PathIsVolumeGUIDWorker(const unsigned __int16 *a1)
{
  const wchar_t *v1; // r9
  int v2; // r10d
  const unsigned __int16 *v3; // r8
  int v4; // eax
  int v5; // edx

  v1 = L"\\\\?\\Volume";
  v2 = 10;
  v3 = a1;
  do
  {
    v4 = *v3++;
    if ( (unsigned int)(v4 - 65) <= 0x19 )
      v4 += 32;
    v5 = *v1++;
    if ( (unsigned int)(v5 - 65) <= 0x19 )
      v5 += 32;
    --v2;
  }
  while ( v2 && v4 && v4 == v5 );
  return v4 == v5 && StringIsGUIDWorker(a1 + 10);
}
