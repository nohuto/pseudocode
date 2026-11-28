/*
 * XREFs of GetGlobalAssocCounter @ 0x180019250
 * Callers:
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x180071020 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 */

__int64 GetGlobalAssocCounter()
{
  int Value; // edi
  char v2; // bl
  int v3; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_ASSOCCHANGED);
  if ( Value != dword_180707D38 )
  {
    v2 = 0;
    if ( (int)SHRegGetDWORDW(
                -2147483646LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"GlobalAssocChangedCounter",
                &v4) >= 0 )
    {
      v2 = 1;
      dword_180707D34 = v4;
    }
    if ( (int)SHRegGetDWORDW(
                -2147483647LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"GlobalAssocChangedCounter",
                &v5) >= 0 )
    {
      v2 = 1;
      dword_180707D30 = v5;
    }
    v3 = dword_180707D38;
    if ( v2 )
      v3 = Value;
    dword_180707D38 = v3;
  }
  return (unsigned int)(dword_180707D34 + dword_180707D30);
}
