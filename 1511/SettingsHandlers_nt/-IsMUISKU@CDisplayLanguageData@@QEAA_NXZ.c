/*
 * XREFs of ?IsMUISKU@CDisplayLanguageData@@QEAA_NXZ @ 0x18022E440
 * Callers:
 *     ?_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180148E94 (-_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CDisplayLanguageData::IsMUISKU(CDisplayLanguageData *this)
{
  unsigned int v1; // ebx
  CDisplayLanguageData *v3; // [rsp+30h] [rbp+8h] BYREF
  UINT v4; // [rsp+38h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp+18h] BYREF

  v3 = this;
  v1 = 0;
  if ( SLGetWindowsInformation(L"Kernel-MUI-Number-Allowed", (SLDATATYPE *)&v3, &v4, (PBYTE *)&hMem) < 0 )
  {
    v1 = 1;
  }
  else
  {
    if ( (_DWORD)v3 == 4 && v4 == 4 )
      v1 = *(_DWORD *)hMem;
    LocalFree(hMem);
  }
  return v1 > 1;
}
