/*
 * XREFs of ExpressCheckAcsHierarchyCompatibility @ 0x1C003E62C
 * Callers:
 *     PciDeviceAssembleCustomProperties @ 0x1C0035FC0 (PciDeviceAssembleCustomProperties.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C003E170 (PciBridgeAssembleCustomProperties.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002CA0 (PciReadSlotConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 *     ExpressVerifyAcsCapability @ 0x1C003E6E4 (ExpressVerifyAcsCapability.c)
 */

__int64 __fastcall ExpressCheckAcsHierarchyCompatibility(unsigned int *a1)
{
  unsigned int v1; // ebx
  unsigned __int16 v3; // dx
  unsigned int *i; // rdi
  unsigned __int16 v6; // cx
  char v7; // dl
  bool v8; // zf
  __int64 v9; // rcx
  unsigned __int16 v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( *a1 == 4 )
  {
    v3 = *((_WORD *)a1 + 99);
    v10 = 0;
    if ( v3 )
    {
      v9 = *((_QWORD *)a1 + 1);
      goto LABEL_27;
    }
    goto LABEL_3;
  }
  for ( i = (unsigned int *)*((_QWORD *)a1 + 4); i; i = (unsigned int *)*((_QWORD *)i + 3) )
  {
    v6 = *((_WORD *)i + 40);
    if ( v6 )
    {
      PciReadSlotConfig(
        *(_QWORD *)(**((_QWORD **)i + 1) + 56LL),
        *(_DWORD *)(*((_QWORD *)i + 1) + 8LL),
        &v10,
        v6 + 4,
        2u);
      v7 = ExpressVerifyAcsCapability(*i, v10, *((unsigned __int16 *)i + 49));
    }
    else
    {
      v7 = 0;
    }
    switch ( *i )
    {
      case 4u:
        if ( v7 )
          continue;
        v8 = *((_BYTE *)i + 82) == 0;
        break;
      case 5u:
        continue;
      case 6u:
        v8 = v7 == 0;
        break;
      default:
        return 0LL;
    }
    if ( v8 )
      return 0LL;
  }
  v9 = *((_QWORD *)a1 + 1);
  if ( !*(_QWORD *)(v9 + 88) && *(_QWORD *)(*(_QWORD *)(v9 + 80) + 104LL) == v9 )
  {
    if ( !*((_WORD *)a1 + 99) )
      return 1;
    return v1;
  }
  v3 = *((_WORD *)a1 + 99);
  v10 = 0;
  if ( v3 )
LABEL_27:
    PciReadDeviceConfig(v9, &v10, v3 + 4, 2u);
LABEL_3:
  if ( (unsigned __int8)ExpressVerifyAcsCapability(*a1, v10, *((unsigned __int16 *)a1 + 101)) )
    return 3;
  return v1;
}
