/*
 * XREFs of QueryStateAtomValueInfo @ 0x1800179E0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x18001905C (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 */

__int64 __fastcall QueryStateAtomValueInfo(StateAtom *a1, const unsigned __int16 *a2, enum tag_STATE_VALUE_TYPE *a3)
{
  unsigned int v3; // edi
  ULONG SettingInfo; // ebx

  v3 = 1;
  if ( !a1 )
  {
    SettingInfo = 6;
    goto LABEL_5;
  }
  if ( !a3 )
  {
    SettingInfo = 87;
    goto LABEL_5;
  }
  SettingInfo = StateAtom::GetSettingInfo(a1, a2, a3);
  if ( SettingInfo )
  {
LABEL_5:
    v3 = 0;
    Logging::LogApiSetError(L"QueryStateAtomValueInfo", SettingInfo);
  }
  RtlSetLastWin32Error(SettingInfo);
  return v3;
}
