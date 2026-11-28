/*
 * XREFs of ?ValidateSettingNameInAtom@SettingValidator@@SA?BJPEBG@Z @ 0x1800307C8
 * Callers:
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18002FFD8 (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18003009C (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x1800301EC (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800305F0 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x180030680 (-ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x1800B8510 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall SettingValidator::ValidateSettingNameInAtom(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  const unsigned __int16 *v2; // rdi
  unsigned int v3; // esi
  NTSTATUS v4; // r8d
  __int64 v5; // rax
  ULONG result; // eax

  v1 = 0;
  v2 = a1;
  v3 = 0;
  if ( !a1 )
    return 87;
  if ( !*a1 )
    return 161;
  v4 = 0;
  v5 = 0x7FFFFFFFLL;
  do
  {
    if ( !*a1 )
      break;
    ++a1;
    --v5;
  }
  while ( v5 );
  if ( v5 )
    v3 = 0x7FFFFFFF - v5;
  else
    v4 = -1073741811;
  result = RtlNtStatusToDosErrorNoTeb(v4);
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
