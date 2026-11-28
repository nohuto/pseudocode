/*
 * XREFs of ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x18001385C
 * Callers:
 *     ??_ECPCSettingsFolder@@UEAAPEAXI@Z @ 0x180020790 (--_ECPCSettingsFolder@@UEAAPEAXI@Z.c)
 *     ??_E?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAAPEAXI@Z @ 0x1802DDEC0 (--_E-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void **__fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<PCSETTINGIDL,2226236028>::`vftable';
  *a1 = &CItemIDFactory<PCSETTINGIDL,2226236028>::`vftable';
  v2 = a1[1];
  if ( v2 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
