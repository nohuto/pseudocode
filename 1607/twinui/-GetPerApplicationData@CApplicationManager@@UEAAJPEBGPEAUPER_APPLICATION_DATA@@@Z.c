/*
 * XREFs of ?GetPerApplicationData@CApplicationManager@@UEAAJPEBGPEAUPER_APPLICATION_DATA@@@Z @ 0x18007C980
 * Callers:
 *     ?_GetViewForSwitchInternal@CAppViewManager@@AEAAJW4GET_VIEW_FOR_SWITCH_TYPE@@PEBGPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplicationInternal@@@Z @ 0x1800C2AD0 (-_GetViewForSwitchInternal@CAppViewManager@@AEAAJW4GET_VIEW_FOR_SWITCH_TYPE@@PEBGPEAUIImmersiveM.c)
 * Callees:
 *     ??4PER_APPLICATION_DATA@@QEAAAEAU0@AEBU0@@Z @ 0x180150B9C (--4PER_APPLICATION_DATA@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18016D430 (-s_LookupEntry@-$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare.c)
 */

__int64 __fastcall CApplicationManager::GetPerApplicationData(
        CApplicationManager *this,
        const unsigned __int16 *a2,
        struct PER_APPLICATION_DATA *a3)
{
  unsigned int v3; // ebx
  _DWORD *v5; // rax
  const unsigned __int16 *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = 0;
  if ( *((_QWORD *)this + 76)
    && (v5 = (_DWORD *)CSimpleHashTable<unsigned short const *,PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                         *((_QWORD *)this + 76),
                         *((unsigned int *)this + 149),
                         &v7),
        *v5 == 1) )
  {
    PER_APPLICATION_DATA::operator=(a3, v5 + 4);
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
