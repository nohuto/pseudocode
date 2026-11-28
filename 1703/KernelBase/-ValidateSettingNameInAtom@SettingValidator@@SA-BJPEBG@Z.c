/*
 * XREFs of ?ValidateSettingNameInAtom@SettingValidator@@SA?BJPEBG@Z @ 0x180019670
 * Callers:
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180018DCC (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180018E8C (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x180018FD8 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x18001905C (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800194D4 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x1800195B4 (-ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall SettingValidator::ValidateSettingNameInAtom(const unsigned __int16 *a1)
{
  unsigned int v1; // edi
  const unsigned __int16 *v2; // rbx
  unsigned int v3; // esi
  const unsigned __int16 *v4; // rax
  __int64 v5; // rcx
  NTSTATUS v6; // r8d
  ULONG result; // eax

  v1 = 0;
  v2 = a1;
  v3 = 0;
  if ( !a1 )
    return 87;
  if ( !*a1 )
    return 161;
  v4 = a1;
  v5 = 0x7FFFFFFFLL;
  v6 = 0;
  while ( *v4 )
  {
    ++v4;
    if ( !--v5 )
    {
      v6 = -1073741811;
      goto LABEL_8;
    }
  }
  v3 = 0x7FFFFFFF - v5;
LABEL_8:
  result = RtlNtStatusToDosErrorNoTeb(v6);
  if ( !result )
  {
    if ( v3 > 0xFF )
    {
      return 15817;
    }
    else
    {
      if ( v3 )
      {
        while ( *v2 != 92 )
        {
          ++v1;
          ++v2;
          if ( v1 >= v3 )
            return 0;
        }
        return 161;
      }
      return 0;
    }
  }
  return result;
}
