/*
 * XREFs of ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18003009C
 * Callers:
 *     WriteStateAtomValue @ 0x180068470 (WriteStateAtomValue.c)
 * Callees:
 *     ?AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x1800304A4 (-AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x180030530 (-ReserveBuffer@StateAtom@@IEAAJI@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800305F0 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SA?BJPEBG@Z @ 0x1800307C8 (-ValidateSettingNameInAtom@SettingValidator@@SA-BJPEBG@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180030868 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x1800B8594 (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 */

__int64 __fastcall StateAtom::WriteSetting(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        void *Src)
{
  size_t v6; // r15
  __int64 result; // rax
  struct StateAtomSetting *v10; // r11
  unsigned __int64 v11; // rbp
  unsigned int v12; // r14d
  unsigned int Setting; // edi
  struct StateAtomSetting *v14; // rdx
  int v15; // eax
  int v16; // eax
  unsigned int v17; // ecx
  struct StateAtomSetting *v18; // [rsp+38h] [rbp-30h] BYREF

  v6 = a4;
  result = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( !(_DWORD)result )
  {
    if ( (unsigned int)v6 > 0x2000 )
      return 15816LL;
    if ( (unsigned int)SettingsTypeSystem::ValidateType(a3, (unsigned int)v6) )
      return 87LL;
    v18 = v10;
    v11 = -1LL;
    do
      ++v11;
    while ( a2[v11] != (_WORD)v10 );
    if ( v11 > 0xFFFFFFFF )
      return 534LL;
    v12 = (v6 + 14 + 2 * v11 + 7) & 0xFFFFFFF8;
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
    Setting = StateAtom::FindSetting((StateAtom *)a1, a2, &v18);
    if ( Setting )
      goto LABEL_12;
    v14 = v18;
    if ( v18 )
    {
      if ( (_DWORD)v6 + 14 + 2 * (_DWORD)v11 == *(_DWORD *)v18 )
      {
        v16 = *((_DWORD *)v18 + 2);
        *((_DWORD *)v18 + 1) = a3;
        memcpy_0((char *)v14 + 2 * (unsigned int)(v16 + 1) + 12, Src, v6);
        Setting = 0;
LABEL_12:
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
        return Setting;
      }
      v17 = (*(_DWORD *)v18 + 7) & 0xFFFFFFF8;
      if ( v12 > *(_DWORD *)a1 + v17 - *(_DWORD *)(a1 + 4) )
      {
        Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v12 - v17);
        if ( Setting )
          goto LABEL_12;
        Setting = StateAtom::FindSetting((StateAtom *)a1, a2, &v18);
        if ( Setting )
          goto LABEL_12;
        v14 = v18;
      }
      v15 = StateAtom::DeleteSettingNode((StateAtom *)a1, v14);
    }
    else
    {
      v15 = StateAtom::ReserveBuffer((StateAtom *)a1, v12);
    }
    Setting = v15;
    if ( !v15 )
      Setting = StateAtom::AppendSetting(a1, (unsigned int)v11, a2, a3, v6, Src);
    goto LABEL_12;
  }
  return result;
}
